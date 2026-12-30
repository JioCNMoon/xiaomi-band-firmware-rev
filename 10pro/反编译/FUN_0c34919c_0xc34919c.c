// FUN_0c34919c @ 0xc34919c  (thumb)

int FUN_0c34919c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                undefined4 param_5,undefined4 param_6,uint param_7,int param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  int *unaff_r4;
  
  if (param_1 == (int *)0x0) {
    FUN_0c124180(0x2cb6c8f0,0x1225,0);
LAB_0c3493fe:
    iVar1 = FUN_0c348470(unaff_r4);
LAB_0c34926e:
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cb6d038,iVar1);
    }
    return iVar1;
  }
  iVar1 = *param_1;
  if (iVar1 != 1) {
    if (iVar1 == 4) {
      unaff_r4 = param_1 + -0x1c;
    }
    else {
      if (iVar1 != 0x17) {
        return -0x16;
      }
      unaff_r4 = param_1 + -0x38;
    }
  }
  FUN_0c130d20(6,0x2cb6d00c,param_3,param_4);
  switch(param_3) {
  case 0xa69:
    FUN_0c346c9c(unaff_r4,0,&param_7);
    *(byte *)param_4 = (byte)param_7;
    FUN_0c130d20(6,0x2cb6d0b8,param_7 & 0xff);
    break;
  case 0xa6a:
    uVar2 = (1000000U / (uint)unaff_r4[0x14]) * 100;
    *(short *)param_4 = (short)uVar2;
    FUN_0c130d20(6,0x2cb6d0e0,unaff_r4[0x14],uVar2 & 0xfc);
    break;
  case 0xa6b:
    iVar1 = param_4[1];
    unaff_r4[0x71] = iVar1;
    if (iVar1 != 0) {
      iVar1 = FUN_0c348470(unaff_r4,1);
      goto LAB_0c34926e;
    }
    goto LAB_0c3493fe;
  case 0xa6c:
    iVar1 = param_4[1];
    unaff_r4[0x78] = iVar1;
    FUN_0c142194(&param_7);
    FUN_0c130d20(6,0x2cb6d058,iVar1);
    FUN_0c346c9c(unaff_r4,0x7c,&param_7);
    param_7._0_1_ = (byte)param_7 & 0xfc | 2;
    FUN_0c34694c(unaff_r4,0x7c,&param_7);
    FUN_0c135d0c(0x1c2);
    FUN_0c130d20(6,0x2cb6c938);
    FUN_0c346c9c(unaff_r4,0x40,&param_7);
    param_7._0_1_ = (byte)param_7 & 0xf | 0x10;
    FUN_0c34694c(unaff_r4,0x40,&param_7);
    FUN_0c346c9c(unaff_r4,0x7d,&param_7);
    q0FR(0,unaff_r4 + 10);
    q0FR(0,unaff_r4 + 0x5a);
    param_7 = CONCAT31(param_7._1_3_,(byte)param_7) & 0xfffffffb;
    FUN_0c34694c(unaff_r4,0x7d,&param_7);
    FUN_0c142194(&param_7);
    iVar1 = param_8 + ((((param_8 << 5 | param_7 >> 0x1b) - param_8) -
                       (uint)(param_7 * 0x20 < param_7)) * 0x200 | param_7 * 0x1f >> 0x17) +
                      (uint)CARRY4(param_7 * 0x3e00,param_7);
    uVar2 = param_9 / 1000;
    FUN_0c130d20(6,0x2cb6d084,param_7 * 1000000 + uVar2,
                 param_8 + (((iVar1 * 0x40 | param_7 * 0x3e01 >> 0x1a) - iVar1) -
                           (uint)(param_7 * 0xf8040 < param_7 * 0x3e01)) +
                           (uint)CARRY4(param_7 * 999999,param_7) +
                 ((int)uVar2 >> 0x1f) + (uint)CARRY4(param_7 * 1000000,uVar2));
    FUN_0c14a59c(0,unaff_r4 + 100,&UNK_0c407da5,unaff_r4);
    break;
  default:
    return -0x19;
  case 0xa7f:
    *param_4 = 0x26;
    FUN_0c130d20(6,0x2cb6d10c);
  }
  return 0;
}


