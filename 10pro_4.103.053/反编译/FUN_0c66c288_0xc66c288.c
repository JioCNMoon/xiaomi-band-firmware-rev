// FUN_0c66c288 @ 0xc66c288  (thumb)

undefined4 FUN_0c66c288(int param_1,byte *param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_34;
  undefined1 auStack_30 [12];
  
  if (param_1 == 0) {
    return 0;
  }
  FUN_0ca4fa14(auStack_30);
  iVar2 = FUN_0ca52f6c(auStack_30);
  if (iVar2 != 0) {
    iVar5 = *(int *)(iVar2 + 8);
    iVar2 = iVar5;
    if (iVar5 < 6) {
      iVar2 = 6;
    }
    iVar2 = iVar2 + -6;
    FUN_0ca4ef40(6,0,0x2cc5ad80,0x2cc57734,0x2cdcc528,iVar5,iVar2,iVar5 + 1);
    func_0x0c596e18(param_2,0,0x54);
    if (iVar2 < iVar5 + 1) {
      uStack_34 = 0;
      do {
        bVar1 = FUN_0c66c01c(param_1,iVar2);
        *param_2 = bVar1;
        uVar3 = FUN_0c66c0d4(param_1,iVar2);
        if (uVar3 < 4) {
          iVar4 = uVar3 * 0x50 + 0x201072a8;
          FUN_0ca46938(iVar4,0x50,0x2cc5adc8,0x2cc5adb0,*(undefined4 *)(uVar3 * 4 + 0x2cdcc4f8),
                       param_3);
        }
        else {
          iVar4 = 0;
        }
        *(int *)(param_2 + 4) = iVar4;
        bVar1 = FUN_0c66c0d4(param_1,iVar2);
        iVar4 = *(int *)(param_2 + 4);
        param_2[1] = bVar1;
        if (iVar4 == 0) {
LAB_0c66c2fc:
          param_2[8] = (byte)iVar4;
        }
        else {
          if ((bVar1 < 4) && (*param_2 - 1 < 100)) {
            iVar4 = 1;
            uStack_34 = 1;
            goto LAB_0c66c2fc;
          }
          param_2[8] = 0;
        }
        if (iVar5 == iVar2) {
          return uStack_34;
        }
        param_2 = param_2 + 0xc;
        iVar2 = iVar2 + 1;
      } while( true );
    }
  }
  return 0;
}


