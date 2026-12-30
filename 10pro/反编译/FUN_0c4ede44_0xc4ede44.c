// FUN_0c4ede44 @ 0xc4ede44  (thumb)

undefined4 FUN_0c4ede44(undefined2 *param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  
  bVar2 = bRam20116dba;
  bVar1 = bRam20116542;
  if (param_2 == 0) {
    if (4 < bRam20116dba) {
      FUN_0c130d20(4,0x2cbbca48,0x2cb7aa24,0x2cd2b278,*param_1);
      return 0;
    }
    uVar3 = (uint)bRam20116db9;
    func_0x0c4c8db0(uVar3 * 0x1b0 + 0x20116548,param_1);
    uVar3 = uVar3 + 1;
    bRam20116dba = bVar2 + 1;
    bRam20116db9 = (char)uVar3 -
                   (((byte)((ulonglong)uVar3 * 0xcccccccd >> 0x20) & 0xfc) + (char)(uVar3 / 5));
    FUN_0c130d20(6,0x2cbbca88,0x2cb7aa24,0x2cd2b278,*param_1,bRam20116dba);
  }
  else {
    if (4 < bRam20116542) {
      FUN_0c130d20(4,0x2cbbc9dc,0x2cb7aa24,0x2cd2b278,*param_1);
      return 0;
    }
    uVar3 = (uint)bRam20116541;
    func_0x0c4c8db0(uVar3 * 0x1b0 + 0x20115cd0,param_1);
    uVar3 = uVar3 + 1;
    bRam20116542 = bVar1 + 1;
    bRam20116541 = (char)uVar3 -
                   (((byte)((ulonglong)uVar3 * 0xcccccccd >> 0x20) & 0xfc) + (char)(uVar3 / 5));
    FUN_0c130d20(6,0x2cbbca1c,0x2cb7aa24,0x2cd2b278,*param_1,bRam20116542);
  }
  return 1;
}


