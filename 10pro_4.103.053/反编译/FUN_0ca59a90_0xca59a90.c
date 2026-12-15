// FUN_0ca59a90 @ 0xca59a90  (thumb)

int FUN_0ca59a90(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iStack_a0;
  undefined1 auStack_9c [128];
  undefined1 uStack_1c;
  
  iVar1 = FUN_0ca4eea8(param_2,0x2ccfdf94,8);
  if (iVar1 == 0) {
    param_2 = param_2 + 8;
  }
  FUN_0ca46938(auStack_9c,0x80,0x2ccfdfa0,param_2,0x2ccfdfc8);
  iVar2 = param_1 + 0x58;
  uStack_1c = 0;
  iVar1 = FUN_0ca28204(iVar2,auStack_9c,0x442);
  if (-1 < iVar1) {
    if ((param_3 == 0) &&
       (iStack_a0 = param_3, iStack_a0 = FUN_0ca279bc(iVar2,0x30a,&iStack_a0), iStack_a0 < 0)) {
      FUN_0ca265b8(iVar2);
      *(undefined4 *)(param_1 + 0x68) = 0;
      if (iStack_a0 != 0) {
        return iStack_a0;
      }
    }
    iVar1 = FUN_0ca279bc(iVar2,0x1801,1);
    if ((iVar1 == 0) && (iVar1 = FUN_0ca279bc(iVar2,0x1803,4), iVar1 == 0)) {
      iVar1 = FUN_0ca279bc(iVar2,0x1807,1);
    }
    return iVar1;
  }
  if (iVar1 == -2) {
    iVar1 = -0xe;
  }
  return iVar1;
}


