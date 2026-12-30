// FUN_0c65a78e @ 0xc65a78e  (thumb)

int FUN_0c65a78e(undefined4 param_1,char *param_2,int param_3,undefined1 param_4)

{
  int iVar1;
  undefined1 auStack_20 [4];
  int aiStack_1c [2];
  
  auStack_20[0] = param_4;
  iVar1 = FUN_0c65a47c();
  if (iVar1 == 1) {
    if (0xa00 < param_3) {
      return -1;
    }
  }
  else if (0x200 < param_3) {
    return -1;
  }
  iVar1 = FUN_0c65a47c();
  if ((iVar1 == 1) && (*param_2 != 'Z')) {
    FUN_0c65640c(aiStack_1c);
    iVar1 = iRam20127614;
    iRam20127614 = aiStack_1c[0];
    if (((aiStack_1c[0] - iVar1 < 0) || (0x5db < aiStack_1c[0] - iVar1)) &&
       (iVar1 = FUN_0c112640(param_1,auStack_20,1), iVar1 != 0)) {
      FUN_0c6563f8(10);
      iVar1 = FUN_0c112640(param_1,auStack_20,1);
      if (iVar1 != 0) {
        FUN_0c6563f8(10);
      }
    }
  }
  iVar1 = FUN_0c112640(param_1,param_2,param_3);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return -iVar1;
}


