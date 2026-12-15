// FUN_0c5a6b9c @ 0xc5a6b9c  (thumb)

int FUN_0c5a6b9c(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  uStack_38 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  uStack_2c = 0;
  FUN_0ca61a5c(1,&uStack_38);
  iVar3 = iStack_34 +
          ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
           (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
  uVar1 = iStack_30 / 1000;
  iVar4 = uStack_38 * 1000000 + uVar1;
  iVar3 = iStack_34 +
          (((iVar3 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar3) -
          (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
          (uint)CARRY4(uStack_38 * 999999,uStack_38) +
          ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar1);
  *(int *)(param_1 + 0x510) = iVar4;
  *(int *)(param_1 + 0x514) = iVar3;
  fVar5 = *(float *)(param_1 + 0x2c0) * 10.0;
  *(undefined1 *)(param_1 + 0x528) = 1;
  *(undefined2 *)(param_1 + 0x520) = 0x101;
  *(ushort *)(param_1 + 0x548) =
       (ushort)(0.0 < *(float *)(param_1 + 0x268)) * (short)(int)*(float *)(param_1 + 0x268);
  *(undefined2 *)(param_1 + 0x52d) = 0x101;
  *(undefined2 *)(param_1 + 0x554) = *(undefined2 *)(param_1 + 0x96);
  *(undefined1 *)(param_1 + 0x556) = *(undefined1 *)(param_1 + 0x250);
  *(undefined4 *)(param_1 + 0x53c) = *(undefined4 *)(param_1 + 0x168);
  *(undefined4 *)(param_1 + 0x538) = *(undefined4 *)(param_1 + 600);
  *(undefined1 *)(param_1 + 0x518) = 0;
  *(undefined2 *)(param_1 + 0x54c) = *(undefined2 *)(param_1 + 0x2c4);
  *(ushort *)(param_1 + 0x552) = (ushort)(0.0 < fVar5) * (short)(int)fVar5;
  FUN_0ca4ef40(6,0,0x2cc37740,0x2cc37010,iVar4,iVar3);
  iVar3 = FUN_0ca2a76c(*(undefined4 *)(param_1 + 0x18),param_1 + 0x510,uRam2cdbc320);
  if (-1 < iVar3) {
    return iVar3;
  }
  piVar2 = (int *)FUN_0ca40254();
  return -*piVar2;
}


