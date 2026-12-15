// FUN_0c69ea8e @ 0xc69ea8e  (thumb)

void FUN_0c69ea8e(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r7;
  int *unaff_r8;
  
  if ((int *)*unaff_r8 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc65e90);
  }
  else {
    iVar2 = *(int *)*unaff_r8;
    if (iVar2 != 0) {
      func_0x0c596cf0(*(undefined4 *)(iVar2 + 0x24),1);
      func_0x0c596cf0(*(undefined4 *)(iVar2 + 0x14),1);
      func_0x0c596cf0(*(undefined4 *)(iVar2 + 0x28),1);
      func_0x0c596cf0(*(undefined4 *)(iVar2 + 0x18),1);
      func_0x0c596cf0(*(undefined4 *)(iVar2 + 0x20),1);
      func_0x0c596cf0(*(undefined4 *)(iVar2 + 0x48),1);
      *(undefined2 *)(unaff_r7 + 4) = 0xffff;
      *(undefined1 *)(unaff_r7 + 6) = 0xff;
      func_0x0c5966a0(*(undefined4 *)(iVar2 + 0x24),*(undefined4 *)(unaff_r7 + 4),0);
      func_0x0c596868(*(undefined4 *)(iVar2 + 0x24),0xff,0);
      uVar3 = *(undefined4 *)(iVar2 + 0x24);
      uVar1 = FUN_0ca41974(0x2cc65824);
      func_0x0c595c20(uVar3,uVar1);
      func_0x0c596288(*(undefined4 *)(iVar2 + 0x24),0x130,0);
      func_0x0c596ca0(*(undefined4 *)(iVar2 + 0x24),3);
      func_0x0c597290(*(undefined4 *)(iVar2 + 0x24),2,0,0x133);
      func_0x0c5964b8(*(undefined4 *)(iVar2 + 0x24),1);
      if (*(char *)(*unaff_r8 + 0x14) == '\0') {
        FUN_0c69dea4(iVar2,1);
      }
      else {
        FUN_0c69dc00(iVar2,*unaff_r8 + 0x14);
      }
      if (*(int *)(iVar2 + 0x4c) != 0) {
        FUN_0c87eca4();
        func_0x0c5964b8(*(undefined4 *)(iVar2 + 0x4c),1);
      }
      if (*(int *)(iVar2 + 0x50) != 0) {
        func_0x0c596cf0(*(int *)(iVar2 + 0x50),1);
      }
    }
  }
  *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x24);
  *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x1c);
  *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x14);
  *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0x10);
  *(undefined4 *)(unaff_r7 + 0x10) = 0x2cdfb6b8;
  *(undefined4 *)(unaff_r7 + 0x14) = 0x2cc65748;
  FUN_0ca4ef40(6,0,0x2ccc50d0,0x2cc8ce00);
  uRam20116ecc = 0;
  uRam20116ec9 = 3;
  uRam20116ec8 = 1;
  return;
}


