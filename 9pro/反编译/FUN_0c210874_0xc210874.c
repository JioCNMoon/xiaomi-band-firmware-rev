//  @ 0xc210874  (thumb)

void FUN_0c210874(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_r3;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  func_0x0c1bba44(*(undefined4 *)(in_r3 + 0x14));
  func_0x0c1bba44(*(undefined4 *)(*unaff_r4 + 0x10),1);
  if (unaff_r5 == 1) {
    func_0x0c1bbaba(*(undefined4 *)(*unaff_r4 + 0x10));
    func_0x0c1bbaba(*(undefined4 *)(*unaff_r4 + 0xc));
    if (0x62 < *(short *)(unaff_r6 + 0xe)) {
      func_0x0c3bda96(*(undefined4 *)(*unaff_r4 + 0xc),0x2c697c12);
      func_0x0c1bef54(*(undefined4 *)(*unaff_r4 + 0xc),0x80);
    }
  }
  else {
    if (unaff_r5 == 2) {
      func_0x0c1bbaba(*(undefined4 *)(*unaff_r4 + 8),1);
      func_0x0c1bbaba(*(undefined4 *)(*unaff_r4 + 0x14),1);
      puVar1 = (undefined4 *)*unaff_r4;
      uVar3 = 9;
      uVar2 = puVar1[4];
    }
    else {
      if (unaff_r5 != 0) {
        return;
      }
      func_0x0c1bbaba(*(undefined4 *)(*unaff_r4 + 8),1);
      uVar3 = 5;
      puVar1 = (undefined4 *)*unaff_r4;
      uVar2 = *puVar1;
    }
    func_0x0c1bc8b8(puVar1[2],uVar2,uVar3);
  }
  return;
}


