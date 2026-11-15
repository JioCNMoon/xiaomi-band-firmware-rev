/* read_file_information @ 0xc5f3990 */

undefined4 read_file_information(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int unaff_r4;
  undefined4 uVar2;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  undefined1 *unaff_r8;
  undefined4 *unaff_r9;
  undefined8 uVar3;
  
  *unaff_r9 = param_2;
  func_0x0c2239e8();
  func_0x0c223bd8(*unaff_r9,uRam0c5f39b8,1000,0);
  iVar1 = func_0x0c226548(*unaff_r5,uRam0c5f39b0,uRam0c5f39c0,0);
  if (iVar1 < 0) {
    func_0x0c5ed2f0(uRam0c5f39cc);
  }
  else {
    func_0x0c21b9f8(*unaff_r5,0);
    uVar2 = uRam0c5f39c4;
    if (*(char *)(unaff_r4 + 0xa8) == '\x03') {
      uVar3 = func_0x0c67de50(*(undefined4 *)(unaff_r4 + 0xac));
      uVar2 = 1;
      func_0x0c130d74(6,uRam0c5f39c8,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
      *unaff_r6 = *(undefined4 *)(unaff_r4 + 0xac);
      goto code_r0x0c5f3968;
    }
    *unaff_r8 = 0;
    func_0x0c5ed2f0(uVar2);
  }
  uVar2 = 0;
code_r0x0c5f3968:
  func_0x0c22674c(uRam0c5f39b0);
  *(undefined1 *)(unaff_r4 + 0xb4) = 0;
  return uVar2;
}

