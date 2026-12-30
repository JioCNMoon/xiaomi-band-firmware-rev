// FUN_0c440380 @ 0xc440380  (thumb)

void FUN_0c440380(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int aiStack_28 [2];
  int iStack_20;
  
  uVar4 = *(uint *)(param_1 + 0xc);
  if (iRam2010fda4 < (int)(uint)(iRam2010fda0 == 0)) {
    if (iRam2010fda0 != 0 || iRam2010fda4 != 0) {
      iRam2010fda0 = 0;
      iRam2010fda4 = 0;
    }
    iVar3 = 0;
  }
  else {
    FUN_0c141fe0(1,aiStack_28);
    uVar2 = (aiStack_28[0] - iRam2010fce8) * 1000 + (iStack_20 - iRam2010fcf0) / 1000000;
    iRam2010fce0 = uVar4 - uVar2;
    iVar3 = uVar4 / 1000 - uVar2 / 1000;
    iRam2010fda4 = 0;
    iRam2010fda0 = iVar3;
  }
  if (iRam2010fcdc != 0 || iRam2010fcd8 != iVar3) {
    iRam2010fcdc = 0;
    iRam2010fcd8 = iVar3;
    if ((cRam2010fd9c == '\x01') &&
       (puVar1 = (undefined4 *)FUN_0c1349c4(0x2010fda0), iRam2010fd90 != 0)) {
      func_0x0c4c8d60(iRam2010fd90,0x2cb2a444,puVar1[2],puVar1[1],*puVar1);
    }
    FUN_0c9db5e8(0x2cd1ec54);
    FUN_0c9db5e8(0x2cd1ec1c);
  }
  return;
}


