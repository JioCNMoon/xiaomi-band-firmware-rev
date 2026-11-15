// update_audio_sub_text @ 0xc51dc48  (FUN_0c3a2658)

void update_audio_sub_text(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 in_r3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  
  func_0x0c4c8980(0x20118458,0,0x4ac,in_r3,in_r3);
  uRam201188f8 = 0xffffffff;
  puVar5 = (undefined4 *)0x2cbc5c24;
  uRam2011846c = 1;
  uRam20118458 = 0x20118458;
  uRam20118464 = 0x2cbc5c1c;
  func_0x0c4c8980(0x20118871,0,0x80);
  puVar6 = (undefined4 *)0x20118471;
  do {
    puVar7 = puVar6 + 4;
    uVar1 = *puVar5;
    uVar2 = puVar5[1];
    uVar3 = puVar5[2];
    uVar4 = puVar5[3];
    bVar8 = puVar5 != (undefined4 *)0x2cbc5c34;
    puVar5 = puVar5 + 4;
    *puVar6 = uVar1;
    puVar6[1] = uVar2;
    puVar6[2] = uVar3;
    puVar6[3] = uVar4;
    puVar6 = puVar7;
  } while (bVar8);
  *(undefined1 *)puVar7 = *(undefined1 *)puVar5;
  iRam201188fc = func_0x0c9ae7d4(0xd0000006,0x2cba48a8);
  if (iRam201188fc != 0) {
    return;
  }
  func_0x0c130d20(3,0x2cbc5c5c,0x2cbc5c48,0x2cd2d788);
  return;
}


