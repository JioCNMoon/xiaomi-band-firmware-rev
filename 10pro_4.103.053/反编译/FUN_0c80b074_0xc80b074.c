// FUN_0c80b074 @ 0xc80b074  (thumb)

undefined2 FUN_0c80b074(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  
  if (iRam20114170 == 0) {
    return 0;
  }
  if (param_1 == 1) {
    iVar2 = iRam20114170 + 0x74;
  }
  else {
    iVar2 = iRam20114170 + 0x68;
  }
  uVar1 = func_0x0c595b18(iVar2);
  return uVar1;
}


