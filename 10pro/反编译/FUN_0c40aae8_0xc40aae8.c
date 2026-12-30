// FUN_0c40aae8 @ 0xc40aae8  (thumb)

void FUN_0c40aae8(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c4c79e0();
  iVar2 = *(int *)(iVar1 + 4);
  iVar1 = func_0x0c4c8000(*(undefined4 *)(iVar2 + 0x34));
  iVar1 = iVar1 - *(int *)(iVar2 + 0x58);
  if (*(char *)(iVar2 + 0x60) == '\0') {
    func_0x0c4c90a8(*(undefined4 *)(iVar2 + 0x34),iVar1,1);
  }
  if (*(code **)(iVar2 + 0x4c) != (code *)0x0) {
    (**(code **)(iVar2 + 0x4c))(iVar1);
  }
  FUN_0c40aa64(iVar2);
  return;
}


