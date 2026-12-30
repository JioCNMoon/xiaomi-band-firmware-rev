// FUN_0c6f1ed0 @ 0xc6f1ed0  (thumb)

void FUN_0c6f1ed0(undefined4 param_1,int param_2,uint param_3,undefined1 param_4)

{
  undefined4 uVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uStack_11c;
  int iStack_118;
  undefined4 uStack_10c;
  undefined1 auStack_108 [248];
  uint uStack_10;
  int iStack_c;
  
  iStack_c = 0;
  uStack_11c = param_3;
  iStack_118 = param_2;
  while (uStack_11c != 0) {
    uStack_10c = 0;
    func_0x0c4c8980(auStack_108,0,0xf8);
    uVar1 = uStack_10c;
    uStack_10 = uStack_11c;
    if (uRam200e11cc - 4 <= uStack_11c) {
      uStack_10 = uRam200e11cc - 4;
    }
    uVar2 = param_4;
    if (iStack_c != 0) {
      uVar2 = 0xff;
    }
    uStack_10c._3_1_ = SUB41(uVar1,3);
    uStack_10c._0_3_ = CONCAT12((char)uStack_10,CONCAT11(cRam201384a4 + (char)iStack_c,uVar2));
    uVar3 = uStack_11c;
    if (uRam200e11cc - 4 < uStack_11c) {
      uVar3 = 1;
    }
    uVar2 = (undefined1)uVar3;
    if (uStack_11c <= uRam200e11cc - 4) {
      uVar2 = 0;
    }
    auStack_108[uStack_10 - 1] = uVar2;
    func_0x0c4c8db0((int)&uStack_10c + 3,iStack_118,uStack_10);
    iStack_118 = uStack_10 + iStack_118;
    uStack_11c = uStack_11c - uStack_10;
    reminder_start(&uStack_10c,(uStack_10 & 0xffff) + 4 & 0xffff);
    iStack_c = iStack_c + 1;
  }
  return;
}


