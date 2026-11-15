//  @ 0xc3ba180  (thumb)

ulonglong FUN_0c3ba180(int param_1)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  uint uStack_58;
  int iStack_54;
  undefined1 auStack_4c [48];
  
  lVar3 = func_0x0c3e1a5c();
  if (*(int *)(param_1 + 0x30) == 0) {
    func_0x0c06b0e8(3,0x2c74c044,0x2c6eea2e,0x2c74c6fe);
    uVar2 = 1;
  }
  else {
    func_0x0c28b398(auStack_4c);
    uStack_58 = 0;
    iStack_54 = 0;
    iVar1 = func_0x0c4540c4(param_1,auStack_4c,&uStack_58);
    if (iVar1 == 0) {
      iVar1 = func_0x0c3b3264(1);
      if (iVar1 == 0) {
        func_0x0c06b0e8(3,0x2c74af86,0x2c6eea2e,0x2c74c6fe);
        return 2;
      }
      func_0x0c3b329c(iVar1,param_1,0x34,1);
      uVar2 = uStack_58;
      *(longlong *)(iVar1 + 0x78) =
           lVar3 + CONCAT44(iStack_54 * 1000 + (int)((ulonglong)uStack_58 * 1000 >> 0x20),
                            (int)((ulonglong)uStack_58 * 1000));
      uVar4 = timeHourHigh(iVar1);
      func_0x0c06b0e8(6,0x2c74afa3,0x2c6eea2e,0x2c74c6fe,uVar4,1,uVar2);
      return uVar4;
    }
    func_0x0c06b0e8(3,0x2c74c075,0x2c6eea2e,0x2c74c6fe);
    uVar2 = 3;
  }
  return (ulonglong)uVar2;
}


