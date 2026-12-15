// FUN_0c69eb80 @ 0xc69eb80  (thumb)

void FUN_0c69eb80(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *unaff_r8;
  
  piVar3 = (int *)*unaff_r8;
  if (piVar3 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc65e90);
  }
  else {
    iVar2 = *piVar3;
    if (iVar2 != 0) {
      func_0x0c596cf0(*(undefined4 *)(iVar2 + 0x24),1);
      func_0x0c596cf0(*(undefined4 *)(iVar2 + 0x14),1);
      func_0x0c596cf0(*(undefined4 *)(iVar2 + 0x28),1);
      func_0x0c596cf0(*(undefined4 *)(iVar2 + 0x18),1);
      func_0x0c596cf0(*(undefined4 *)(iVar2 + 0x20),1);
      func_0x0c596cf0(*(undefined4 *)(iVar2 + 0x48),1);
      FUN_0c5f6660(*(undefined4 *)(iVar2 + 0x14),0,0x2cc8e008,(char)piVar3[5]);
      func_0x0c5964b8(*(undefined4 *)(iVar2 + 0x14),1);
      uVar4 = *(undefined4 *)(iVar2 + 0x28);
      uVar1 = FUN_0ca41974(0x2cc65834);
      func_0x0c5973b8(uVar4,0x2cbe8de4,uVar1);
      func_0x0c5964b8(*(undefined4 *)(iVar2 + 0x28),1);
      uVar4 = *(undefined4 *)(iVar2 + 0x28);
      uVar1 = FUN_0c5f67f4(*(undefined4 *)(iVar2 + 0x14),0);
      func_0x0c596ac8(uVar4,uVar1,0x13,0xb);
    }
  }
  return;
}


