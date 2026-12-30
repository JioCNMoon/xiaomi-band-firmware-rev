// FUN_0c349194 @ 0xc349194  (thumb)

int FUN_0c349194(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  
  if (param_1 == (int *)0x0) {
    FUN_0c124180(0x2cb6c8f0,0x1225,0);
code_r0x0c3493fe:
    iVar1 = FUN_0c348470(param_1);
LAB_0c34926e:
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cb6d038,iVar1);
    }
    return iVar1;
  }
  iVar1 = *param_1;
  if (iVar1 != 1) {
    if (iVar1 == 4) {
      param_1 = param_1 + -0x1c;
    }
    else {
      if (iVar1 != 0x17) {
        return -0x16;
      }
      param_1 = param_1 + -0x38;
    }
  }
  FUN_0c130d20(6,0x2cb6d00c,param_3,param_4);
  switch(param_3) {
  case 0xa69:
    FUN_0c346c9c(param_1,0,&uStack_38);
    *(byte *)param_4 = (byte)uStack_38;
    FUN_0c130d20(6,0x2cb6d0b8,uStack_38 & 0xff);
    break;
  case 0xa6a:
    uVar2 = (1000000U / (uint)param_1[0x14]) * 100;
    *(short *)param_4 = (short)uVar2;
    FUN_0c130d20(6,0x2cb6d0e0,param_1[0x14],uVar2 & 0xfc);
    break;
  case 0xa6b:
    iVar1 = param_4[1];
    param_1[0x71] = iVar1;
    if (iVar1 != 0) {
      iVar1 = FUN_0c348470(param_1,1);
      goto LAB_0c34926e;
    }
    goto code_r0x0c3493fe;
  case 0xa6c:
    iVar3 = param_4[1];
    param_1[0x78] = iVar3;
    FUN_0c142194(&uStack_38);
    iVar4 = iStack_34 +
            ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
             (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
    uVar2 = iStack_30 / 1000;
    iVar1 = uStack_38 * 1000000 + uVar2;
    FUN_0c130d20(6,0x2cb6d058,iVar3,iVar1,iVar1,
                 iStack_34 +
                 (((iVar4 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar4) -
                 (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
                 (uint)CARRY4(uStack_38 * 999999,uStack_38) +
                 ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar2));
    FUN_0c346c9c(param_1,0x7c,&uStack_38);
    uStack_38._0_1_ = (byte)uStack_38 & 0xfc | 2;
    FUN_0c34694c(param_1,0x7c,&uStack_38);
    FUN_0c135d0c(0x1c2);
    FUN_0c130d20(6,0x2cb6c938);
    FUN_0c346c9c(param_1,0x40,&uStack_38);
    uStack_38._0_1_ = (byte)uStack_38 & 0xf | 0x10;
    FUN_0c34694c(param_1,0x40,&uStack_38);
    FUN_0c346c9c(param_1,0x7d,&uStack_38);
    q0FR(0,param_1 + 10);
    q0FR(0,param_1 + 0x5a);
    uStack_38 = CONCAT31(uStack_38._1_3_,(byte)uStack_38) & 0xfffffffb;
    FUN_0c34694c(param_1,0x7d,&uStack_38);
    FUN_0c142194(&uStack_38);
    iVar1 = iStack_34 +
            ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
             (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
    uVar2 = iStack_30 / 1000;
    FUN_0c130d20(6,0x2cb6d084,uStack_38 * 1000000 + uVar2,
                 iStack_34 +
                 (((iVar1 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar1) -
                 (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
                 (uint)CARRY4(uStack_38 * 999999,uStack_38) +
                 ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar2));
    FUN_0c14a59c(0,param_1 + 100,&UNK_0c407da5,param_1,800,0);
    break;
  default:
    return -0x19;
  case 0xa7f:
    *param_4 = 0x26;
    FUN_0c130d20(6,0x2cb6d10c);
  }
  return 0;
}


