// psk_bind_fsm_timeout_handler @ 0xc4c14ec  (thumb)

float psk_bind_fsm_timeout_handler(void)

{
  bool bVar1;
  undefined8 uVar2;
  float fVar4;
  float extraout_s2;
  undefined4 in_s3;
  float extraout_s3;
  float extraout_s15;
  float fVar3;
  
  uVar2 = FUN_0c4c1310(in_s3);
  fVar3 = (float)((ulonglong)uVar2 >> 0x20);
  fVar4 = extraout_s2;
  if ((-1 < (int)((uint)((float)uVar2 < 1e-06) << 0x1f)) &&
     (fVar4 = fVar3, -1 < (int)((uint)(extraout_s3 < fVar3) << 0x1f))) {
    bVar1 = extraout_s3 < extraout_s15 == (NAN(extraout_s3) || NAN(extraout_s15));
    fVar4 = (float)((uint)(extraout_s3 != extraout_s15 && bVar1) * (int)extraout_s15 +
                   (uint)(extraout_s3 == extraout_s15 || !bVar1) * (int)extraout_s3);
  }
  return fVar4;
}


