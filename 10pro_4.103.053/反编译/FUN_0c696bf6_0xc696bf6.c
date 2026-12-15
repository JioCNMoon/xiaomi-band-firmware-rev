// FUN_0c696bf6 @ 0xc696bf6  (thumb)

/* WARNING: Possible PIC construction at 0x0c696d1e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c696d22) */
/* WARNING: Removing unreachable block (ram,0x0c696ecc) */
/* WARNING: Removing unreachable block (ram,0x0c696ef6) */
/* WARNING: Removing unreachable block (ram,0x0c696f38) */
/* WARNING: Removing unreachable block (ram,0x0c696f26) */
/* WARNING: Removing unreachable block (ram,0x0c696ed8) */

void FUN_0c696bf6(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *unaff_r5;
  int unaff_r7;
  undefined2 unaff_r8;
  
  func_0x0c597290();
  uVar1 = FUN_0c89d658();
  uVar2 = FUN_0ca41974(0x2cc644f8);
  func_0x0c595c20(uVar1,uVar2);
  func_0x0c597290(uVar1,1,0x10,0x28);
  uVar2 = FUN_0c909348(0x20119f5c);
  func_0x0c595d58(uVar1,uVar2);
  *(undefined2 *)(unaff_r7 + 0x1c) = 0xaaaa;
  *(undefined1 *)(unaff_r7 + 0x1e) = 0xaa;
  func_0x0c5966a0(uVar1,*(undefined4 *)(unaff_r7 + 0x1c));
  FUN_0c89d674(uVar1);
  uVar1 = func_0x0c5970c0();
  *unaff_r5 = uVar1;
  func_0x0c596248(uVar1,0x130,0x26);
  func_0x0c597290(*unaff_r5,2);
  *(undefined2 *)(unaff_r7 + 0x20) = unaff_r8;
  *(char *)(unaff_r7 + 0x22) = (char)unaff_r8;
  func_0x0c5964d0(*unaff_r5,*(undefined4 *)(unaff_r7 + 0x20));
  func_0x0c596f60(*unaff_r5,0x19);
  func_0x0c597478(*unaff_r5);
  func_0x0c596680(*unaff_r5,**(undefined2 **)(unaff_r7 + 4));
  func_0x0c597238(*unaff_r5,0x40);
  *(undefined1 *)(unaff_r7 + 0x26) = 0x37;
  *(undefined2 *)(unaff_r7 + 0x24) = 0xf4ce;
  func_0x0c5964d0(*unaff_r5,*(undefined4 *)(unaff_r7 + 0x24),0x20000);
  *(undefined1 *)(unaff_r7 + 0x2a) = 1;
  *(undefined2 *)(unaff_r7 + 0x28) = 0xffa2;
  func_0x0c595b50(*unaff_r5,*(undefined4 *)(unaff_r7 + 0x28),0x20000);
  func_0x0c596580(*unaff_r5,2,0x20000);
  func_0x0c595af8(*unaff_r5);
  func_0x0c597370(*unaff_r5,0xff,0x20000);
  func_0x0c596f60(*unaff_r5,0xff,0x20000);
  func_0x0c597238(*unaff_r5,0x40,0x20000);
  uVar1 = func_0x0c596200();
  (*(code *)0x1c0769bd)(uVar1,0x200dc180,2);
  return;
}


