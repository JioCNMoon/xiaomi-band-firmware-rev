//  @ 0xc2e6ee4  (thumb)

void FUN_0c2e6ee4(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  
  uVar7 = uRam200abd60;
  switch(*(undefined1 *)(iRam200d0b80 + 0x38)) {
  case 1:
    *(byte *)(*(int *)(iRam200d0b80 + 0x2c) + 0x14) =
         *(byte *)(*(int *)(iRam200d0b80 + 0x2c) + 0x14) | 1;
    iVar1 = iRam200d08fc;
    iRam200d0888 = FUN_0c2e5424();
    iRam200d0888 = iVar1 - iRam200d0888;
    if (uRam200abd60._4_4_ != 0 || uRam200abd60._4_4_ < (5 < (uint)uRam200abd60)) {
      func_0x0c3b5b28();
      uRam200abd60._0_4_ = 5;
      uRam200abd60._4_4_ = 0;
    }
    func_0x0c3c8700(*(undefined4 *)(iRam200d0b80 + 0x14),uRam200d0884);
    func_0x0c1bbaba(*(undefined4 *)(iRam200d0b80 + 0x1c),1);
    uVar6 = *(undefined4 *)(iRam200d0b80 + 0x18);
    uVar3 = func_0x0c0645e0(0x2c6e78e2);
    func_0x0c1e3e08(uVar6,uVar3);
    func_0x0c1bc8b8(*(undefined4 *)(iRam200d0b80 + 0x18),*(undefined4 *)(iRam200d0b80 + 0x14),0xe,0,
                    8);
    func_0x0c3bda96(*(undefined4 *)(iRam200d0b80 + 0x28),0x2c697ac2);
    uVar5 = 2;
    goto code_r0x0c2e6f80;
  case 2:
    iRam200d08fc = FUN_0c2e5424();
    iRam200d08fc = iRam200d08fc + iRam200d0888;
    func_0x0c1bba44(*(undefined4 *)(iRam200d0b80 + 0x1c),1);
    func_0x0c3bda96(*(undefined4 *)(iRam200d0b80 + 0x28),0x2c6982f6);
    if (*(char *)(iRam200d0b80 + 0x39) == '\x01') {
      uVar6 = *(undefined4 *)(iRam200d0b80 + 0x18);
      uVar3 = 0x2c6e78c1;
code_r0x0c2e6fb6:
      uVar3 = func_0x0c0645e0(uVar3);
      func_0x0c1e3e08(uVar6,uVar3);
    }
    else if (*(char *)(iRam200d0b80 + 0x39) == '\x02') {
      uVar6 = *(undefined4 *)(iRam200d0b80 + 0x18);
      uVar3 = 0x2c6e78f4;
      goto code_r0x0c2e6fb6;
    }
    func_0x0c1bc8b8(*(undefined4 *)(iRam200d0b80 + 0x18),*(undefined4 *)(iRam200d0b80 + 0x14),0xe,0,
                    8);
    *(undefined1 *)(iRam200d0b80 + 0x38) = 1;
    iRam200ac8c0 = (iRam200d0888 + 999) / 1000;
    iRam200ac8c4 = iRam200ac8c0 >> 0x1f;
    uRam200abd60 = func_0x0c3b59ec();
    uVar4 = (uint)((ulonglong)uRam200abd60 >> 0x20);
    uVar2 = (uint)uRam200abd60;
    uVar7 = CONCAT44(uVar4 - (5 >= uVar2),uVar2);
    if (uVar4 == 0 && (5 < uVar2) <= uVar4) {
      uVar7 = func_0x0c06b0e8(3,0x2c6e7925,0x2c6e6c59,0x2c6ec0e2);
    }
    *(byte *)(*(int *)(iRam200d0b80 + 0x2c) + 0x14) =
         *(byte *)(*(int *)(iRam200d0b80 + 0x2c) + 0x14) & 0xfe;
    func_0x0c1d86bc((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
    uVar7 = uRam200abd60;
    break;
  case 3:
    func_0x0c1bba44(*(undefined4 *)(iRam200d0b80 + 0x18),2);
    func_0x0c1bbaba(*(undefined4 *)(iRam200d0b80 + 0x20),1);
    func_0x0c1c1158(*(undefined4 *)(iRam200d0b80 + 0x18),&UNK_0c35f571,7,0);
    uVar6 = *(undefined4 *)(iRam200d0b80 + 0x18);
    uVar3 = func_0x0c0645e0(0x2c6e6d31);
    func_0x0c1e3e08(uVar6,uVar3);
    func_0x0c1bc8b8(*(undefined4 *)(iRam200d0b80 + 0x18),*(undefined4 *)(iRam200d0b80 + 0x14),0xe,0,
                    8);
    if (*(char *)(iRam200d0b80 + 0x39) == '\x01') {
      func_0x0c3c8700(*(undefined4 *)(iRam200d0b80 + 0x14),*(undefined4 *)(iRam200d0b80 + 0x30));
      uVar3 = 0x2c6e6f0c;
      uVar6 = *(undefined4 *)(iRam200d0b80 + 0x10);
code_r0x0c2e708c:
      uVar3 = func_0x0c0645e0(uVar3);
      func_0x0c1f01be(uVar6,uVar3);
    }
    else if (*(char *)(iRam200d0b80 + 0x39) == '\x02') {
      func_0x0c3c8700(*(undefined4 *)(iRam200d0b80 + 0x14),*(undefined4 *)(iRam200d0b80 + 0x34));
      uVar3 = 0x2c6e8d3b;
      uVar6 = *(undefined4 *)(iRam200d0b80 + 0x10);
      goto code_r0x0c2e708c;
    }
    uVar5 = 4;
code_r0x0c2e6f80:
    *(undefined1 *)(iRam200d0b80 + 0x38) = uVar5;
    uVar7 = CONCAT44(uRam200abd60._4_4_,(uint)uRam200abd60);
    break;
  case 4:
    FUN_0c2e5664();
    uVar7 = CONCAT44(uRam200abd60._4_4_,(uint)uRam200abd60);
  }
  uRam200abd60._4_4_ = (uint)((ulonglong)uVar7 >> 0x20);
  uRam200abd60._0_4_ = (uint)uVar7;
  return;
}


