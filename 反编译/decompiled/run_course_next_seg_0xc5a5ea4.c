/* run_course_next_seg @ 0xc5a5ea4 */

void run_course_next_seg(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r6;
  int unaff_r7;
  
  func_0x0c4c8f44();
  uVar1 = func_0x0c4c8f84(*puRam0c5a5db0);
  *(undefined4 *)(unaff_r6 + 0x18) = uVar1;
  func_0x0c4c8c4c(uVar1,0);
  func_0x0c4c8474(*(undefined4 *)(unaff_r6 + 0x18),0x118);
  uVar3 = *(undefined4 *)(unaff_r6 + 0x18);
  uVar1 = func_0x0c3ff8d0(uRam0c5a5dd8);
  func_0x0c4c8ecc(uVar3,uVar1,0);
  uVar3 = *(undefined4 *)(unaff_r6 + 0x18);
  uVar1 = func_0x0c125c8c(uRam0c5a5df4);
  func_0x0c4c94e4(uVar3,uVar1);
  *(undefined1 *)(unaff_r7 + 0xe) = 0x99;
  *(undefined2 *)(unaff_r7 + 0xc) = 0x9999;
  func_0x0c4c8ac4(*(undefined4 *)(unaff_r6 + 0x18),*(undefined4 *)(unaff_r7 + 0xc),0);
  iVar2 = func_0x0c3fb888();
  if (iVar2 != 0) {
    func_0x0c4c8f44(*(undefined4 *)(unaff_r6 + 0x18),*(undefined4 *)(unaff_r6 + 0x10),0xf);
    return;
  }
  func_0x0c4c8f44(*(undefined4 *)(unaff_r6 + 0x18),*(undefined4 *)(unaff_r6 + 0x10),0xd);
  return;
}

