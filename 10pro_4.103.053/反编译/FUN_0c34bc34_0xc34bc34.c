// FUN_0c34bc34 @ 0xc34bc34  (thumb)

undefined4 FUN_0c34bc34(uint param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int in_r12;
  undefined2 uStack_a0;
  undefined2 uStack_9e;
  undefined4 uStack_9c;
  uint *puStack_2c;
  uint auStack_8 [2];
  
  puStack_2c = auStack_8;
  sVar1 = *(short *)(in_r12 + 0xcd9);
  auStack_8[0] = param_1;
  iVar2 = FUN_0ca58054(0x218);
  *(int *)(param_1 + 0x38) = iVar2;
  if (iVar2 != 0) {
    iVar2 = FUN_0c34927c();
    if (iVar2 != 0) {
      FUN_0ca57f88(*(undefined4 *)(param_1 + 0x38));
      *(undefined4 *)(param_1 + 0x38) = 0;
      return 1;
    }
    iVar2 = FUN_0ca57fd4(0x2dc);
    *(int *)(param_1 + 0x48) = iVar2;
    if (iVar2 != 0) {
      *(uint *)(param_1 + 0x50) = param_1 + 0x50;
      *(uint *)(param_1 + 0x54) = param_1 + 0x50;
      *(undefined4 *)(param_1 + 0x44) = 0;
      FUN_0c279918(param_1 + 0x5c);
      FUN_0c279ae4(param_1 + 0x24,0);
      FUN_0c279918(param_1 + 8);
      if (param_2 == 1) {
        iVar2 = 0;
        do {
          func_0x0c596e18(&uStack_9e,0,0x6e);
          uStack_a0 = 1;
          FUN_0ca46938(&uStack_9e,0x6c,0x2cbfac2c,(int)sVar1);
          iVar4 = FUN_0ca21698(1,1,0);
          if (iVar4 < 0) {
LAB_0c34be30:
            piVar3 = (int *)FUN_0ca40254();
            iVar4 = -*piVar3;
          }
          else {
            iVar5 = FUN_0ca5cb7c(iVar4,&uStack_a0,0x6e);
            if (iVar5 < 0) {
              FUN_0ca2661c(iVar4);
              goto LAB_0c34be30;
            }
            FUN_0c34b3e8(iVar4,0x42);
            FUN_0c34b3e8(iVar4,0x40);
          }
          *(int *)(param_1 + 0x34) = iVar4;
          if (0 < iVar4) goto LAB_0c34bcc8;
          if (iVar2 == 1000000) goto LAB_0c34be0e;
          FUN_0ca545cc(iVar2);
          iVar2 = iVar2 + 100000;
        } while( true );
      }
      if (param_2 == 2) {
        uVar6 = auStack_8[0] & 0xffff;
        iVar2 = 0;
        while( true ) {
          func_0x0c596e18(&uStack_9e,0,0x6e);
          uStack_a0 = 2;
          uStack_9c = FUN_0ca43e90(0x7f000001);
          uStack_9e = FUN_0ca43e70(uVar6);
          iVar4 = FUN_0ca21698(2,1,0);
          if (iVar4 < 0) {
            piVar3 = (int *)FUN_0ca40254();
            iVar4 = -*piVar3;
          }
          else {
            iVar5 = FUN_0ca5cb7c(iVar4,&uStack_a0,0x10);
            if (iVar5 < 0) {
              FUN_0ca2661c(iVar4);
              piVar3 = (int *)FUN_0ca40254();
              iVar4 = -*piVar3;
            }
            else {
              FUN_0c34b3e8(iVar4,0x42);
              FUN_0c34b3e8(iVar4,0x40);
            }
          }
          *(int *)(param_1 + 0x34) = iVar4;
          if (0 < iVar4) goto LAB_0c34bcc8;
          if (iVar2 == 1000000) break;
          FUN_0ca545cc(iVar2);
          iVar2 = iVar2 + 100000;
        }
      }
      else {
        iVar2 = 0;
        while( true ) {
          func_0x0c596e18(&uStack_a0,0,0x70);
          piVar3 = (int *)FUN_0ca40254();
          iVar5 = *piVar3;
          iVar4 = -iVar5;
          *(int *)(param_1 + 0x34) = iVar4;
          if (iVar5 < 0) break;
          if (iVar2 == 1000000) goto LAB_0c34be0e;
          FUN_0ca545cc(iVar2);
          iVar2 = iVar2 + 100000;
        }
LAB_0c34bcc8:
        iVar2 = FUN_0c349510(*(undefined4 *)(param_1 + 0x38),iVar4,5,0xc34b869,param_1);
        if (iVar2 != 0) {
          *(int *)(param_1 + 4) = iVar2;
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


