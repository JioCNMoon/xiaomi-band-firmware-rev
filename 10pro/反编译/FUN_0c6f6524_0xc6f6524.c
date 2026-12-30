// FUN_0c6f6524 @ 0xc6f6524  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4
FUN_0c6f6524(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined1 auStack_2bc [256];
  uint3 uStack_1bc;
  undefined1 uStack_1b9;
  char acStack_1b8 [5];
  undefined1 auStack_1b3 [251];
  int aiStack_b8 [2];
  undefined1 auStack_b0 [156];
  int iStack_14;
  int iStack_10;
  undefined4 uStack_c;
  
  uStack_2c4 = param_1;
  FUN_0c4161f0(0x2cd8e7d8,0x2cd8e42b,0x2cd8efa0,0xd2,param_2);
  aiStack_b8[1] = 0;
  func_0x0c4c8980(auStack_b0,0,0x9c);
  aiStack_b8[0] = 0xa0;
  FUN_0c6f6400(uStack_2c4,param_2,aiStack_b8 + 1,aiStack_b8);
  FUN_0c4161f0(0x2cd8e818,0x2cd8e42b,0x2cd8efa0,0xd6,aiStack_b8[0]);
  iStack_10 = FUN_0c415ebc();
  FUN_0c4161f0(0x2cd8e43c,0x2cd8e42b,0x2cd8efa0,0xd9,iStack_10);
  if (iStack_10 == 0) {
    uStack_c = 0xffffffff;
    _uStack_1bc = 0;
    func_0x0c4c8980(acStack_1b8,0,0xfe);
    FUN_0c6f5fe8(&uStack_1bc,6);
    FUN_0c6f6010(&uStack_1bc,6);
    uStack_1bc = (uint3)(ushort)uStack_1bc;
    func_0x0c4c8db0(auStack_1b3,aiStack_b8 + 1,aiStack_b8[0]);
    acStack_1b8[0] = (char)aiStack_b8[0] + '\x04';
    uStack_2c0 = 0;
    func_0x0c4c8980(auStack_2bc,0,0xfe);
    iStack_14 = FUN_0c415fc8(&uStack_1bc,aiStack_b8[0] + 9,&uStack_2c0,0x102);
    FUN_0c4161f0(0x2cd8e854,0x2cd8e42b,0x2cd8efa0,0xee,iStack_14);
    if (0 < iStack_14) {
      FUN_0c4161f0(0x2cd8e89c,0x2cd8e42b,0x2cd8efa0,0xf3,iStack_14);
      if ((*(char *)((int)&uStack_2c4 + iStack_14 + 2) == -0x70) &&
         (*(char *)((int)&uStack_2c4 + iStack_14 + 3) == '\0')) {
        uStack_c = 0;
      }
      else {
        FUN_0c4161f0(0x2cd8e8d4,0x2cd8e42b,0x2cd8efa0,0xf5,
                     *(undefined1 *)((int)&uStack_2c4 + iStack_14 + 2),
                     *(undefined1 *)((int)&uStack_2c4 + iStack_14 + 3));
      }
    }
    *param_4 = 0;
    FUN_0c415f6c();
  }
  else {
    FUN_0c4161f0(0x2cd8e480,0x2cd8e42b,0x2cd8efa0,0xdb,iStack_10);
    uStack_c = 0x39;
  }
  return uStack_c;
}


