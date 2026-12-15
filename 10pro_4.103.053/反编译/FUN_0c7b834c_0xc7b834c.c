// FUN_0c7b834c @ 0xc7b834c  (thumb)

uint FUN_0c7b834c(float param_1,undefined4 param_2,undefined4 param_3)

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
  
  uVar1 = func_0x0c597568(param_2,0xff);
  uVar2 = func_0x0c597568(param_3,0xff);
  param_1 = param_1 / 1000.0;
  uVar4 = uVar1 >> 8 & 0xff;
  uVar3 = uVar1 >> 0x10 & 0xff;
  fVar5 = (float)(longlong)(int)(uVar1 & 0xff) +
          (float)(longlong)(int)((uVar2 & 0xff) - (uVar1 & 0xff)) * param_1;
  fVar7 = (float)(longlong)(int)uVar3 +
          (float)(longlong)(int)(((uVar2 << 8) >> 0x18) - uVar3) * param_1;
  fVar6 = (float)(longlong)(int)uVar4 +
          (float)(longlong)(int)(((uVar2 << 0x10) >> 0x18) - uVar4) * param_1;
  uStack_2c = (0.0 < fVar5) * (char)(int)fVar5;
  uStack_30 = (0.0 < fVar6) * (char)(int)fVar6;
  return (uint)CONCAT11(uStack_30,uStack_2c) | ((uint)(0.0 < fVar7) * (int)fVar7 & 0xff) << 0x10;
}


