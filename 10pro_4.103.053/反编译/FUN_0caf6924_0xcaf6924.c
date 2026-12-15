// FUN_0caf6924 @ 0xcaf6924  (thumb)

undefined4
FUN_0caf6924(float param_1,float param_2,char *param_3,uint param_4,uint param_5,uint param_6,
            code *param_7)

{
  byte bVar1;
  uint *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined1 auStack_1b8 [196];
  uint uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined1 auStack_e4 [192];
  
  if (param_3 == (char *)0x0) {
    return 1;
  }
  if ((*param_3 == '\0') ||
     (fVar4 = *(float *)(param_3 + 0x10), fVar4 == 0.0 || fVar4 < 0.0 != NAN(fVar4))) {
    fVar4 = 1.0;
  }
  if ((int)((uint)(param_2 < 200.0) << 0x1f) < 0) {
    return 0x11;
  }
  fVar3 = param_2 - param_1;
  if (fVar3 == 0.0 || fVar3 < 0.0 != NAN(fVar3)) {
    fVar3 = -fVar3;
  }
  fVar3 = fVar3 / param_2;
  if (fVar3 != 0.75 && fVar3 < 0.75 == NAN(fVar3)) {
    return 0x10;
  }
  if ((0.055 < fVar3) || (*param_3 != '\x01')) {
    if ((int)((uint)(param_1 < 200.0) << 0x1f) < 0) {
      return 0x11;
    }
    if (param_4 < 0x10f) {
      return 0x12;
    }
    if (param_6 == 0 && (100 < param_5) <= param_6) {
      return 0x13;
    }
    fVar3 = (float)FUN_0ca9dc2c();
    fVar5 = (fVar3 * 60.0) / (float)param_4;
    if (((((fVar5 == 30.0 || fVar5 < 30.0 != NAN(fVar5)) ||
          (-1 < (int)((uint)(fVar5 < 270.0) << 0x1f))) ||
         (fVar6 = param_2 / (float)param_4, fVar6 == 0.8 || fVar6 < 0.8 != NAN(fVar6))) ||
        ((-1 < (int)((uint)(fVar6 < 10.0) << 0x1f) ||
         (fVar3 = param_1 / fVar3, fVar3 == 0.3 || fVar3 < 0.3 != NAN(fVar3))))) ||
       ((-1 < (int)((uint)(fVar3 < 2.0) << 0x1f) ||
        ((fVar4 = (param_1 / param_2) * fVar4, fVar4 == 0.4 || fVar4 < 0.4 != NAN(fVar4) ||
         (-1 < (int)((uint)(fVar4 < 2.0) << 0x1f))))))) {
      return 0x14;
    }
    puVar2 = &uStack_f4;
    uStack_f4 = CONCAT31(uStack_f4._1_3_,1);
    FUN_0c561498(&uStack_f0,0);
    for (bVar1 = 0; (uint)bVar1 < (uStack_f4 & 0xff); bVar1 = bVar1 + 1) {
      puVar2[1] = (uint)fVar5;
      puVar2[2] = (uint)fVar6;
      puVar2[3] = (uint)fVar3;
      puVar2[4] = (uint)fVar4;
      puVar2 = puVar2 + 5;
      *puVar2 = 0;
    }
    func_0x0cbbb388(auStack_1b8,auStack_e4,0xbc);
    (*param_7)(uStack_f4,uStack_f0,uStack_ec,uStack_e8);
  }
  return 0;
}


