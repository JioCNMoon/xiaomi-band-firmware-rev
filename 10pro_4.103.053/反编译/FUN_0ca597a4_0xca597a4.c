// FUN_0ca597a4 @ 0xca597a4  (thumb)

int FUN_0ca597a4(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_a8;
  undefined1 auStack_a4 [128];
  undefined1 uStack_24;
  
  iVar2 = param_2 + 0x78;
  iVar3 = *(int *)(param_2 + 0xe4);
  iVar1 = FUN_0ca4eea8(iVar2,0x2ccfdf94,8);
  if (iVar1 == 0) {
    iVar2 = param_2 + 0x80;
  }
  if (iVar3 < 0) {
    FUN_0ca46938(auStack_a4,0x80,0x2ccfdfa0,iVar2,0x2ccfdfb0);
  }
  else {
    FUN_0ca46938(auStack_a4,0x80,0x2ccfdfb4,iVar2,0x2ccfdfb0,iVar3);
  }
  iVar2 = param_1 + 0x58;
  uStack_24 = 0;
  iVar1 = FUN_0ca28204(iVar2,auStack_a4,0x442);
  if (-1 < iVar1) {
    if ((param_3 == 0) &&
       (iStack_a8 = param_3, iStack_a8 = FUN_0ca279bc(iVar2,0x30a,&iStack_a8), iStack_a8 < 0)) {
      FUN_0ca265b8(iVar2);
      *(undefined4 *)(param_1 + 0x68) = 0;
      if (iStack_a8 != 0) {
        return iStack_a8;
      }
    }
    iVar1 = FUN_0ca279bc(iVar2,0x1801,0);
    return iVar1;
  }
  if (iVar1 == -2) {
    iVar1 = -0xe;
  }
  return iVar1;
}


