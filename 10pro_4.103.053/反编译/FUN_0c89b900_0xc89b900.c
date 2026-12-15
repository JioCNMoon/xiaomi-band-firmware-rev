// FUN_0c89b900 @ 0xc89b900  (thumb)

void FUN_0c89b900(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  
  cVar5 = cRam20116bc5;
  if (cRam20116bc5 != '\0') {
    cVar5 = '\x01';
  }
  for (piVar1 = (int *)func_0x0c597308(0x200eb128); piVar1 != (int *)0x0;
      piVar1 = (int *)func_0x0c597628(0x200eb128,piVar1)) {
    iVar4 = *piVar1;
    FUN_0c89b874(iVar4,cVar5);
    iVar3 = *piVar1;
    uVar2 = (**(code **)(iVar4 + 0x10c))(iVar3);
    FUN_0c89b390(iVar3,uVar2,0);
  }
  return;
}


