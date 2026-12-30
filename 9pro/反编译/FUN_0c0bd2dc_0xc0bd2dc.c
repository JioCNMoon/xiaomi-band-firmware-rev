// FUN_0c0bd2dc @ 0xc0bd2dc  (thumb)

undefined4 FUN_0c0bd2dc(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  algo_osahs_mem(param_2);
  uVar1 = FUN_0c09f98c();
  algo_osahs_mem(param_2 + 4);
  uVar2 = FUN_0c09f98c();
  uVar6 = (uVar2 ^ uVar1 >> 4) & 0xf0f0f0f;
  uVar2 = uVar2 ^ uVar6;
  uVar1 = uVar1 ^ uVar6 << 4;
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
  uVar6 = uVar6 ^ (uVar2 >> 0x1f | uVar2 << 1);
  uVar1 = uVar1 >> 0x1f | uVar1 << 1;
  iVar4 = param_1 + 0x10;
  do {
    uVar7 = uVar6 ^ *(uint *)(iVar4 + -0x10);
    uVar2 = *(uint *)(iVar4 + -0xc) ^ (uVar6 >> 4 | uVar6 << 0x1c);
    iVar5 = iVar4 + 0x10;
    uVar1 = uVar1 ^ *(uint *)((uVar7 & 0x3f) * 4 + 0x2c636c84) ^
                    *(uint *)((uVar2 & 0x3f) * 4 + 0x2c636b84) ^
                    *(uint *)(((uVar7 << 0x12) >> 0x1a) * 4 + 0x2c636a84) ^
                    *(uint *)(((uVar7 << 10) >> 0x1a) * 4 + 0x2c636884) ^
                    *(uint *)(((uVar7 << 2) >> 0x1a) * 4 + 0x2c636684) ^
                    *(uint *)(((uVar2 << 0x12) >> 0x1a) * 4 + 0x2c636984) ^
                    *(uint *)(((uVar2 << 10) >> 0x1a) * 4 + 0x2c636784) ^
                    *(uint *)(((uVar2 << 2) >> 0x1a) * 4 + 0x2c636584);
    uVar7 = uVar1 ^ *(uint *)(iVar4 + -8);
    uVar2 = *(uint *)(iVar4 + -4) ^ (uVar1 >> 4 | uVar1 << 0x1c);
    uVar6 = *(uint *)(((uVar2 << 10) >> 0x1a) * 4 + 0x2c636784) ^
            *(uint *)(((uVar7 << 2) >> 0x1a) * 4 + 0x2c636684) ^
            *(uint *)(((uVar7 << 10) >> 0x1a) * 4 + 0x2c636884) ^
            *(uint *)(((uVar7 << 0x12) >> 0x1a) * 4 + 0x2c636a84) ^
            *(uint *)((uVar7 & 0x3f) * 4 + 0x2c636c84) ^ uVar6 ^
            *(uint *)((uVar2 & 0x3f) * 4 + 0x2c636b84) ^
            *(uint *)(((uVar2 << 0x12) >> 0x1a) * 4 + 0x2c636984) ^
            *(uint *)(((uVar2 << 2) >> 0x1a) * 4 + 0x2c636584);
    iVar4 = iVar5;
  } while (param_1 + 0x90 != iVar5);
  uVar2 = (uVar1 ^ (uVar6 >> 1 | uVar6 << 0x1f)) & 0xaaaaaaaa;
  uVar6 = uVar2 ^ (uVar6 >> 1 | uVar6 << 0x1f);
  uVar1 = (uVar2 ^ uVar1) >> 1 | uVar1 << 0x1f;
  uVar2 = (uVar6 ^ uVar1 >> 8) & 0xff00ff;
  uVar6 = uVar6 ^ uVar2;
  uVar1 = uVar1 ^ uVar2 << 8;
  uVar2 = (uVar6 ^ uVar1 >> 2) & 0x33333333;
  uVar6 = uVar6 ^ uVar2;
  uVar1 = uVar1 ^ uVar2 << 2;
  uVar2 = (uVar1 ^ uVar6 >> 0x10) & 0xffff;
  uVar1 = uVar1 ^ uVar2;
  uVar6 = uVar6 ^ uVar2 << 0x10;
  uVar2 = (uVar1 ^ uVar6 >> 4) & 0xf0f0f0f;
  uVar3 = FUN_0c09f98c(uVar6 ^ uVar2 << 4);
  _lv_indev_read_core(param_3,uVar3);
  uVar3 = FUN_0c09f98c(uVar1 ^ uVar2);
  _lv_indev_read_core(param_3 + 4,uVar3);
  return 0;
}


