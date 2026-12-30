// FUN_0c0bd574 @ 0xc0bd574  (thumb)

undefined4 FUN_0c0bd574(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uStack_2c;
  
  algo_osahs_mem(param_2);
  uVar1 = FUN_0c09f98c();
  algo_osahs_mem(param_2 + 4);
  uVar2 = FUN_0c09f98c();
  uVar6 = (uVar2 ^ uVar1 >> 4) & 0xf0f0f0f;
  uVar1 = uVar1 ^ uVar6 << 4;
  uVar2 = uVar2 ^ uVar6;
  uVar6 = (uVar2 ^ uVar1 >> 0x10) & 0xffff;
  uVar2 = uVar2 ^ uVar6;
  uVar1 = uVar1 ^ uVar6 << 0x10;
  uVar6 = (uVar1 ^ uVar2 >> 2) & 0x33333333;
  uVar1 = uVar1 ^ uVar6;
  uVar2 = uVar2 ^ uVar6 << 2;
  uVar6 = (uVar1 ^ uVar2 >> 8) & 0xff00ff;
  uVar1 = uVar1 ^ uVar6;
  uVar2 = uVar2 ^ uVar6 << 8;
  uVar6 = (uVar1 ^ uVar2 << 1) & 0xaaaaaaaa;
  uVar1 = uVar1 ^ uVar6;
  uStack_2c = uVar1 >> 0x1f | uVar1 << 1;
  uVar6 = uVar6 ^ (uVar2 >> 0x1f | uVar2 << 1);
  iVar4 = param_1 + 0x10;
  do {
    uVar2 = uVar6 ^ *(uint *)(iVar4 + -0x10);
    uVar1 = *(uint *)(iVar4 + -0xc) ^ (uVar6 >> 4 | uVar6 << 0x1c);
    iVar3 = iVar4 + 0x10;
    uStack_2c = uStack_2c ^
                *(uint *)((uVar2 & 0x3f) * 4 + 0x2c636c84) ^
                *(uint *)((uVar1 & 0x3f) * 4 + 0x2c636b84) ^
                *(uint *)(((uVar2 << 0x12) >> 0x1a) * 4 + 0x2c636a84) ^
                *(uint *)(((uVar2 << 10) >> 0x1a) * 4 + 0x2c636884) ^
                *(uint *)(((uVar2 << 2) >> 0x1a) * 4 + 0x2c636684) ^
                *(uint *)(((uVar1 << 0x12) >> 0x1a) * 4 + 0x2c636984) ^
                *(uint *)(((uVar1 << 10) >> 0x1a) * 4 + 0x2c636784) ^
                *(uint *)(((uVar1 << 2) >> 0x1a) * 4 + 0x2c636584);
    uVar2 = uStack_2c ^ *(uint *)(iVar4 + -8);
    uVar1 = *(uint *)(iVar4 + -4) ^ (uStack_2c >> 4 | uStack_2c << 0x1c);
    uVar6 = *(uint *)(((uVar1 << 10) >> 0x1a) * 4 + 0x2c636784) ^
            *(uint *)(((uVar2 << 2) >> 0x1a) * 4 + 0x2c636684) ^
            *(uint *)(((uVar2 << 10) >> 0x1a) * 4 + 0x2c636884) ^
            *(uint *)(((uVar2 << 0x12) >> 0x1a) * 4 + 0x2c636a84) ^
            *(uint *)((uVar2 & 0x3f) * 4 + 0x2c636c84) ^ uVar6 ^
            *(uint *)((uVar1 & 0x3f) * 4 + 0x2c636b84) ^
            *(uint *)(((uVar1 << 0x12) >> 0x1a) * 4 + 0x2c636984) ^
            *(uint *)(((uVar1 << 2) >> 0x1a) * 4 + 0x2c636584);
    iVar4 = iVar3;
  } while (param_1 + 0x90 != iVar3);
  iVar4 = param_1 + 0x90;
  do {
    uVar2 = uStack_2c ^ *(uint *)(iVar4 + -0x10);
    uVar1 = *(uint *)(iVar4 + -0xc) ^ (uStack_2c >> 4 | uStack_2c << 0x1c);
    iVar3 = iVar4 + 0x10;
    uVar6 = uVar6 ^ *(uint *)((uVar2 & 0x3f) * 4 + 0x2c636c84) ^
                    *(uint *)((uVar1 & 0x3f) * 4 + 0x2c636b84) ^
                    *(uint *)(((uVar2 << 0x12) >> 0x1a) * 4 + 0x2c636a84) ^
                    *(uint *)(((uVar2 << 10) >> 0x1a) * 4 + 0x2c636884) ^
                    *(uint *)(((uVar2 << 2) >> 0x1a) * 4 + 0x2c636684) ^
                    *(uint *)(((uVar1 << 0x12) >> 0x1a) * 4 + 0x2c636984) ^
                    *(uint *)(((uVar1 << 10) >> 0x1a) * 4 + 0x2c636784) ^
                    *(uint *)(((uVar1 << 2) >> 0x1a) * 4 + 0x2c636584);
    uVar2 = uVar6 ^ *(uint *)(iVar4 + -8);
    uVar1 = *(uint *)(iVar4 + -4) ^ (uVar6 >> 4 | uVar6 << 0x1c);
    uStack_2c = *(uint *)(((uVar1 << 10) >> 0x1a) * 4 + 0x2c636784) ^
                *(uint *)(((uVar2 << 2) >> 0x1a) * 4 + 0x2c636684) ^
                *(uint *)(((uVar2 << 10) >> 0x1a) * 4 + 0x2c636884) ^
                *(uint *)(((uVar2 << 0x12) >> 0x1a) * 4 + 0x2c636a84) ^
                *(uint *)((uVar2 & 0x3f) * 4 + 0x2c636c84) ^ uStack_2c ^
                *(uint *)((uVar1 & 0x3f) * 4 + 0x2c636b84) ^
                *(uint *)(((uVar1 << 0x12) >> 0x1a) * 4 + 0x2c636984) ^
                *(uint *)(((uVar1 << 2) >> 0x1a) * 4 + 0x2c636584);
    iVar4 = iVar3;
  } while (param_1 + 0x110 != iVar3);
  iVar4 = param_1 + 0x110;
  do {
    uVar2 = uVar6 ^ *(uint *)(iVar4 + -0x10);
    uVar1 = *(uint *)(iVar4 + -0xc) ^ (uVar6 >> 4 | uVar6 << 0x1c);
    iVar3 = iVar4 + 0x10;
    uStack_2c = uStack_2c ^
                *(uint *)((uVar2 & 0x3f) * 4 + 0x2c636c84) ^
                *(uint *)((uVar1 & 0x3f) * 4 + 0x2c636b84) ^
                *(uint *)(((uVar2 << 0x12) >> 0x1a) * 4 + 0x2c636a84) ^
                *(uint *)(((uVar2 << 10) >> 0x1a) * 4 + 0x2c636884) ^
                *(uint *)(((uVar2 << 2) >> 0x1a) * 4 + 0x2c636684) ^
                *(uint *)(((uVar1 << 0x12) >> 0x1a) * 4 + 0x2c636984) ^
                *(uint *)(((uVar1 << 10) >> 0x1a) * 4 + 0x2c636784) ^
                *(uint *)(((uVar1 << 2) >> 0x1a) * 4 + 0x2c636584);
    uVar2 = uStack_2c ^ *(uint *)(iVar4 + -8);
    uVar1 = *(uint *)(iVar4 + -4) ^ (uStack_2c >> 4 | uStack_2c << 0x1c);
    uVar6 = *(uint *)(((uVar1 << 10) >> 0x1a) * 4 + 0x2c636784) ^
            *(uint *)(((uVar2 << 2) >> 0x1a) * 4 + 0x2c636684) ^
            *(uint *)(((uVar2 << 10) >> 0x1a) * 4 + 0x2c636884) ^
            *(uint *)(((uVar2 << 0x12) >> 0x1a) * 4 + 0x2c636a84) ^
            *(uint *)((uVar2 & 0x3f) * 4 + 0x2c636c84) ^ uVar6 ^
            *(uint *)((uVar1 & 0x3f) * 4 + 0x2c636b84) ^
            *(uint *)(((uVar1 << 0x12) >> 0x1a) * 4 + 0x2c636984) ^
            *(uint *)(((uVar1 << 2) >> 0x1a) * 4 + 0x2c636584);
    iVar4 = iVar3;
  } while (param_1 + 400 != iVar3);
  uVar1 = (uStack_2c ^ (uVar6 >> 1 | uVar6 << 0x1f)) & 0xaaaaaaaa;
  uVar6 = uVar1 ^ (uVar6 >> 1 | uVar6 << 0x1f);
  uVar1 = (uVar1 ^ uStack_2c) >> 1 | uStack_2c << 0x1f;
  uVar2 = (uVar6 ^ uVar1 >> 8) & 0xff00ff;
  uVar6 = uVar6 ^ uVar2;
  uVar1 = uVar1 ^ uVar2 << 8;
  uVar2 = (uVar6 ^ uVar1 >> 2) & 0x33333333;
  uVar6 = uVar6 ^ uVar2;
  uVar1 = uVar1 ^ uVar2 << 2;
  uVar2 = (uVar1 ^ uVar6 >> 0x10) & 0xffff;
  uVar6 = uVar6 ^ uVar2 << 0x10;
  uVar1 = uVar1 ^ uVar2;
  uVar2 = (uVar1 ^ uVar6 >> 4) & 0xf0f0f0f;
  uVar5 = FUN_0c09f98c(uVar6 ^ uVar2 << 4);
  _lv_indev_read_core(param_3,uVar5);
  uVar5 = FUN_0c09f98c(uVar1 ^ uVar2);
  _lv_indev_read_core(param_3 + 4,uVar5);
  return 0;
}


