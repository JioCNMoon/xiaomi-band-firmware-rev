/* CURLOPT_NOBODY @ 0xc4c7428 */

void CURLOPT_NOBODY(void)

{
  int iVar1;
  int in_r3;
  int unaff_r4;
  int unaff_r8;
  int iVar2;
  int unaff_r9;
  
  iVar2 = unaff_r9 + in_r3 * 0x34;
  func_0x0c9e515c(*(undefined4 *)(iVar2 + 0x28));
  *(undefined4 *)(iVar2 + 0x28) = 0;
  if ((unaff_r8 == 0) && (unaff_r4 == 0x4d)) {
    iVar1 = func_0x0c4ba2f8();
    if (iVar1 == 0) {
      func_0x0c130d74(6,uRam0c4c7474,uRam0c4c7464,uRam0c4c7470);
      *(undefined4 *)(iVar2 + 0x10) = 0;
    }
  }
  else if (unaff_r4 == 0x49) {
    *(undefined4 *)(iVar2 + 0x10) = 0;
  }
  return;
}

