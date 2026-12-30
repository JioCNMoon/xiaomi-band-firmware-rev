// FUN_0c512390 @ 0xc512390  (thumb)

void FUN_0c512390(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint in_r3;
  uint *unaff_r7;
  int unaff_r8;
  int unaff_r10;
  int iVar5;
  
  unaff_r7[1] = in_r3;
  uVar1 = func_0x0c4c9448();
  unaff_r7[8] = uVar1;
  *unaff_r7 = uVar1 & 0xff;
  func_0x0c4c9188();
  func_0x0c4c9188();
  iVar2 = func_0x0c4c86d8();
  if (iVar2 != 0) {
    iVar2 = func_0x0c4c8468();
    if ((iVar2 == 0) || (uVar1 = func_0x0c4c81d8(), uVar1 < 3)) {
      uVar3 = 0;
    }
    else {
      uVar3 = func_0x0c4c86e0();
    }
    unaff_r7[8] = 0;
    unaff_r7[9] = 0;
    FUN_0c988364(uVar3,unaff_r7 + 8);
    uVar1 = unaff_r7[6];
    if (unaff_r8 == 0x200007d1) {
      func_0x0c4c9188();
      iVar5 = unaff_r10 + unaff_r7[4] + 5;
      func_0x0c4c9188();
      iVar2 = 0x200007d1;
    }
    else {
      if ((int)uVar1 < (int)unaff_r7[8]) {
        uVar1 = unaff_r7[8];
      }
      iVar2 = unaff_r7[4] + unaff_r10 + uVar1;
      if ((unaff_r8 < iVar2) || (*unaff_r7 == 1)) {
        uVar1 = 0;
      }
      else {
        uVar1 = unaff_r8 - iVar2 >> 1;
      }
      unaff_r7[2] = uVar1;
      func_0x0c4c9188();
      iVar5 = unaff_r10 + unaff_r7[4] + 5 + unaff_r7[2];
      func_0x0c4c9188();
      iVar2 = unaff_r8 - iVar5;
    }
    iVar4 = func_0x0c4c8100(uVar3);
    if (iVar4 != iVar2) {
      func_0x0c4c9188(uVar3,1,iVar5,0x14);
      func_0x0c4c8420(uVar3,iVar2);
    }
    iVar2 = FUN_0c4ba2a4();
    if (iVar2 != 0) {
      FUN_0c9a66d8(uVar3);
    }
  }
  func_0x0c4c8420();
  iVar2 = FUN_0c4ba2a4();
  if (iVar2 == 0) {
    return;
  }
  func_0x0c4c7e08(0);
  return;
}


