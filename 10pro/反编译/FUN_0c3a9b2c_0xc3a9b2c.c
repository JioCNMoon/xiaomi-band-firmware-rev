// FUN_0c3a9b2c @ 0xc3a9b2c  (thumb)

void FUN_0c3a9b2c(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  undefined8 uVar7;
  undefined1 uStack_34;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  cVar2 = *(char *)(param_2 + 0x24);
  if (*(char *)(param_1 + 0x29) != cVar2) {
    FUN_0c130d20(6,0x2cb79210,0x2cb78308,*(char *)(param_1 + 0x29),cVar2);
    uVar5 = (uint)(0.0 < *(float *)(param_2 + 0x58)) * (int)*(float *)(param_2 + 0x58);
    uStack_34 = (undefined1)uVar5;
    *(undefined1 *)(*(int *)(param_1 + 4) + 0x639) = uStack_34;
    if ((uint)*(byte *)(*(int *)(param_1 + 0xc) + 0xcc) < (uVar5 & 0xff)) {
      *(undefined1 *)(*(int *)(param_1 + 0xc) + 0xcc) = uStack_34;
      **(undefined1 **)(param_1 + 0x10) = *(undefined1 *)(*(int *)(param_1 + 0xc) + 0xcc);
    }
    cVar2 = *(char *)(param_2 + 0x24);
  }
  *(char *)(param_1 + 0x29) = cVar2;
  uVar5 = (uint)*(byte *)(param_2 + 0x48);
  if (*(byte *)(param_1 + 0x20) != uVar5) {
    uStack_30 = 0;
    iStack_2c = 0;
    iStack_28 = 0;
    uStack_24 = 0;
    FUN_0c141fe0(1,&uStack_30);
    uVar1 = iStack_28 / 1000000;
    uVar5 = uStack_30 * 0x7d;
    iVar4 = iStack_2c +
            ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
             (uint)(uStack_30 * 0x20 < uStack_30)) * 4 | uStack_30 * 0x1f >> 0x1e) +
            (uint)CARRY4(uStack_30 * 0x7c,uStack_30);
    uVar3 = uStack_30 * 1000;
    uVar7 = FUN_0c67ddfc(*(undefined4 *)(param_2 + 0x14));
    FUN_0c130d20(6,0x2cb7922c,0x2cb78308,*(undefined1 *)(param_1 + 0x20),uVar3 + uVar1,
                 (iVar4 * 8 | uVar5 >> 0x1d) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar3,uVar1),
                 *(undefined1 *)(param_1 + 0x20),*(undefined1 *)(param_2 + 0x48),uVar7);
    uVar5 = (uint)*(byte *)(param_2 + 0x48);
  }
  *(char *)(param_1 + 0x20) = (char)uVar5;
  fVar6 = *(float *)(param_2 + 0x1c);
  iVar4 = (uint)(fVar6 < 65535.0) << 0x1f;
  if (iVar4 < 0) {
    uVar5 = *(uint *)(param_1 + 8);
  }
  if (-1 < iVar4) {
    uVar5 = *(uint *)(param_1 + 0x10);
  }
  if (iVar4 < 0) {
    *(float *)(uVar5 + 0x14) = fVar6;
  }
  if (-1 < iVar4) {
    *(float *)(uVar5 + 0x20) = fVar6;
  }
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x3c) = *(undefined4 *)(param_2 + 0x18);
  *(char *)(*(int *)(param_1 + 8) + 0x3a) =
       (0.0 < *(float *)(param_2 + 0x54)) * (char)(int)*(float *)(param_2 + 0x54);
  fVar6 = (*(float *)(param_2 + 0x5c) * 100.0 + 5.0) / 10.0;
  *(ushort *)(*(int *)(param_1 + 8) + 0x3c) = (ushort)(0.0 < fVar6) * (short)(int)fVar6;
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x70) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x50) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x54) = *(undefined4 *)(param_2 + 0x20);
  FUN_0c3a9828(param_1);
  cVar2 = *(char *)(param_2 + 8);
  *(char *)(param_1 + 0x18) = cVar2;
  if (cVar2 != '\0') {
    FUN_0c130d20(6,0x2cb79248,0x2cb78308);
    return;
  }
  return;
}


