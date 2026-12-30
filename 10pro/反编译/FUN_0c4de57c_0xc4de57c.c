// FUN_0c4de57c @ 0xc4de57c  (thumb)

uint FUN_0c4de57c(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined1 uStack_30;
  undefined1 uStack_2c;
  
  uVar1 = func_0x0c4c8a58(param_1,0xff);
  uVar2 = func_0x0c4c8a58(param_2,0xff);
  uVar3 = uVar1 >> 8 & 0xff;
  uVar4 = uVar1 >> 0x10 & 0xff;
  fVar5 = (float)(longlong)param_3 / 1000.0;
  fVar6 = (float)(longlong)(int)(uVar1 & 0xff) +
          (float)(longlong)(int)((uVar2 & 0xff) - (uVar1 & 0xff)) * fVar5;
  fVar7 = (float)(longlong)(int)uVar3 +
          (float)(longlong)(int)(((uVar2 << 0x10) >> 0x18) - uVar3) * fVar5;
  uStack_2c = (0.0 < fVar6) * (char)(int)fVar6;
  uStack_30 = (0.0 < fVar7) * (char)(int)fVar7;
  fVar5 = (float)(longlong)(int)uVar4 +
          (float)(longlong)(int)(((uVar2 << 8) >> 0x18) - uVar4) * fVar5;
  return (uint)CONCAT11(uStack_30,uStack_2c) | ((uint)(0.0 < fVar5) * (int)fVar5 & 0xff) << 0x10;
}


