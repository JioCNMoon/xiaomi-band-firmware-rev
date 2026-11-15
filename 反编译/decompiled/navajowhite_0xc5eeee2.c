/* navajowhite @ 0xc5eeee2 */

undefined4 navajowhite(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int unaff_r4;
  int *unaff_r7;
  
  *unaff_r7 = unaff_r4;
  unaff_r7[1] = unaff_r4;
  unaff_r7[2] = unaff_r4;
  unaff_r7[3] = unaff_r4;
  unaff_r7[4] = unaff_r4;
  unaff_r7[5] = unaff_r4;
  iVar2 = func_0x0c1316b8();
  unaff_r7[1] = iVar2;
  uVar3 = func_0x0c12bd2c();
  unaff_r7[2] = uVar3 & 0xff;
  uVar1 = uRam0c5eef2c;
  *(undefined2 *)(unaff_r7 + 3) = 2;
  iVar2 = func_0x0c229750(uVar1,unaff_r7 + 1);
  if (unaff_r4 <= iVar2) {
    func_0x0c2296a4();
  }
  func_0x0c5ed2f0(uRam0c5eef30);
  return 1;
}

