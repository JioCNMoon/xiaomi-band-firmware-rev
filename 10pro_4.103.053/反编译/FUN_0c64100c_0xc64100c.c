// FUN_0c64100c @ 0xc64100c  (thumb)

void FUN_0c64100c(int param_1,int param_2)

{
  undefined4 uVar1;
  float fVar2;
  ushort *puVar3;
  uint uVar4;
  uint uVar5;
  float fVar6;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0ca4ef40(6,0,0x2cc52474,0x2cc42cdc,0x2cdc97a0);
    return;
  }
  if ((((*(int *)(param_1 + 4) == 0) || (*(int *)(param_1 + 0x30) == 0)) ||
      (*(int *)(param_1 + 0x20) == 0)) ||
     ((*(int *)(param_1 + 0x18) == 0 || (*(int *)(param_1 + 0x1c) == 0)))) {
    FUN_0ca4ef40(6,0,0x2cc524a8,0x2cc42cdc,0x2cdc97a0,*(int *)(param_1 + 4),*(int *)(param_1 + 0x30)
                 ,*(int *)(param_1 + 0x20),*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
    return;
  }
  FUN_0ca9d35c(*(undefined4 *)(param_2 + 10));
  FUN_0ca4ef40(6,0,0x2cc52518,0x2cc42cdc,0x2cdc97a0);
  fVar2 = *(float *)(param_2 + 10);
  fVar6 = (360.0 - fVar2) * 10.0;
  uVar4 = (uint)(0.0 < fVar6) * (int)fVar6 & 0xffff;
  uVar5 = uVar4 / 10;
  func_0x0c5973b8(*(undefined4 *)(param_1 + 0x30),0x2cca9584,
                  (uint)(0.0 < fVar2) * (int)fVar2 & 0xffff,uVar4 * -0x33333333);
  func_0x0c596300(*(undefined4 *)(param_1 + 0x20),uVar4);
  func_0x0c597410(*(undefined4 *)(param_1 + 0xc),uVar5 + 0x11d);
  func_0x0c597410(*(undefined4 *)(param_1 + 0x14),uVar5 + 0x69);
  func_0x0c597410(*(undefined4 *)(param_1 + 8),uVar5 + 0x11d);
  func_0x0c597410(*(undefined4 *)(param_1 + 0x10),uVar5 + 0x69);
  if (uVar4 < 0xa0) {
LAB_0c641110:
    uVar1 = 0;
LAB_0c641112:
    func_0x0c5971e8(*(undefined4 *)(param_1 + 8),uVar1);
    func_0x0c5971e8(*(undefined4 *)(param_1 + 0x10),0);
  }
  else if (uVar5 - 0xf < 0x96) {
    func_0x0c5971e8(*(undefined4 *)(param_1 + 8),0);
    func_0x0c5971e8(*(undefined4 *)(param_1 + 0x10),uVar5 - 0xf);
  }
  else if (uVar5 - 0xa5 < 0xe) {
    func_0x0c5971e8(*(undefined4 *)(param_1 + 8),0);
    func_0x0c5971e8(*(undefined4 *)(param_1 + 0x10),0x96);
  }
  else {
    if (uVar5 - 0xb3 < 0x11) {
      uVar1 = 0x96;
      goto LAB_0c641112;
    }
    if (uVar5 - 0xc4 < 0x95) {
      func_0x0c5971e8(*(undefined4 *)(param_1 + 8),0x159 - uVar5);
      func_0x0c5971e8(*(undefined4 *)(param_1 + 0x10),0);
    }
    else if (uVar5 - 0x15a < 0xf) goto LAB_0c641110;
  }
  if (((uint)(0.0 < *(float *)(param_2 + 10)) * (int)*(float *)(param_2 + 10) & 0xffff) == 0) {
    func_0x0c5964b8(*(undefined4 *)(param_1 + 0x18),1);
    func_0x0c596cf0(*(undefined4 *)(param_1 + 0x1c),1);
    func_0x0c597000(*(undefined4 *)(param_1 + 0x18),0xe52c20,0);
  }
  else {
    func_0x0c5964b8(*(undefined4 *)(param_1 + 0x1c),1);
    func_0x0c596cf0(*(undefined4 *)(param_1 + 0x18),1);
  }
  func_0x0c596300(*(undefined4 *)(param_1 + 0x24),uVar4 + 900);
  func_0x0c596300(*(undefined4 *)(param_1 + 0x28),uVar4 + 0x708);
  func_0x0c596300(*(undefined4 *)(param_1 + 0x2c),uVar4 + 0xa8c);
  if (uVar4 < *puRam20106820) {
    if (puRam20106820[4] <= uVar4) goto LAB_0c64118c;
    if (puRam20106820[8] <= uVar4) goto LAB_0c641198;
    if (puRam20106820[0xc] <= uVar4) goto LAB_0c6411a2;
    if (puRam20106820[0x10] <= uVar4) goto LAB_0c6411ac;
    if (puRam20106820[0x14] <= uVar4) goto LAB_0c6411b6;
    if (puRam20106820[0x18] <= uVar4) goto LAB_0c6411c0;
    if (puRam20106820[0x1c] <= uVar4) goto LAB_0c6411ca;
    if (uVar4 < puRam20106820[0x20]) goto LAB_0c6411e6;
LAB_0c6411d6:
    puVar3 = puRam20106820 + 0x20;
    if (puRam20106820[0x24] <= uVar4) goto LAB_0c6411e6;
  }
  else {
    puVar3 = puRam20106820;
    if (puRam20106820[4] <= uVar4) {
LAB_0c64118c:
      puVar3 = puRam20106820 + 4;
      if (puRam20106820[8] <= uVar4) {
LAB_0c641198:
        puVar3 = puRam20106820 + 8;
        if (puRam20106820[0xc] <= uVar4) {
LAB_0c6411a2:
          puVar3 = puRam20106820 + 0xc;
          if (puRam20106820[0x10] <= uVar4) {
LAB_0c6411ac:
            puVar3 = puRam20106820 + 0x10;
            if (puRam20106820[0x14] <= uVar4) {
LAB_0c6411b6:
              puVar3 = puRam20106820 + 0x14;
              if (puRam20106820[0x18] <= uVar4) {
LAB_0c6411c0:
                puVar3 = puRam20106820 + 0x18;
                if (puRam20106820[0x1c] <= uVar4) {
LAB_0c6411ca:
                  puVar3 = puRam20106820 + 0x1c;
                  if (puRam20106820[0x20] <= uVar4) goto LAB_0c6411d6;
                }
              }
            }
          }
        }
      }
    }
  }
  func_0x0c5973b8(*(undefined4 *)(param_1 + 0x38),0x2cbe8de4,*(undefined4 *)(puVar3 + 2));
LAB_0c6411e6:
  func_0x0c596ac8(*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x30),0x14,0,0);
  func_0x0c596ac8(*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x30),0xe,0,0);
  return;
}


