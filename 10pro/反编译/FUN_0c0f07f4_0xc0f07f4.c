// FUN_0c0f07f4 @ 0xc0f07f4  (FUN_0c3a2658)

int FUN_0c0f07f4(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  int iStack_164;
  uint uStack_160;
  uint uStack_15c;
  uint uStack_158;
  int iStack_154;
  int iStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined8 uStack_138;
  ushort uStack_130;
  ushort uStack_12e;
  byte bStack_12c;
  
  func_0x0c4c8980(param_3,0,0x68);
  *(undefined4 *)(param_3 + 8) = 0x1ff;
  if (*(char *)(param_2 + 2) == '\0') {
    *(undefined4 *)(param_3 + 8) = 0x41ff;
  }
  else {
    iVar1 = func_0x0c0f68b4(param_2,&uStack_138);
    if ((iVar1 != 0) && (iVar1 = func_0x0c0f073c(), iVar1 < 0)) {
      return iVar1;
    }
    if ((int)((uint)bStack_12c << 0x1b) < 0) {
      uVar2 = *(uint *)(param_3 + 8) | 0x4000;
    }
    else {
      uVar2 = *(uint *)(param_3 + 8) | 0x8000;
    }
    *(uint *)(param_3 + 8) = uVar2;
    iStack_150 = (uStack_130 >> 9) + 0x50;
    uStack_158 = uStack_130 & 0x1f;
    uStack_15c = (uint)(uStack_12e >> 0xb);
    iStack_154 = (((uint)uStack_130 << 0x17) >> 0x1c) - 1;
    uStack_160 = ((uint)uStack_12e << 0x15) >> 0x1a;
    iStack_164 = (uStack_12e & 0x1f) << 1;
    *(undefined8 *)(param_3 + 0x20) = uStack_138;
    uStack_14c = 0;
    uStack_148 = 0;
    uStack_144 = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uVar3 = func_0x0c134b3c(&iStack_164);
    *(undefined8 *)(param_3 + 0x38) = uVar3;
    *(undefined8 *)(param_3 + 0x28) = uVar3;
    *(undefined8 *)(param_3 + 0x48) = uVar3;
    uVar2 = (uint)*(short *)(param_1 + 0xc);
    iVar1 = uVar2 + *(uint *)(param_3 + 0x20);
    *(short *)(param_3 + 0x58) = *(short *)(param_1 + 0xc);
    uVar3 = func_0x0c67e758(iVar1 + -1,
                            (*(int *)(param_3 + 0x24) +
                            ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar2,*(uint *)(param_3 + 0x20))) -
                            (uint)(iVar1 == 0),uVar2,(int)uVar2 >> 0x1f);
    *(undefined8 *)(param_3 + 0x60) = uVar3;
  }
  return 0;
}


