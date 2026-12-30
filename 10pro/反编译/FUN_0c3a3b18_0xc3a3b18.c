// FUN_0c3a3b18 @ 0xc3a3b18  (thumb)

void FUN_0c3a3b18(int param_1)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  uStack_38 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  uStack_2c = 0;
  FUN_0c141fe0(0,&uStack_38);
  iVar4 = iStack_34 +
          ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
           (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
  uVar1 = iStack_30 / 1000;
  iVar3 = uStack_38 * 1000000 + uVar1;
  iVar4 = iStack_34 +
          (((iVar4 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar4) -
          (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
          (uint)CARRY4(uStack_38 * 999999,uStack_38) +
          ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar1);
  *(int *)(param_1 + 0x4c8) = iVar3;
  *(int *)(param_1 + 0x4cc) = iVar4;
  *(undefined1 *)(param_1 + 0x4d0) = *(undefined1 *)(param_1 + 0x21e);
  *(undefined1 *)(param_1 + 0x4dc) = 1;
  *(short *)(param_1 + 0x4d2) = (short)*(undefined4 *)(param_1 + 0x78);
  *(undefined1 *)(param_1 + 0x50c) = 1;
  *(undefined4 *)(param_1 + 0x4e0) = *(undefined4 *)(param_1 + 0x100);
  *(undefined4 *)(param_1 + 0x510) = *(undefined4 *)(param_1 + 0x24c);
  *(undefined1 *)(param_1 + 0x51c) = 1;
  *(undefined4 *)(param_1 + 0x520) = *(undefined4 *)(param_1 + 0x250);
  *(undefined1 *)(param_1 + 0x524) = 1;
  *(undefined4 *)(param_1 + 0x528) = *(undefined4 *)(param_1 + 0x114);
  bVar2 = *(byte *)(param_1 + 0x21f);
  if (4 < bVar2) {
    bVar2 = 5;
  }
  *(undefined1 *)(param_1 + 0x534) = 1;
  *(undefined4 *)(param_1 + 0x538) = *(undefined4 *)(param_1 + 0x22c);
  *(undefined1 *)(param_1 + 0x580) = 1;
  *(uint *)(param_1 + 0x584) =
       CONCAT13(bVar2,CONCAT12(*(undefined1 *)(param_1 + 0x11c),
                               CONCAT11(*(undefined1 *)(param_1 + 0x11b),
                                        *(undefined1 *)(param_1 + 0x11a))));
  FUN_0c130d20(6,0x2cb78e50,0x2cb78308,*(undefined4 *)(param_1 + 0x22c),iVar3,iVar4);
  FUN_0c2297a0(*(undefined4 *)(param_1 + 0x18),param_1 + 0x4c8,uRam2cd113d8);
  return;
}


