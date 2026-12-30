// FUN_0c4d8530 @ 0xc4d8530  (thumb)

void FUN_0c4d8530(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = func_0x0c4c79e0();
  iVar3 = *(int *)(param_1 + 0xc);
  cVar1 = FUN_0c4ba58c(0);
  if (((cVar1 == '\x02') && (9 < *(byte *)(iVar3 + 8) - 1)) && (cRam20114b70 != '\0')) {
    func_0x0c4c91b0(uVar2,2);
    FUN_0c4bc2ac();
    return;
  }
  return;
}


