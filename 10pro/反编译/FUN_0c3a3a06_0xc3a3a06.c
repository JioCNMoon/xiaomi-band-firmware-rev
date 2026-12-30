// FUN_0c3a3a06 @ 0xc3a3a06  (thumb)

void FUN_0c3a3a06(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  uStack_30 = param_4;
  uStack_2c = param_4;
  uStack_28 = param_4;
  uStack_24 = param_4;
  FUN_0c141fe0(param_4,&uStack_30);
  iVar3 = uStack_2c +
          ((((uStack_2c << 5 | uStack_30 >> 0x1b) - uStack_2c) -
           (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
  uVar1 = (int)uStack_28 / 1000;
  iVar2 = uStack_30 * 1000000 + uVar1;
  iVar3 = uStack_2c +
          (((iVar3 * 0x40 | uStack_30 * 0x3e01 >> 0x1a) - iVar3) -
          (uint)(uStack_30 * 0xf8040 < uStack_30 * 0x3e01)) +
          (uint)CARRY4(uStack_30 * 999999,uStack_30) +
          ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000000,uVar1);
  *(int *)(param_1 + 0x4c8) = iVar2;
  *(int *)(param_1 + 0x4cc) = iVar3;
  fVar4 = *(float *)(param_1 + 0x290) * 10.0;
  iVar5 = (uint)(0.0 < fVar4) * (int)fVar4;
  *(undefined2 *)(param_1 + 0x51a) = *(undefined2 *)(param_1 + 0x96);
  *(short *)(param_1 + 0x4d2) = (short)*(undefined4 *)(param_1 + 0x78);
  *(undefined1 *)(param_1 + 0x4d0) = *(undefined1 *)(param_1 + 0x21e);
  *(undefined4 *)(param_1 + 0x4e0) = *(undefined4 *)(param_1 + 0x100);
  *(undefined2 *)(param_1 + 0x4fe) = *(undefined2 *)(param_1 + 0x294);
  *(undefined1 *)(param_1 + 0x4d4) = 1;
  *(undefined1 *)(param_1 + 0x4dc) = 1;
  *(undefined1 *)(param_1 + 0x4fc) = 1;
  *(undefined1 *)(param_1 + 0x514) = 1;
  *(undefined1 *)(param_1 + 0x518) = 1;
  *(short *)(param_1 + 0x516) = (short)iVar5;
  *(undefined4 *)(param_1 + 0x4d8) = *(undefined4 *)(param_1 + 0x224);
  FUN_0c130d20(6,0x2cb78e34,0x2cb78308,iVar5,iVar2,iVar3);
  FUN_0c2297a0(*(undefined4 *)(param_1 + 0x18),param_1 + 0x4c8,uRam2cd113d8);
  return;
}


