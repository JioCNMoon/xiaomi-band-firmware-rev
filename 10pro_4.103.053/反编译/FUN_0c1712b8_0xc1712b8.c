// FUN_0c1712b8 @ 0xc1712b8  (thumb)

void FUN_0c1712b8(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar4 = param_1 + 0x34;
  piVar1 = (int *)FUN_0c175b60(iVar4);
  if (piVar1 != (int *)0x0) {
    iVar5 = 0;
    do {
      while( true ) {
        uVar6 = *(undefined4 *)(*piVar1 + 0x10);
        uVar2 = FUN_0c171e68(uVar6,*(undefined4 *)(param_1 + 4));
        iVar3 = FUN_0c171dac();
        if (iVar3 != 0) break;
        (**(code **)(param_1 + 0x1c))(uVar6,param_2);
        piVar1 = (int *)FUN_0c175b80(iVar4,piVar1);
        if (piVar1 == (int *)0x0) {
          if (iVar5 == 0) goto LAB_0c171308;
          goto LAB_0c17135a;
        }
      }
      uVar6 = FUN_0c171dac(uVar2);
      FUN_0c175ce8(2,0x2cbdff60,0x19d,0x2cd864a0,0x2cbdffd8,uVar2,uVar6);
      piVar1 = (int *)FUN_0c175b80(iVar4,piVar1);
      iVar5 = iVar5 + 1;
    } while (piVar1 != (int *)0x0);
    if (iVar5 != 0) {
LAB_0c17135a:
      FUN_0c175ce8(2,0x2cbdff60,0x1a2,0x2cd864a0,0x2cbe0000,iVar5);
    }
  }
LAB_0c171308:
  FUN_0c17773c(param_1 + 0x28);
  FUN_0c175a84(iVar4,0);
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}


