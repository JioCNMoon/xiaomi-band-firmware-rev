// FUN_0caf2cd8 @ 0xcaf2cd8  (thumb)

undefined4 FUN_0caf2cd8(undefined4 *param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  short sVar5;
  float fVar6;
  
  puVar3 = puRam2013f288;
  iVar2 = iRam2013f284;
  if (iRam2013f28c == 0) {
    uVar4 = 0xffffffff;
  }
  else if (param_1 == (undefined4 *)0x0) {
    uVar4 = 0xfffffffe;
  }
  else {
    *param_1 = *puRam2013f288;
    uVar1 = *(ushort *)(iVar2 + 0x58);
    param_1[2] = (float)uVar1;
    param_1[5] = *(undefined4 *)(iVar2 + 0x5c);
    fVar6 = *(float *)(iVar2 + 0x60);
    if ((int)((uint)(fVar6 < 0.2778) << 0x1f) < 0) {
      param_1[1] = 0;
      param_1[3] = 0;
      sVar5 = 0;
    }
    else {
      param_1[1] = fVar6;
      param_1[3] = 1.0 / fVar6;
      fVar6 = (float)puVar3[2] * 100.0 + 0.5;
      sVar5 = (ushort)(0.0 < fVar6) * (short)(int)fVar6;
    }
    *(short *)(param_1 + 4) = sVar5;
    FUN_0ca9d35c();
    FUN_0ca9d35c(param_1[3]);
    FUN_0ca9d35c(param_1[1]);
    FUN_0ca9d35c((float)uVar1);
    FUN_0c561638(2,0x2ce1a4db,0x2ce1a4e6);
    uVar4 = 0;
  }
  return uVar4;
}


