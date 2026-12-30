// FUN_0c34b544 @ 0xc34b544  (thumb)

undefined4 FUN_0c34b544(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  byte abStack_20 [3];
  byte bStack_1d;
  byte abStack_1c [4];
  
  if (param_1 == (int *)0x0) {
    FUN_0c124180(0x2cb6d4e0,0x1176,0);
    return 0xffffffff;
  }
  if (*param_1 != 1) {
    if (*param_1 != 4) {
      return 0xffffffea;
    }
    param_1 = param_1 + -0x1c;
  }
  if (param_3 == 0xa69) {
    FUN_0c349b78(param_1,0x75,abStack_1c,1);
    FUN_0c135d0c(10000);
    FUN_0c349b78(param_1,0x75,abStack_1c,1);
    if (abStack_1c[0] == 0x60) {
      FUN_0c130d20(6,0x2cb6d848);
      return 0;
    }
    FUN_0c130d20(0,0x2cb6d824);
    return 0xffffffed;
  }
  if (param_3 != 0xa6a) {
    return 0xffffffe7;
  }
  abStack_20[0] = *(byte *)((int)param_1 + 0x1e2) & 0xf0;
  *(byte *)((int)param_1 + 0x1e2) = abStack_20[0];
  FUN_0c349adc(param_1,0x1f,abStack_20,1);
  abStack_1c[0] = 0;
  FUN_0c34af28(param_1);
  FUN_0c349b78(param_1,0x25,abStack_1c,1);
  abStack_1c[0] = abStack_1c[0] & 0xfc | 1;
  FUN_0c349adc(param_1,0x25,abStack_1c);
  FUN_0c135d0c(1000);
  iVar4 = 0x1389;
  do {
    FUN_0c135d0c(10);
    FUN_0c349b78(param_1,0x25,&bStack_1d,1);
    if ((bStack_1d & 3) == 0) break;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  walking_machine(param_1);
  FUN_0c34af28(param_1);
  parallel_bars(param_1,0x2b,abStack_1c);
  abStack_1c[0] = abStack_1c[0] & 0xf3 | 0xc;
  battle_rope(param_1,0x2b,abStack_1c);
  parallel_bars(param_1,0x2806,abStack_1c);
  abStack_1c[0] = abStack_1c[0] & 0xfd;
  battle_rope(param_1,0x2806,abStack_1c);
  FUN_0c135d0c(100);
  parallel_bars(param_1,0x2806,abStack_1c);
  abStack_1c[0] = abStack_1c[0] & 0xf7 | 8;
  battle_rope(param_1,0x2806,abStack_1c);
  FUN_0c135d0c(0x14);
  walking_machine(param_1);
  parallel_bars(param_1,0x14,abStack_1c);
  if (abStack_1c[0] < 0x40) {
    parallel_bars(param_1,0x13,abStack_1c);
    abStack_1c[0] = abStack_1c[0] & 0x80 | 0x3f;
    battle_rope(param_1,0x13,abStack_1c);
    parallel_bars(param_1,0x14,abStack_20);
    abStack_20[0] = abStack_20[0] | 0xc0;
    iVar4 = 1000;
    battle_rope(param_1,0x14,abStack_20);
    do {
      FUN_0c135d0c(1000);
      FUN_0c349b78(param_1,0x3a,&bStack_1d,1);
      uVar2 = (uint)bStack_1d;
      iVar4 = iVar4 + -1;
      bStack_1d = bStack_1d & 0x80;
      if (iVar4 == 0) {
        return 0xffffffff;
      }
    } while (-1 < (int)(uVar2 << 0x18));
    parallel_bars(param_1,100,abStack_20);
    uVar2 = (uint)abStack_20[0];
    parallel_bars(param_1,99,abStack_20);
    uVar5 = (uint)abStack_20[0];
    parallel_bars(param_1,0x14,abStack_20);
    abStack_20[0] = abStack_20[0] & 0x3f;
    battle_rope(param_1,0x14,abStack_20);
    abStack_1c[0] = 4;
    FUN_0c34af28(param_1);
    FUN_0c349adc(param_1,2,abStack_1c,1);
    FUN_0c135d0c(10);
    iVar4 = 300;
    do {
      if (-1 < (int)((uint)abStack_1c[0] << 0x1d)) break;
      FUN_0c349b78(param_1,2,abStack_1c,1);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    walking_machine(param_1);
    if (((uVar2 & 0xe | (uVar2 << 0x1a) >> 0x1f) == 0xf) &&
       ((uVar5 & 0xe | (uVar5 << 0x1a) >> 0x1f) == 0xf)) {
      uVar3 = 0;
      uVar1 = 0x2cb51a18;
      goto LAB_0c34b76a;
    }
  }
  else {
    FUN_0c130d20(3,0x2cb6d868);
  }
  uVar3 = 0xffffffff;
  uVar1 = 0x2cb65fa4;
LAB_0c34b76a:
  FUN_0c130d20(6,0x2cb6d88c,uVar1);
  return uVar3;
}


