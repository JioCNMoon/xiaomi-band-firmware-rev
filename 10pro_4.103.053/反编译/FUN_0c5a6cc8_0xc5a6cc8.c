// FUN_0c5a6cc8 @ 0xc5a6cc8  (thumb)

int FUN_0c5a6cc8(int param_1)

{
  uint uVar1;
  int *piVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  uStack_38 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  uStack_2c = 0;
  FUN_0ca61a5c(1,&uStack_38);
  iVar5 = iStack_34 +
          ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
           (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
  *(undefined1 *)(param_1 + 0x518) = 1;
  uVar1 = iStack_30 / 1000;
  iVar4 = uStack_38 * 1000000 + uVar1;
  iVar5 = iStack_34 +
          (((iVar5 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar5) -
          (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
          (uint)CARRY4(uStack_38 * 999999,uStack_38) +
          ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar1);
  *(undefined1 *)(param_1 + 0x5d8) = *(undefined1 *)(param_1 + 0x250);
  *(int *)(param_1 + 0x510) = iVar4;
  *(undefined1 *)(param_1 + 0x5b4) = 1;
  *(undefined4 *)(param_1 + 0x5c8) = *(undefined4 *)(param_1 + 0x168);
  *(int *)(param_1 + 0x514) = iVar5;
  *(ushort *)(param_1 + 0x5d0) =
       (ushort)(0.0 < *(float *)(param_1 + 0x268)) * (short)(int)*(float *)(param_1 + 0x268);
  *(undefined4 *)(param_1 + 0x5bc) = *(undefined4 *)(param_1 + 0x27c);
  *(undefined4 *)(param_1 + 0x5c0) = *(undefined4 *)(param_1 + 0x280);
  *(undefined4 *)(param_1 + 0x5b8) = *(undefined4 *)(param_1 + 0x1e4);
  bVar3 = *(byte *)(param_1 + 0x251);
  if (4 < bVar3) {
    bVar3 = 5;
  }
  *(undefined1 *)(param_1 + 0x5b2) = 1;
  *(undefined4 *)(param_1 + 0x5ac) = 0x1010101;
  *(uint *)(param_1 + 0x590) =
       CONCAT13(bVar3,CONCAT12(*(undefined1 *)(param_1 + 0x176),
                               CONCAT11(*(undefined1 *)(param_1 + 0x175),
                                        *(undefined1 *)(param_1 + 0x174))));
  *(undefined4 *)(param_1 + 0x5c4) = *(undefined4 *)(param_1 + 0x254);
  *(ushort *)(param_1 + 0x5d2) = (ushort)*(byte *)(param_1 + 0x25c);
  *(undefined2 *)(param_1 + 0x5d4) = *(undefined2 *)(param_1 + 0x172);
  *(undefined2 *)(param_1 + 0x5b0) = 0x101;
  *(undefined2 *)(param_1 + 0x5d6) = *(undefined2 *)(param_1 + 0x170);
  *(undefined4 *)(param_1 + 0x5cc) = *(undefined4 *)(param_1 + 0x288);
  uVar6 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x260));
  *(undefined8 *)(param_1 + 0x538) = uVar6;
  uVar6 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x1b4));
  *(undefined8 *)(param_1 + 0x548) = uVar6;
  uVar6 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x1b0));
  *(undefined8 *)(param_1 + 0x540) = uVar6;
  *(undefined4 *)(param_1 + 0x554) = *(undefined4 *)(param_1 + 0x274);
  *(undefined4 *)(param_1 + 0x558) = *(undefined4 *)(param_1 + 0x278);
  FUN_0ca4ef40(6,0,0x2cc37764,0x2cc37010,iVar4,iVar5);
  iVar4 = FUN_0ca2a76c(*(undefined4 *)(param_1 + 0x18),param_1 + 0x510,uRam2cdbc320);
  if (-1 < iVar4) {
    return iVar4;
  }
  piVar2 = (int *)FUN_0ca40254();
  return -*piVar2;
}


