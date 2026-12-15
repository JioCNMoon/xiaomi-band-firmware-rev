// FUN_0c69ec70 @ 0xc69ec70  (thumb)

void FUN_0c69ec70(void)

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
      uVar3 = *(undefined4 *)(iVar2 + 0x24);
      uVar1 = FUN_0c909348(0x20119f8c);
      func_0x0c595d58(uVar3,uVar1,0);
      *(undefined2 *)(unaff_r7 + 0xc) = 0xffff;
      *(undefined1 *)(unaff_r7 + 0xe) = 0xff;
      func_0x0c5966a0(*(undefined4 *)(iVar2 + 0x24),*(undefined4 *)(unaff_r7 + 0xc),0);
      func_0x0c596868(*(undefined4 *)(iVar2 + 0x24),0xff,0);
      func_0x0c596288(*(undefined4 *)(iVar2 + 0x24),0x130,0);
      func_0x0c596ca0(*(undefined4 *)(iVar2 + 0x24),3);
      uVar3 = *(undefined4 *)(iVar2 + 0x24);
      uVar1 = FUN_0ca41974(uRam2cdcb9f8);
      func_0x0c595c20(uVar3,uVar1);
      func_0x0c597290(*(undefined4 *)(iVar2 + 0x24),2,0,0x122);
      func_0x0c5964b8(*(undefined4 *)(iVar2 + 0x24),1);
      if (*(int *)(iVar2 + 0x4c) != 0) {
        FUN_0c87eda8();
        func_0x0c596cf0(*(undefined4 *)(iVar2 + 0x4c),1);
      }
      if (*(int *)(iVar2 + 0x50) != 0) {
        func_0x0c5964b8(*(int *)(iVar2 + 0x50),1);
        func_0x0c597290(*(undefined4 *)(iVar2 + 0x50),2,0,0x6a);
      }
      func_0x0c5964b8(*(undefined4 *)(iVar2 + 0x48),1);
      uVar1 = *(undefined4 *)(iVar2 + 0x48);
      iVar2 = func_0x0c597298(uVar1);
      if (iVar2 != 0) {
        iVar2 = func_0x0c596478();
        (*(code *)0x1c02fabd)(uVar1,iVar2 + -1);
        return;
      }
      func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdcf3d0);
    }
  }
  return;
}


