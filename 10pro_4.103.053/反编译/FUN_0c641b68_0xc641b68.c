// FUN_0c641b68 @ 0xc641b68  (thumb)

void FUN_0c641b68(int param_1)

{
  undefined4 uVar1;
  float fVar2;
  ushort *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
  
  iVar4 = *(int *)(param_1 + 0xc);
  func_0x0c596ec8();
  if ((((iVar4 == 0) || (*(undefined4 *)(iVar4 + 0x74) = 0, *(char *)(iVar4 + 0x42) == '\0')) ||
      (*(undefined1 *)(iVar4 + 0x42) = 0, *(char *)(iVar4 + 0x3c) == '\0')) ||
     (((*(char *)(iVar4 + 0x3e) == '\0' || (*(char *)(iVar4 + 0x41) != '\0')) ||
      ((iRam2010681c == 0 ||
       ((*(char *)(iVar4 + 0x3d) != '\x01' || (FUN_0c641410(iVar4), *(char *)(iVar4 + 0x72) == '\0')
        ))))))) {
    return;
  }
  if ((iVar4 == 0) || (iVar4 == -0x44)) {
    FUN_0ca4ef40(6,0,0x2cc52474,0x2cc42cdc,0x2cdc97a0);
    return;
  }
  if ((((*(int *)(iVar4 + 4) == 0) || (*(int *)(iVar4 + 0x30) == 0)) ||
      (*(int *)(iVar4 + 0x20) == 0)) ||
     ((*(int *)(iVar4 + 0x18) == 0 || (*(int *)(iVar4 + 0x1c) == 0)))) {
    FUN_0ca4ef40(6,0,0x2cc524a8,0x2cc42cdc,0x2cdc97a0,*(int *)(iVar4 + 4),*(int *)(iVar4 + 0x30),
                 *(int *)(iVar4 + 0x20),*(int *)(iVar4 + 0x18),*(int *)(iVar4 + 0x1c));
    return;
  }
  FUN_0ca9d35c(*(undefined4 *)(iVar4 + 0x4e));
  FUN_0ca4ef40(6,0,0x2cc52518,0x2cc42cdc,0x2cdc97a0);
  fVar2 = *(float *)(iVar4 + 0x4e);
  fVar7 = (360.0 - fVar2) * 10.0;
  uVar5 = (uint)(0.0 < fVar7) * (int)fVar7 & 0xffff;
  uVar6 = uVar5 / 10;
  func_0x0c5973b8(*(undefined4 *)(iVar4 + 0x30),0x2cca9584,(uint)(0.0 < fVar2) * (int)fVar2 & 0xffff
                  ,uVar5 * -0x33333333);
  func_0x0c596300(*(undefined4 *)(iVar4 + 0x20),uVar5);
  func_0x0c597410(*(undefined4 *)(iVar4 + 0xc),uVar6 + 0x11d);
  func_0x0c597410(*(undefined4 *)(iVar4 + 0x14),uVar6 + 0x69);
  func_0x0c597410(*(undefined4 *)(iVar4 + 8),uVar6 + 0x11d);
  func_0x0c597410(*(undefined4 *)(iVar4 + 0x10),uVar6 + 0x69);
  if (uVar5 < 0xa0) {
LAB_0c641110:
    uVar1 = 0;
LAB_0c641112:
    func_0x0c5971e8(*(undefined4 *)(iVar4 + 8),uVar1);
    func_0x0c5971e8(*(undefined4 *)(iVar4 + 0x10),0);
  }
  else if (uVar6 - 0xf < 0x96) {
    func_0x0c5971e8(*(undefined4 *)(iVar4 + 8),0);
    func_0x0c5971e8(*(undefined4 *)(iVar4 + 0x10),uVar6 - 0xf);
  }
  else if (uVar6 - 0xa5 < 0xe) {
    func_0x0c5971e8(*(undefined4 *)(iVar4 + 8),0);
    func_0x0c5971e8(*(undefined4 *)(iVar4 + 0x10),0x96);
  }
  else {
    if (uVar6 - 0xb3 < 0x11) {
      uVar1 = 0x96;
      goto LAB_0c641112;
    }
    if (uVar6 - 0xc4 < 0x95) {
      func_0x0c5971e8(*(undefined4 *)(iVar4 + 8),0x159 - uVar6);
      func_0x0c5971e8(*(undefined4 *)(iVar4 + 0x10),0);
    }
    else if (uVar6 - 0x15a < 0xf) goto LAB_0c641110;
  }
  if (((uint)(0.0 < *(float *)(iVar4 + 0x4e)) * (int)*(float *)(iVar4 + 0x4e) & 0xffff) == 0) {
    func_0x0c5964b8(*(undefined4 *)(iVar4 + 0x18),1);
    func_0x0c596cf0(*(undefined4 *)(iVar4 + 0x1c),1);
    func_0x0c597000(*(undefined4 *)(iVar4 + 0x18),0xe52c20,0);
  }
  else {
    func_0x0c5964b8(*(undefined4 *)(iVar4 + 0x1c),1);
    func_0x0c596cf0(*(undefined4 *)(iVar4 + 0x18),1);
  }
  func_0x0c596300(*(undefined4 *)(iVar4 + 0x24),uVar5 + 900);
  func_0x0c596300(*(undefined4 *)(iVar4 + 0x28),uVar5 + 0x708);
  func_0x0c596300(*(undefined4 *)(iVar4 + 0x2c),uVar5 + 0xa8c);
  if (uVar5 < *puRam20106820) {
    if (puRam20106820[4] <= uVar5) goto LAB_0c64118c;
    if (puRam20106820[8] <= uVar5) goto LAB_0c641198;
    if (puRam20106820[0xc] <= uVar5) goto LAB_0c6411a2;
    if (puRam20106820[0x10] <= uVar5) goto LAB_0c6411ac;
    if (puRam20106820[0x14] <= uVar5) goto LAB_0c6411b6;
    if (puRam20106820[0x18] <= uVar5) goto LAB_0c6411c0;
    if (puRam20106820[0x1c] <= uVar5) goto LAB_0c6411ca;
    if (uVar5 < puRam20106820[0x20]) goto LAB_0c6411e6;
LAB_0c6411d6:
    puVar3 = puRam20106820 + 0x20;
    if (puRam20106820[0x24] <= uVar5) goto LAB_0c6411e6;
  }
  else {
    puVar3 = puRam20106820;
    if (puRam20106820[4] <= uVar5) {
LAB_0c64118c:
      puVar3 = puRam20106820 + 4;
      if (puRam20106820[8] <= uVar5) {
LAB_0c641198:
        puVar3 = puRam20106820 + 8;
        if (puRam20106820[0xc] <= uVar5) {
LAB_0c6411a2:
          puVar3 = puRam20106820 + 0xc;
          if (puRam20106820[0x10] <= uVar5) {
LAB_0c6411ac:
            puVar3 = puRam20106820 + 0x10;
            if (puRam20106820[0x14] <= uVar5) {
LAB_0c6411b6:
              puVar3 = puRam20106820 + 0x14;
              if (puRam20106820[0x18] <= uVar5) {
LAB_0c6411c0:
                puVar3 = puRam20106820 + 0x18;
                if (puRam20106820[0x1c] <= uVar5) {
LAB_0c6411ca:
                  puVar3 = puRam20106820 + 0x1c;
                  if (puRam20106820[0x20] <= uVar5) goto LAB_0c6411d6;
                }
              }
            }
          }
        }
      }
    }
  }
  func_0x0c5973b8(*(undefined4 *)(iVar4 + 0x38),0x2cbe8de4,*(undefined4 *)(puVar3 + 2));
LAB_0c6411e6:
  func_0x0c596ac8(*(undefined4 *)(iVar4 + 0x34),*(undefined4 *)(iVar4 + 0x30),0x14,0,0);
  func_0x0c596ac8(*(undefined4 *)(iVar4 + 0x38),*(undefined4 *)(iVar4 + 0x30),0xe,0,0);
  return;
}


