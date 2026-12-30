// getTimezoneOffset @ 0xc299bec  (thumb)

void getTimezoneOffset(undefined4 param_1,undefined4 param_2,uint param_3,byte *param_4)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r6;
  int unaff_r7;
  char in_ZR;
  
  bVar1 = in_ZR == '\0';
  if (bVar1) {
    *param_4 = (byte)((param_3 << 0x1f) >> 0x1f);
  }
  if (iRam200cec7c == 0) {
    return;
  }
  if ((param_3 & 1) == 0) {
    if (!bVar1) goto LAB_0c299b2c;
    uRam200cec9a = 0;
    func_0x0c2eee14();
    if ((iRam200cec7c == 0) || (iVar3 = *(int *)(iRam200cec7c + 0x18), iVar3 == 0))
    goto LAB_0c299b2c;
    uVar4 = 0x117;
  }
  else {
    if (!bVar1) goto LAB_0c299b2c;
    uRam200cec9a = 1;
    func_0x0c2eee14();
    if ((iRam200cec7c == 0) || (iVar3 = *(int *)(iRam200cec7c + 0x18), iVar3 == 0))
    goto LAB_0c299b2c;
    uVar4 = 0x107;
  }
  func_0x0c1bafe2(iVar3,2,0,uVar4);
LAB_0c299b2c:
  iVar3 = iRam200cec7c;
  if ((iRam200cec7c != 0) && (*(int *)(iRam200cec7c + 0x50) != *(int *)(unaff_r6 + 4))) {
    *(int *)(iRam200cec7c + 0x50) = *(int *)(unaff_r6 + 4);
    func_0x0c4349c0(unaff_r7 + 0x10,0,0x28);
    FUN_0c296ee8(unaff_r7 + 0x10,iVar3 + 0x20);
    func_0x0c06b470(unaff_r7 + 8);
    iVar3 = func_0x0c0712b4(unaff_r7 + 8);
    sVar2 = func_0x0c41d95c(0x2c648cbf,0);
    sVar2 = sVar2 * 0xf;
    iVar3 = *(int *)(iVar3 + 0x24) / 0x3c;
    if (iVar3 != sVar2) {
      sVar2 = (short)iVar3;
    }
    sVar2 = (short)*(int *)(unaff_r7 + 0x1c) - sVar2;
    if ((*(int *)(unaff_r7 + 0x1c) != *(int *)(iRam200cec7c + 0x2c)) ||
       ((int)*(short *)(iRam200cec7c + 0x54) != (int)sVar2)) {
      func_0x0c06b0e8(6,0x2c6c8f5c,0x2c6c66a1,0x2c6ca048);
      func_0x0c29357c((int)sVar2);
      iVar3 = iRam200cec7c;
      uVar4 = *(undefined4 *)(unaff_r7 + 0x1c);
      *(short *)(iRam200cec7c + 0x54) = sVar2;
      *(undefined4 *)(iVar3 + 0x2c) = uVar4;
      *(undefined4 *)(*(int *)(iVar3 + 0x14) + 0x10) = uVar4;
    }
  }
  if ((iRam200cec7c != 0) && (*(int *)(iRam200cec7c + 0x48) != *(int *)(unaff_r6 + 0xc))) {
    func_0x0c06b0e8(6,0x2c6c8f71,0x2c6c66a1,0x2c6ca048);
    FUN_0c2993d8();
    *(undefined4 *)(iRam200cec7c + 0x48) = *(undefined4 *)(unaff_r6 + 0xc);
  }
  return;
}


