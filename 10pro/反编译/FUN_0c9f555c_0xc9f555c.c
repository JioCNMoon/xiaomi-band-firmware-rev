// FUN_0c9f555c @ 0xc9f555c  (thumb)

undefined4 FUN_0c9f555c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_50 [64];
  
  FUN_0c12a8bc(auStack_50,0x40,0x2ccbc794,0x2ccbc72c,param_1);
  iVar2 = iRam200eb944;
  while( true ) {
    if (iVar2 == 0x200eb940) {
      return 0;
    }
    iVar1 = func_0x0ca00a48(iVar2 + 8,auStack_50);
    if (iVar1 == 0) break;
    iVar2 = *(int *)(iVar2 + 4);
  }
  if (iVar2 == 0) {
    return 0;
  }
  return 1;
}


