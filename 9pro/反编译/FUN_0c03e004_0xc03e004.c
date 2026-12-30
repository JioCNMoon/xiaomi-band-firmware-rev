// FUN_0c03e004 @ 0xc03e004  (thumb)

undefined4 FUN_0c03e004(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((param_1 != 0) && (iVar2 = *(int *)(param_1 + 0x1c), iVar2 != 0)) goto LAB_0c03e018;
  uVar3 = 0xc3;
  while( true ) {
    iVar2 = FUN_0c064b8a(0x2c5d91ab,uVar3,0);
LAB_0c03e018:
    cVar1 = *(char *)(iVar2 + 6);
    if (cVar1 != '\0') break;
    uVar3 = 200;
  }
  *(char *)(iVar2 + 6) = cVar1 + -1;
  if ((cVar1 == '\x01') && ((int)((uint)*(byte *)(iVar2 + 7) << 0x1d) < 0)) {
    FUN_0c03a810();
  }
  return 0;
}


