// FUN_0c69e994 @ 0xc69e994  (thumb)

/* WARNING: Possible PIC construction at 0x0c69ea0a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c69ea0e) */
/* WARNING: Removing unreachable block (ram,0x0c69ed78) */
/* WARNING: Removing unreachable block (ram,0x0c69ea24) */
/* WARNING: Removing unreachable block (ram,0x0c69ea2c) */
/* WARNING: Removing unreachable block (ram,0x0c69ea30) */
/* WARNING: Removing unreachable block (ram,0x0c69ea3c) */
/* WARNING: Removing unreachable block (ram,0x0c69ea44) */

void FUN_0c69e994(void)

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
      *(undefined2 *)(unaff_r7 + 8) = 0xffff;
      *(undefined1 *)(unaff_r7 + 10) = 0xff;
      func_0x0c5966a0(*(undefined4 *)(iVar2 + 0x24),*(undefined4 *)(unaff_r7 + 8),0);
      func_0x0c596868(*(undefined4 *)(iVar2 + 0x24),0xff,0);
      uVar3 = *(undefined4 *)(iVar2 + 0x24);
      uVar1 = FUN_0ca41974(0x2cc65718);
      func_0x0c595c20(uVar3,uVar1);
      (*(code *)0x1c02afdd)(*(undefined4 *)(iVar2 + 0x24),2,0,0x133);
      return;
    }
  }
  return;
}


