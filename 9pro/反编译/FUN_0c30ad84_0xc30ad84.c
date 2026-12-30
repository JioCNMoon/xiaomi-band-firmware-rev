// FUN_0c30ad84 @ 0xc30ad84  (thumb)

undefined8 FUN_0c30ad84(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c30ad68();
  if (*(int *)(iVar1 + 0x78) == 1) {
    uVar2 = *(undefined4 *)(iVar1 + 0x80);
    uVar3 = *(undefined4 *)(iVar1 + 0x84);
  }
  else {
    if (*(int *)(iVar1 + 0x78) == 2) {
      if (*(int *)(iVar1 + 0x80) == 0) {
        uVar2 = 0;
        uVar3 = 0;
        goto LAB_0c30ad96;
      }
      uVar2 = FUN_0c0675e6(*(int *)(iVar1 + 0x80),0x9f);
    }
    else {
      uVar2 = *(undefined4 *)(*(int *)(iVar1 + 8) + 0xc0);
    }
    uVar3 = 0;
  }
LAB_0c30ad96:
  return CONCAT44(uVar3,uVar2);
}


