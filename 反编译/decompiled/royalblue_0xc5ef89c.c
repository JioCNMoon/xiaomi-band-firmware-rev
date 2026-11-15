/* royalblue @ 0xc5ef89c */

undefined4 royalblue(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_r3;
  int unaff_r4;
  int unaff_r7;
  undefined8 uVar3;
  
  in_r3 = in_r3 - unaff_r4;
  if (in_r3 != 0) {
    in_r3 = 1;
  }
  *(char *)(unaff_r7 + 0x10) = (char)in_r3;
  uVar3 = func_0x0c1316b8();
  uVar1 = uRam0c5ef8e4;
  *(undefined8 *)(unaff_r7 + 8) = uVar3;
  func_0x0c5ed2f0(uVar1,*(undefined1 *)(unaff_r7 + 0x10));
  uVar1 = uRam0c5ef8e8;
  *(int *)(unaff_r7 + 4) = unaff_r4;
  iVar2 = func_0x0c229750(uVar1,unaff_r7 + 8,unaff_r7 + 4,1);
  if (unaff_r4 <= iVar2) {
    func_0x0c2296a4();
  }
  func_0x0c5ed2f0(uRam0c5ef8ec);
  return 1;
}

