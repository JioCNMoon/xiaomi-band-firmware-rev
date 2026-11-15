// Nfc_NfcID_OPEN_TAI @ 0xc1b4164  (thumb)

int Nfc_NfcID_OPEN_TAI(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int unaff_r4;
  int iVar6;
  uint unaff_r5;
  int iVar7;
  undefined4 in_cr2;
  
  coprocessor_loadlong(0,in_cr2,unaff_r4 + 0x2c);
  if ((short)((unaff_r5 & 0xff) << 8) == 0 && (unaff_r5 & 0xff00) == 0) {
    func_0x0c06b0e8(3,0x2c67b34d,0x2c67b319);
    func_0x0c187988(param_1,0x2c5eba9c,0x32,0);
    func_0x0c187988(param_1,0x2c5ebaec,0x32,0);
    func_0x0c187988(param_1,0x2c5ebb44,0x32,0);
    iVar1 = func_0x0c515ae0(0);
    return iVar1;
  }
  if (param_1[5] != 0) {
    func_0x0c06b0e8(3,0x2c67b364);
    iVar1 = (**(code **)(*param_1 + 0x18))(param_1);
    if (iVar1 != 0) {
      iVar6 = param_1[5];
      uVar2 = (**(code **)(*param_1 + 0x18))(param_1);
      iVar1 = param_1[1];
      uVar3 = (**(code **)(*param_1 + 0x40))(param_1);
      (**(code **)(*param_1 + 0x14))(param_1);
      func_0x0c18795c(iVar6,uVar2,iVar1,uVar3);
    }
    if (*(char *)(param_1[5] + 0x150) == '\x02') {
      iVar1 = (**(code **)(*param_1 + 0x4c))(param_1);
      return iVar1 + -1;
    }
    if (*(char *)(param_1[5] + 0x150) == '\x03') {
      iVar1 = func_0x0c17fd9c(300);
      param_1[0x26] = iVar1;
      return 0;
    }
    iVar1 = (**(code **)(*param_1 + 0x44))(param_1);
    if (iVar1 == 0) {
      iVar1 = param_1[5];
      uVar5 = (uint)*(byte *)(iVar1 + 0xb5);
      if (uVar5 < 3) {
        uVar2 = *(undefined4 *)(uVar5 * 4 + 0x2c67c1f0);
      }
      else {
        uVar2 = 0x2c7a3c85;
      }
      iVar6 = param_1[0x27];
      uVar3 = func_0x0c181344();
      func_0x0c18135c(uVar3,6);
      iVar4 = param_1[1];
      iVar7 = param_1[2];
      func_0x0c486028(*(undefined4 *)(iVar1 + 0xb8));
      if ((char)iVar6 == 'o') {
        func_0x0c06a0ec(iVar7,0x2c67b37f,iVar4,uVar2);
      }
      else {
        func_0x0c06a0ec(iVar7,0x2c67b3da,iVar4,uVar2);
      }
      iVar1 = param_1[2];
      uVar2 = (**(code **)(*param_1 + 0x50))(param_1);
      func_0x0c06a0ec(iVar1,0x2c64bb12,uVar2);
      return 0;
    }
  }
  return -1;
}


