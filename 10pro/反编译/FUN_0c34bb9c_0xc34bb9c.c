// FUN_0c34bb9c @ 0xc34bb9c  (thumb)

undefined4 FUN_0c34bb9c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  
  if (param_1 == (int *)0x0) {
    FUN_0c124180(0x2cb6d4e0,0x11c7,0);
    return 0xffffffea;
  }
  FUN_0c130d20(6,0x2cb6d8c0);
  if (*param_1 != 1) {
    if (*param_1 != 4) {
      return 0xffffffea;
    }
    param_1 = param_1 + -0x1c;
  }
  switch(param_3) {
  case 0xa69:
    break;
  case 0xa6a:
    uVar1 = (1000000U / (uint)param_1[0x14]) * 100;
    *(short *)param_4 = (short)uVar1;
    FUN_0c130d20(6,0x2cb6d98c,param_1[0x14],uVar1 & 0xfc);
    return 0;
  default:
    return 0xffffffe7;
  case 0xa6c:
    iVar2 = param_4[1];
    param_1[0x7e] = iVar2;
    FUN_0c142194(&uStack_38);
    iVar3 = iStack_34 +
            ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
             (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
    uVar1 = iStack_30 / 1000;
    iVar3 = iStack_34 +
            (((iVar3 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar3) -
            (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
            (uint)CARRY4(uStack_38 * 999999,uStack_38) +
            ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar1);
    FUN_0c130d20(6,0x2cb6d8e4,iVar2,iVar3,uStack_38 * 1000000 + uVar1,iVar3);
    FUN_0c142194(&uStack_38);
    iVar3 = iStack_34 +
            ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
             (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
    uVar1 = iStack_30 / 1000;
    FUN_0c130d20(6,0x2cb6d90c,uStack_38 * 1000000 + uVar1,
                 iStack_34 +
                 (((iVar3 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar3) -
                 (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
                 (uint)CARRY4(uStack_38 * 999999,uStack_38) +
                 ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar1));
    FUN_0c34b938(param_1,0);
    FUN_0c142194(&uStack_38);
    iVar3 = iStack_34 +
            ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
             (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
    uVar1 = iStack_30 / 1000;
    FUN_0c130d20(6,0x2cb6d938,uStack_38 * 1000000 + uVar1,
                 iStack_34 +
                 (((iVar3 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar3) -
                 (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
                 (uint)CARRY4(uStack_38 * 999999,uStack_38) +
                 ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar1));
    FUN_0c14a59c(0,param_1 + 100,&UNK_0c40be19,param_1,800,0);
    break;
  case 0xa7f:
    *param_4 = 0x60;
    FUN_0c130d20(6,0x2cb6d9bc);
    return 0;
  }
  FUN_0c349b78(param_1,0x75,&uStack_38,1);
  *(undefined1 *)param_4 = (undefined1)uStack_38;
  FUN_0c130d20(6,0x2cb6d960,uStack_38 & 0xff);
  return 0;
}


