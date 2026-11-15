//  @ 0xc3a0500  (thumb)

undefined4 * FUN_0c3a0500(undefined4 *param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  byte bStack_b4;
  undefined1 auStack_b3 [3];
  uint uStack_b0;
  undefined1 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 auStack_9c [8];
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 auStack_68 [18];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  iVar1 = func_0x0c469174(0x200d6218,*param_2);
  if (iVar1 != 0) {
    func_0x0c477d7a(param_1,iVar1 + 0xc);
  }
  if (*param_2 == '\x05') {
    uStack_a8 = 0x2c5e766c;
    auStack_68[0] = 0x2c5e7680;
    uStack_a4 = 0;
    func_0x0c077008(auStack_68,auStack_9c);
    uStack_1c = 0xffffffff;
    uStack_a8 = 0x2c5e7b10;
    auStack_68[0] = 0x2c5e7b38;
    uStack_a0 = 0x2c5e7b24;
    uStack_20 = 0;
    func_0x0c076bb8(auStack_9c);
    auStack_9c[0] = 0x2c5e7acc;
    uStack_6c = 0x18;
    uStack_7c = 0;
    uStack_78 = 0;
    uStack_74 = 0;
    uStack_70 = 0;
    func_0x0c07b3c8(&uStack_a0,0x2c6a6ff8);
    uVar2 = func_0x0c07b254(*(undefined4 *)(param_2 + 4));
    func_0x0c07b3c8(uVar2,0x2c62afc6);
    uVar2 = func_0x0c07b254(*(undefined4 *)(param_2 + 8),&uStack_a0);
    func_0x0c07b3c8(uVar2,0x2c62afc6);
    uVar2 = func_0x0c07b254(*(undefined4 *)(param_2 + 0xc),&uStack_a0);
    func_0x0c07b3c8(uVar2,0x2c62afc6);
    uVar2 = func_0x0c07b254(*(undefined4 *)(param_2 + 0x10),&uStack_a0);
    func_0x0c07b3c8(uVar2,0x2c6dfa30);
    func_0x0c07752a(&bStack_b4,auStack_9c);
    if (-1 < (int)((uint)bStack_b4 << 0x1f)) {
      uStack_b0 = (uint)(bStack_b4 >> 1);
      puStack_ac = auStack_b3;
    }
    func_0x0c0782c0(param_1,puStack_ac,uStack_b0);
    func_0x0c0761d8(&bStack_b4);
    func_0x0c07b534(&uStack_a8);
  }
  else if (*param_2 == '\b') {
    uStack_c0 = 0;
    uStack_bc = 0;
    uStack_b8 = 0;
    iVar1 = func_0x0c469174(0x200d6240,param_2[0x1c]);
    if (iVar1 != 0) {
      func_0x0c477d7a(&uStack_c0,iVar1 + 0xc);
    }
    uStack_a8 = 0x2c5e766c;
    auStack_68[0] = 0x2c5e7680;
    uStack_a4 = 0;
    func_0x0c077008(auStack_68,auStack_9c);
    uStack_1c = 0xffffffff;
    uStack_a8 = 0x2c5e7b10;
    auStack_68[0] = 0x2c5e7b38;
    uStack_a0 = 0x2c5e7b24;
    uStack_20 = 0;
    func_0x0c076bb8(auStack_9c);
    auStack_9c[0] = 0x2c5e7acc;
    uStack_6c = 0x18;
    uStack_7c = 0;
    uStack_78 = 0;
    uStack_74 = 0;
    uStack_70 = 0;
    uVar2 = func_0x0c07b3c8(&uStack_a0,0x2c6a6ff8);
    uVar2 = func_0x0c07b19c(uVar2,*(undefined4 *)(param_2 + 0x18));
    func_0x0c07b3c8(uVar2,0x2c62afc6);
    uVar2 = func_0x0c37e604(&uStack_a0,&uStack_c0);
    func_0x0c07b3c8(uVar2,0x2c6dfa30);
    func_0x0c07752a(&bStack_b4,auStack_9c);
    if (-1 < (int)((uint)bStack_b4 << 0x1f)) {
      uStack_b0 = (uint)(bStack_b4 >> 1);
      puStack_ac = auStack_b3;
    }
    func_0x0c0782c0(param_1,puStack_ac,uStack_b0);
    func_0x0c0761d8(&bStack_b4);
    func_0x0c07b534(&uStack_a8);
    func_0x0c0761d8(&uStack_c0);
  }
  return param_1;
}


