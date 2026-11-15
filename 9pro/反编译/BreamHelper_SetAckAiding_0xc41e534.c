// BreamHelper_SetAckAiding @ 0xc41e534  (thumb)

void BreamHelper_SetAckAiding(void)

{
  int iVar1;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  int iVar2;
  int unaff_r7;
  undefined4 uVar3;
  
  if (unaff_r5 == in_r3 + unaff_r4) {
    func_0x0c068350(unaff_r7 + 0xc,0x101,0x2c76a828);
    iVar1 = func_0x0c064ea8(unaff_r7 + 0xc,0x2c65c350);
    if (iVar1 == 0) {
      func_0x0c06a09c(0x2c76a82c,0x2c711f91,unaff_r7 + 0xc);
    }
    else {
      func_0x0c35c498(unaff_r7 + 4);
      iVar2 = *(int *)(unaff_r7 + 4);
      *(undefined4 *)(iVar2 + 0xa8) = 0;
      *(undefined **)(iVar2 + 0xac) = &UNK_0c436785;
      *(undefined4 *)(iVar2 + 0xb0) = 0;
      uVar3 = *(undefined4 *)(unaff_r7 + 8);
      func_0x0c3b6ae0(uVar3,iVar1);
      func_0x0c06a1e0(iVar1);
      func_0x0c14c22c(uVar3);
      func_0x0c14cb08(iVar2);
    }
  }
  return;
}


