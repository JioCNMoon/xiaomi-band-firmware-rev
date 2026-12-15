// FUN_0ca599f4 @ 0xca599f4  (thumb)

int FUN_0ca599f4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iStack_a0;
  undefined1 auStack_9c [128];
  undefined1 uStack_1c;
  
  iVar2 = param_1 + 0x78;
  iVar1 = FUN_0ca4eea8(iVar2,0x2ccfdf94,8);
  if (iVar1 == 0) {
    iVar2 = param_1 + 0x80;
  }
  FUN_0ca46938(auStack_9c,0x80,0x2ccfdfa0,iVar2,0x2ccfdfc8);
  iVar2 = param_1 + 0x38;
  uStack_1c = 0;
  iVar1 = FUN_0ca28204(iVar2,auStack_9c,0x441);
  if (-1 < iVar1) {
    if ((param_2 == 0) &&
       (iStack_a0 = param_2, iStack_a0 = FUN_0ca279bc(iVar2,0x30a,&iStack_a0), iStack_a0 < 0)) {
      FUN_0ca265b8(iVar2);
      *(undefined4 *)(param_1 + 0x48) = 0;
      if (iStack_a0 != 0) {
        return iStack_a0;
      }
    }
    iVar1 = FUN_0ca279bc(iVar2,0x1801,1);
    return iVar1;
  }
  if (iVar1 == -2) {
    iVar1 = -0xe;
  }
  return iVar1;
}


