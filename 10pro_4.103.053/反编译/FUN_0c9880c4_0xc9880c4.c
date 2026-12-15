// FUN_0c9880c4 @ 0xc9880c4  (thumb)

int FUN_0c9880c4(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iStack_a0;
  undefined4 uStack_9c;
  undefined2 uStack_98;
  undefined1 auStack_96 [114];
  
  iVar6 = 0;
  FUN_0c27abf4(param_1,param_1);
  do {
    func_0x0c596e18(auStack_96,0,0x6c);
    uStack_98 = 1;
    FUN_0ca4ecfc(auStack_96,0x2ccf06b8,0x6c);
    iVar1 = FUN_0ca21698(1,1,0);
    if (iVar1 < 0) {
LAB_0c9881c6:
      piVar4 = (int *)FUN_0ca40254();
      iVar1 = -*piVar4;
LAB_0c9881ce:
      *(int *)(param_1 + 0x98) = iVar1;
    }
    else {
      uVar2 = FUN_0ca26840(iVar1,2,0);
      if (uVar2 == 0xffffffff) {
        uVar5 = 0x2ccf06c4;
LAB_0c9881b8:
        FUN_0ca4ef40(3,0,uVar5);
LAB_0c9881c0:
        FUN_0ca2661c(iVar1);
        goto LAB_0c9881c6;
      }
      iVar3 = FUN_0ca26840(iVar1,9,uVar2 | 0x40);
      if (iVar3 == -1) {
        uVar5 = 0x2ccf06e4;
        goto LAB_0c9881b8;
      }
      iVar3 = FUN_0ca5cb7c(iVar1,&uStack_98,0x6e);
      if (iVar3 < 0) goto LAB_0c9881c0;
      iStack_a0 = 0;
      uStack_9c = 4;
      iVar3 = FUN_0ca5d7c4(iVar1,1,0x42,&iStack_a0,&uStack_9c);
      if ((iVar3 == 0) && (iStack_a0 < 0x1000)) {
        iStack_a0 = 0x1000;
        FUN_0ca5d560(iVar1,1,0x42,&iStack_a0,4);
      }
      iStack_a0 = 0;
      uStack_9c = 4;
      iVar3 = FUN_0ca5d7c4(iVar1,1,0x40,&iStack_a0,&uStack_9c);
      if ((iVar3 != 0) || (0xfff < iStack_a0)) goto LAB_0c9881ce;
      iStack_a0 = 0x1000;
      FUN_0ca5d560(iVar1,1,0x40,&iStack_a0,4);
      *(int *)(param_1 + 0x98) = iVar1;
    }
    if (0 < iVar1) {
      iVar3 = param_1 + 0x30c;
      FUN_0ca4ef40(7,0,0x2ccf0738,*(undefined4 *)(iRam200b8060 + 0x34),iVar1);
      iVar6 = FUN_0c279ae4(iVar3,0);
      if (iVar6 == 0) {
        iVar6 = FUN_0c2795e8(param_1 + 0xf0);
        if (iVar6 == 0) {
          iVar6 = FUN_0c27e970(param_1 + 0xf0,param_1 + 0x32c,0xc987f25);
          if (iVar6 == 0) {
            FUN_0c27abf4(param_1 + 0x32c,param_1);
            FUN_0ca45004(&uStack_98);
            FUN_0ca450cc(&uStack_98,&uStack_9c);
            uStack_9c = 200;
            FUN_0ca450a0(&uStack_98,&uStack_9c);
            FUN_0ca45074(&uStack_98,0x2000);
            iVar6 = FUN_0ca45480(param_1 + 0x308,&uStack_98,0xc987e1d,param_1);
            if (iVar6 == 0) {
              FUN_0ca661ac(*(undefined4 *)(param_1 + 0x308));
              FUN_0ca45040(&uStack_98);
              FUN_0c279b38(iVar3);
              FUN_0c279b00(iVar3);
              return 0;
            }
            FUN_0ca4ef40(3,0,0x2ccf07d4,iVar6);
            return iVar6;
          }
          FUN_0ca4ef40(3,0,0x2ccf07b0,iVar6,iVar1);
        }
        else {
          FUN_0ca4ef40(3,0,0x2ccf078c,iVar6,iVar1);
        }
      }
      else {
        FUN_0ca4ef40(3,0,0x2ccf076c,iVar6,iVar1);
      }
      goto LAB_0c9882ca;
    }
    if (iVar6 == 1000000) {
      FUN_0ca4ef40(3,0,0x2ccf0710);
LAB_0c9882ca:
      FUN_0ca4ef40(7,0,0x2ccf0800,*(undefined4 *)(iRam200b8060 + 0x34));
      return -1;
    }
    FUN_0ca545cc(iVar6);
    iVar6 = iVar6 + 100000;
  } while( true );
}


