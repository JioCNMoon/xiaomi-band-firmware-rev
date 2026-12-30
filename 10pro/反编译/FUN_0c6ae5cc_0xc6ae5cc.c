// FUN_0c6ae5cc @ 0xc6ae5cc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c6ae5cc(void)

{
  bool bVar1;
  int unaff_r4;
  float in_s9;
  float in_s10;
  float in_s11;
  float in_s13;
  float fVar2;
  float fVar3;
  undefined4 in_stack_00000000;
  
  if (in_s11 == 172.0) {
    fVar3 = FUN_0c6ae5a4;
    if (in_s9 == 24.0 || in_s9 < 24.0 != NAN(in_s9)) goto LAB_0c6ae18c;
    bVar1 = in_s9 < 25.0;
    fVar3 = 91.159996;
    fVar2 = FUN_0c6ae5a4;
  }
  else {
    if (in_s11 == _FUN_0c6ae57c) {
      fVar3 = 76.12;
      if (62.0 < in_s10) {
        fVar3 = 77.85;
      }
      goto LAB_0c6ae18c;
    }
    if (in_s11 != _FUN_0c6ae568) {
      fVar3 = in_s11 * 0.54;
      if (in_s11 * 0.54 < 50.0) {
        fVar3 = 50.0;
      }
      goto LAB_0c6ae18c;
    }
    if (in_s9 == 21.0 || in_s9 < 21.0 != NAN(in_s9)) {
      fVar3 = 91.8;
      goto LAB_0c6ae18c;
    }
    bVar1 = in_s9 < 22.0;
    fVar2 = 91.8;
    fVar3 = 88.399994;
  }
  if (!bVar1) {
    fVar3 = fVar2;
  }
LAB_0c6ae18c:
  *(undefined4 *)(unaff_r4 + 0x28) = 0;
  *(undefined4 *)(unaff_r4 + 0x2c) = 0;
  *(float *)(unaff_r4 + 0x20) = fVar3 / in_s13;
  *(undefined4 *)(unaff_r4 + 0x30) = 0;
  *(undefined4 *)(unaff_r4 + 0x5c) = 0;
  bthci_send(unaff_r4 + 0x34,0,0x28);
  func_0x0c4c8980(unaff_r4 + 0x60,0,0x28,in_stack_00000000);
  return;
}


