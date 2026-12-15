// FUN_0c827170 @ 0xc827170  (thumb)

void FUN_0c827170(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  iVar6 = param_1 + 0x44;
  if (*(int *)(param_1 + 0x60) != -2) {
    uVar5 = 0;
    do {
      puVar3 = (undefined4 *)func_0x0c5971d0(iVar6);
      if (puVar3 == (undefined4 *)0x0) {
        func_0x0c596c78(3,0x2ccb1960,0x1a2,0x2cdecd4c,0x2ccb19b0);
        break;
      }
      func_0x0c595e00(puVar3,0,0x10);
      uVar1 = func_0x0c595bb0(param_1);
      func_0x0c597388();
      func_0x0c5964b8(uVar1,0x12);
      func_0x0c596248(uVar1,*(undefined4 *)(param_1 + 0x70));
      func_0x0c596cf0(uVar1,1);
      uVar2 = func_0x0c595bb0(uVar1);
      func_0x0c597388();
      func_0x0c5964b8(uVar2,0x12);
      func_0x0c596248(uVar2,*(undefined4 *)(param_1 + 0x70));
      func_0x0c595e38(uVar2,0);
      func_0x0c597238(uVar2,0x7fff,0);
      func_0x0c5964d0(uVar2,0xffffff,0);
      func_0x0c596f60(uVar2,0xff,0);
      *puVar3 = uVar1;
      puVar3[1] = uVar2;
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(int *)(param_1 + 0x60) + 2U);
  }
  iVar4 = func_0x0c595b18(iVar6);
  if (iVar4 != 0) {
    uVar5 = func_0x0c595b18(iVar6);
    iVar4 = func_0x0c597308(iVar6);
    uVar5 = uVar5 >> 1;
    while (iVar4 != 0) {
      if (uVar5 == 0) goto LAB_0c827272;
      iVar4 = func_0x0c597628(iVar6);
      uVar5 = uVar5 - 1;
    }
    iVar4 = 0;
LAB_0c827272:
    *(int *)(param_1 + 0x40) = iVar4;
    if (*(int *)(param_1 + 0x34) != 0) {
      (*(code *)0x1c02fabd)(*(int *)(param_1 + 0x34),0xffffffff);
      return;
    }
  }
  return;
}


