// FUN_0c34bc40 @ 0xc34bc40  (thumb)

undefined4
FUN_0c34bc40(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined2 param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined2 uStack_98;
  undefined2 uStack_96;
  undefined4 uStack_94;
  
  iVar1 = FUN_0ca58054(0x218);
  *(int *)(param_1 + 0x38) = iVar1;
  if (iVar1 != 0) {
    iVar1 = FUN_0c34927c();
    if (iVar1 != 0) {
      FUN_0ca57f88(*(undefined4 *)(param_1 + 0x38));
      *(undefined4 *)(param_1 + 0x38) = 0;
      return 1;
    }
    iVar1 = FUN_0ca57fd4(0x2dc);
    *(int *)(param_1 + 0x48) = iVar1;
    if (iVar1 != 0) {
      *(int *)(param_1 + 0x50) = param_1 + 0x50;
      *(int *)(param_1 + 0x54) = param_1 + 0x50;
      *(undefined4 *)(param_1 + 0x44) = 0;
      FUN_0c279918(param_1 + 0x5c);
      FUN_0c279ae4(param_1 + 0x24,0);
      FUN_0c279918(param_1 + 8);
      if (param_2 == 1) {
        iVar1 = 0;
        do {
          func_0x0c596e18(&uStack_96,0,0x6e);
          uStack_98 = 1;
          FUN_0ca46938(&uStack_96,0x6c,0x2cbfac2c,param_3);
          iVar3 = FUN_0ca21698(1,1,0);
          if (iVar3 < 0) {
LAB_0c34be30:
            piVar2 = (int *)FUN_0ca40254();
            iVar3 = -*piVar2;
          }
          else {
            iVar4 = FUN_0ca5cb7c(iVar3,&uStack_98,0x6e);
            if (iVar4 < 0) {
              FUN_0ca2661c(iVar3);
              goto LAB_0c34be30;
            }
            FUN_0c34b3e8(iVar3,0x42);
            FUN_0c34b3e8(iVar3,0x40);
          }
          *(int *)(param_1 + 0x34) = iVar3;
          if (0 < iVar3) goto LAB_0c34bcc8;
          if (iVar1 == 1000000) goto LAB_0c34be0e;
          FUN_0ca545cc(iVar1);
          iVar1 = iVar1 + 100000;
        } while( true );
      }
      if (param_2 == 2) {
        iVar1 = 0;
        while( true ) {
          func_0x0c596e18(&uStack_96,0,0x6e);
          uStack_98 = 2;
          uStack_94 = FUN_0ca43e90(0x7f000001);
          uStack_96 = FUN_0ca43e70(param_5);
          iVar3 = FUN_0ca21698(2,1,0);
          if (iVar3 < 0) {
            piVar2 = (int *)FUN_0ca40254();
            iVar3 = -*piVar2;
          }
          else {
            iVar4 = FUN_0ca5cb7c(iVar3,&uStack_98,0x10);
            if (iVar4 < 0) {
              FUN_0ca2661c(iVar3);
              piVar2 = (int *)FUN_0ca40254();
              iVar3 = -*piVar2;
            }
            else {
              FUN_0c34b3e8(iVar3,0x42);
              FUN_0c34b3e8(iVar3,0x40);
            }
          }
          *(int *)(param_1 + 0x34) = iVar3;
          if (0 < iVar3) goto LAB_0c34bcc8;
          if (iVar1 == 1000000) break;
          FUN_0ca545cc(iVar1);
          iVar1 = iVar1 + 100000;
        }
      }
      else {
        iVar1 = 0;
        while( true ) {
          func_0x0c596e18(&uStack_98,0,0x70);
          piVar2 = (int *)FUN_0ca40254();
          iVar4 = *piVar2;
          iVar3 = -iVar4;
          *(int *)(param_1 + 0x34) = iVar3;
          if (iVar4 < 0) break;
          if (iVar1 == 1000000) goto LAB_0c34be0e;
          FUN_0ca545cc(iVar1);
          iVar1 = iVar1 + 100000;
        }
LAB_0c34bcc8:
        iVar1 = FUN_0c349510(*(undefined4 *)(param_1 + 0x38),iVar3,5,0xc34b869,param_1);
        if (iVar1 != 0) {
          *(int *)(param_1 + 4) = iVar1;
          FUN_0c349314(*(undefined4 *)(param_1 + 0x38),1,0x2cbfac34);
          return 0;
        }
      }
LAB_0c34be0e:
      FUN_0c34bb5c(param_1);
      return 7;
    }
    FUN_0c34bb5c(param_1);
  }
  return 3;
}


