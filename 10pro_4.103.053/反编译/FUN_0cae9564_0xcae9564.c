// FUN_0cae9564 @ 0xcae9564  (thumb)

void FUN_0cae9564(float param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  
  func_0x0cbbb510(0x2013ea5c,0,0x780);
  uVar4 = param_2;
  uVar3 = FUN_0ca9d35c(param_1);
  FUN_0c561638(2,0x2ce1a379,0x2ce1a44a,0x2ce5c378,uVar3,uVar4);
  if ((int)((uint)(param_1 < 20.0) << 0x1f) < 0) {
    param_1 = 25.0;
  }
  bVar1 = false;
  bRam2013f268 = 0;
  while (1 << (uint)bRam2013f268 < 0x50 / (int)(1000.0 / param_1 + 0.5)) {
    bVar1 = true;
    bRam2013f268 = bRam2013f268 + 1;
  }
  if (!bVar1) {
    bRam2013f268 = 0;
  }
  FUN_0cae8678(param_2);
  iVar2 = 1;
  if (1 < bRam2013f268) {
    iVar2 = 1 << (uint)(byte)(bRam2013f268 - 1);
  }
  fRam200ef484 = param_1 / (float)(longlong)iVar2;
  uRam2013f264 = 0xbf800000;
  fRam200ef480 = 1.0 / (param_1 / (float)(longlong)iVar2);
  uRam200ef47c = 0x3f800000;
  uRam2013f1f8 = 0;
  uRam2013f1fc = 0;
  uRam2013f262 = 0;
  uRam2013f1f0 = 0;
  uRam2013f1f4 = 0;
  uRam2013f1e8 = 0;
  uRam2013f26a = 0;
  uRam2013f269 = 0;
  uRam2013f1e0 = 0;
  uRam2013f1dc = 0;
  return;
}


