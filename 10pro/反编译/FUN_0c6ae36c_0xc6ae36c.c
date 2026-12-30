// FUN_0c6ae36c @ 0xc6ae36c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c6ae36c(void)

{
  bool bVar1;
  byte bVar2;
  int unaff_r4;
  float in_s9;
  float in_s10;
  float in_s11;
  float in_s13;
  float fVar3;
  float in_s15;
  float fVar4;
  undefined4 in_stack_00000000;
  
  if (in_s10 == in_s15) {
LAB_0c6ae81a:
    fVar4 = 85.75;
    goto LAB_0c6ae18c;
  }
  if (in_s10 < 60.0 == NAN(in_s10)) {
    if (in_s10 <= 61.0) goto LAB_0c6ae81a;
    if ((in_s10 < 63.0 == NAN(in_s10)) && (in_s10 <= 65.0)) {
      fVar4 = 80.5;
      goto LAB_0c6ae18c;
    }
  }
  else if (in_s10 == 55.0) {
    fVar4 = 78.75;
    goto LAB_0c6ae18c;
  }
  if (in_s11 == 169.0) {
    fVar4 = (float)((uint)(in_s10 == 52.0) * 0x42a59eb9 + (uint)(in_s10 != 52.0) * _FUN_0c6ae50c);
    goto LAB_0c6ae18c;
  }
  if (in_s11 == 163.0) {
    fVar4 = _FUN_0c6ae5a4;
    if (in_s10 < 60.0 != NAN(in_s10)) goto LAB_0c6ae18c;
    bVar2 = (byte)(((uint)(in_s10 == 62.0) << 0x1e) >> 0x18) |
            (byte)(((uint)(62.0 <= in_s10) << 0x1d) >> 0x18);
    fVar4 = 74.98;
    fVar3 = _FUN_0c6ae5a4;
LAB_0c6ae48c:
    if ((bool)(bVar2 >> 5 & 1) && !(bool)(bVar2 >> 6)) {
      fVar4 = fVar3;
    }
  }
  else {
    if (in_s11 == 172.0) {
      if (in_s9 == 24.0 || in_s9 < 24.0 != NAN(in_s9)) {
        fVar4 = 92.880005;
        goto LAB_0c6ae18c;
      }
      bVar1 = in_s9 < 25.0;
      fVar3 = 92.880005;
      fVar4 = 91.159996;
    }
    else {
      if (in_s11 == _FUN_0c6ae57c) {
        bVar2 = (byte)(((uint)(in_s10 == 62.0) << 0x1e) >> 0x18) |
                (byte)(((uint)(62.0 <= in_s10) << 0x1d) >> 0x18);
        fVar3 = 77.85;
        fVar4 = 76.12;
        goto LAB_0c6ae48c;
      }
      if (in_s11 != _FUN_0c6ae568) {
        fVar4 = in_s11 * 0.54;
        if (in_s11 * 0.54 < 50.0) {
          fVar4 = 50.0;
        }
        goto LAB_0c6ae18c;
      }
      if (in_s9 == 21.0 || in_s9 < 21.0 != NAN(in_s9)) {
        fVar4 = 91.8;
        goto LAB_0c6ae18c;
      }
      bVar1 = in_s9 < 22.0;
      fVar3 = 91.8;
      fVar4 = 88.399994;
    }
    if (!bVar1) {
      fVar4 = fVar3;
    }
  }
LAB_0c6ae18c:
  *(undefined4 *)(unaff_r4 + 0x28) = 0;
  *(undefined4 *)(unaff_r4 + 0x2c) = 0;
  *(float *)(unaff_r4 + 0x20) = fVar4 / in_s13;
  *(undefined4 *)(unaff_r4 + 0x30) = 0;
  *(undefined4 *)(unaff_r4 + 0x5c) = 0;
  bthci_send(unaff_r4 + 0x34,0,0x28);
  func_0x0c4c8980(unaff_r4 + 0x60,0,0x28,in_stack_00000000);
  return;
}


