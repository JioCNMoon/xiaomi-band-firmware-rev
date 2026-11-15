//  @ 0xc3bb58c  (thumb)

void FUN_0c3bb58c(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  int unaff_r4;
  int iVar4;
  undefined4 unaff_r5;
  undefined4 *unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  char in_ZR;
  
  if (in_ZR != '\0') {
    unaff_r11 = 0;
  }
  if (unaff_r9 == 0) {
    unaff_r9 = 3;
  }
  if (param_3 == param_4) {
    param_3 = 0;
  }
  if (unaff_r8 == param_4) {
    unaff_r8 = 200;
  }
  iVar4 = *(int *)(unaff_r4 + 0x1c);
  unaff_r7[1] = param_2;
  unaff_r7[2] = param_3;
  puVar2 = (undefined4 *)func_0x0c071170(0xc);
  if (puVar2 == (undefined4 *)0x0) {
    func_0x0c06b0e8(3,0x2c6a911d,0x2c6d86f8,0x2c74c3c9);
    return;
  }
  func_0x0c066740(puVar2,0xc);
  FUN_0c3baf4c();
  func_0x0c1bba44();
  *puVar2 = *unaff_r7;
  puVar2[2] = 2;
  if (unaff_r9 != 3) {
    if (unaff_r9 == 0xc) {
      puVar3 = (undefined *)0xc4335dd;
      goto LAB_0c3bb628;
    }
    func_0x0c06b0e8(4,0x2c74c245,0x2c6d86f8,0x2c74c3c9);
  }
  puVar3 = &UNK_0c4335b9;
LAB_0c3bb628:
  *unaff_r7 = puVar3;
  func_0x0c1d9218(unaff_r7 + 4);
  unaff_r7[0xc] = unaff_r11;
  unaff_r7[0xd] = unaff_r11;
  uVar1 = *(ushort *)(unaff_r7 + 2);
  unaff_r7[0xe] = unaff_r7[1];
  unaff_r7[0xf] = unaff_r8 & 0xffff;
  unaff_r7[1] = unaff_r8 & 0xffff;
  unaff_r7[5] = *unaff_r7;
  unaff_r7[0xb] = &UNK_0c258359;
  unaff_r7[4] = unaff_r5;
  unaff_r7[0x10] = -(uint)uVar1;
  unaff_r7[8] = &UNK_0c4363b5;
  unaff_r7[7] = 0;
  unaff_r7[10] = puVar2;
  healthStepCountDigit2(*unaff_r7);
  func_0x0c1d9218(unaff_r7 + 0x17);
  unaff_r7[0x1f] = unaff_r10;
  unaff_r7[0x20] = unaff_r10;
  unaff_r7[0x22] = unaff_r7[1];
  unaff_r7[0x23] = -(uint)uVar1;
  unaff_r7[0x1a] = 0;
  unaff_r7[0x1b] = &UNK_0c4363b5;
  unaff_r7[0x17] = unaff_r5;
  unaff_r7[0x21] = unaff_r7[3];
  unaff_r7[0x18] = &UNK_0c433625;
  unaff_r7[0x1e] = &UNK_0c258359;
  unaff_r7[0x1d] = puVar2;
  healthStepCountDigit2();
  if (iVar4 == 0) {
    func_0x0c1dbb58(unaff_r7 + 4);
    func_0x0c1dbb58(unaff_r7 + 0x17);
  }
  else {
    func_0x0c46e680(iVar4,unaff_r7 + 4);
    func_0x0c46e680(iVar4,unaff_r7 + 0x17);
  }
  return;
}


