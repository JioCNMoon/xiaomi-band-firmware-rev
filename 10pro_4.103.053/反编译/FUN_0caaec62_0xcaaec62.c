// FUN_0caaec62 @ 0xcaaec62  (thumb)

undefined4 FUN_0caaec62(int param_1,int param_2,undefined4 param_3,undefined2 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined2 auStack_12 [3];
  
  auStack_12[0] = param_4;
  if (param_1 == 0) {
    uRam2013af82 = uRam200cebe0;
    FUN_0c1e7218();
    func_0x0cbbb388(0x2013af88,0,0x10);
    if (param_2 == 0) {
      return 1;
    }
  }
  else {
    iVar1 = FUN_0ca4ed90(param_1,0x2013af88,0x10);
    if (iVar1 != 0) {
      uRam2013af82 = uRam200cebe0;
      FUN_0c1e7218();
      func_0x0cbbb388(0x2013af88,param_1,0x10);
    }
    if (param_2 == 0) {
      iVar1 = FUN_0c1e7640(0x2cd07308,0x2013af9c,auStack_12);
      if (iVar1 != 0) {
        return 1;
      }
      iRam2013af9c = iRam2013af9c + 0x200;
      uVar2 = FUN_0caaf2b4(0x2cd07318);
      goto joined_r0x0caaecd6;
    }
  }
  iRam2013af9c = 0;
  uVar2 = FUN_0caaf2b4(0x2cd07318);
joined_r0x0caaecd6:
  if (3 < uVar2) {
    FUN_0c1e805c(0x2cd0736c,iRam2013af9c);
  }
  uVar3 = FUN_0c1e76d4(0x2cd07308,0x2013af9c,4);
  return uVar3;
}


