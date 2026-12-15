// FUN_0c5adf14 @ 0xc5adf14  (thumb)

void FUN_0c5adf14(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  float fVar7;
  undefined8 uVar8;
  uint uStack_28;
  undefined4 *puStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_4;
  
  cVar3 = *(char *)(param_2 + 0x34);
  if (*(char *)(param_1 + 0x29) != cVar3) {
    FUN_0ca4ef40(6,0,0x2cc37d60,0x2cc37010,*(char *)(param_1 + 0x29),cVar3);
    cVar3 = *(char *)(param_2 + 0x34);
  }
  *(char *)(param_1 + 0x29) = cVar3;
  uVar5 = (uint)*(byte *)(param_2 + 0x58);
  if (*(byte *)(param_1 + 0x20) != uVar5) {
    uStack_28 = 0;
    puStack_24 = (undefined4 *)0x0;
    iStack_20 = 0;
    uStack_1c = 0;
    FUN_0ca61a5c(2,&uStack_28);
    uVar1 = iStack_20 / 1000000;
    uVar5 = uStack_28 * 0x7d;
    iVar4 = (int)puStack_24 +
            (((((int)puStack_24 << 5 | uStack_28 >> 0x1b) - (int)puStack_24) -
             (uint)(uStack_28 * 0x20 < uStack_28)) * 4 | uStack_28 * 0x1f >> 0x1e) +
            (uint)CARRY4(uStack_28 * 0x7c,uStack_28);
    uVar2 = uStack_28 * 1000;
    uVar8 = FUN_0ca9d35c(*(undefined4 *)(param_2 + 0x1c));
    FUN_0ca4ef40(6,0,0x2cc37d7c,0x2cc37010,uVar2 + uVar1,
                 (iVar4 * 8 | uVar5 >> 0x1d) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar2,uVar1),
                 *(undefined1 *)(param_1 + 0x20),*(undefined1 *)(param_2 + 0x58),uVar8);
    uVar5 = (uint)*(byte *)(param_2 + 0x58);
  }
  *(char *)(param_1 + 0x20) = (char)uVar5;
  fVar7 = *(float *)(param_2 + 0x24);
  iVar4 = (uint)(fVar7 < 65535.0) << 0x1f;
  if (iVar4 < 0) {
    uVar5 = *(uint *)(param_1 + 8);
  }
  if (-1 < iVar4) {
    uVar5 = *(uint *)(param_1 + 0x10);
  }
  if (iVar4 < 0) {
    *(float *)(uVar5 + 0xc) = fVar7;
  }
  if (-1 < iVar4) {
    *(float *)(uVar5 + 0x18) = fVar7;
  }
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_2 + 0x1c);
  *(char *)(*(int *)(param_1 + 8) + 0x34) =
       (0.0 < *(float *)(param_2 + 0x60)) * (char)(int)*(float *)(param_2 + 0x60);
  *(char *)(*(int *)(param_1 + 0xc) + 0xa0) =
       (0.0 < *(float *)(param_2 + 100)) * (char)(int)*(float *)(param_2 + 100);
  **(undefined1 **)(param_1 + 0x10) = *(undefined1 *)(*(int *)(param_1 + 0xc) + 0xa0);
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x34) = *(undefined4 *)(param_2 + 0x20);
  fVar7 = (*(float *)(param_2 + 0x68) * 100.0 + 5.0) / 10.0;
  *(ushort *)(*(int *)(param_1 + 8) + 0x36) = (ushort)(0.0 < fVar7) * (short)(int)fVar7;
  uVar6 = *(undefined4 *)(param_2 + 0x6c);
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x94) = uVar6;
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x3c) = uVar6;
  iVar4 = *(int *)(param_1 + 0x10);
  if ((int)((uint)(*(float *)(iVar4 + 0x54) < *(float *)(param_2 + 0x20)) << 0x1f) < 0) {
    *(float *)(iVar4 + 0x54) = *(float *)(param_2 + 0x20);
    iVar4 = *(int *)(param_1 + 0x10);
  }
  *(undefined4 *)(iVar4 + 0x68) = *(undefined4 *)(param_2 + 0xc);
  *(undefined1 *)(*(int *)(param_1 + 0x10) + 0x6c) = *(undefined1 *)(param_2 + 0x10);
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x58) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x5c) = *(undefined4 *)(param_2 + 0x30);
  FUN_0c5adc18(param_1);
  cVar3 = *(char *)(param_2 + 8);
  *(char *)(param_1 + 0x18) = cVar3;
  if (cVar3 != '\0') {
    uStack_4 = 0x2cc37010;
    iVar4 = FUN_0ca4efc4();
    if (iVar4 != 0) {
      puStack_24 = &uStack_4;
      FUN_0c9fbb04(6,0,0x2cc37d98,&puStack_24);
    }
    return;
  }
  return;
}


