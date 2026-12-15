// FUN_0c9ab518 @ 0xc9ab518  (thumb)

void FUN_0c9ab518(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined1 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uStack_24;
  undefined1 uStack_22;
  
  iVar2 = 0x2011f194;
  iVar3 = 0x2011f1a0;
  uStack_24 = param_3;
  uStack_22 = param_4;
  do {
    if (*(char *)(iVar2 + 0x1b) != -1) {
      if (*(code **)(iVar2 + -4) != (code *)0x0) {
        (**(code **)(iVar2 + -4))(*(char *)(iVar2 + 0x1b),0x6002,&uStack_24);
      }
      while (iVar1 = FUN_0c99ce64(iVar3), iVar1 != 0) {
        FUN_0c99cc54();
      }
      iVar1 = FUN_0c99ce64(iVar2);
      while (iVar1 != 0) {
        FUN_0c99cc54();
        iVar1 = FUN_0c99ce64(iVar2);
      }
      *(undefined1 *)(*(byte *)(iVar2 + 0x1b) + 0x2011f220) = 0;
      *(undefined4 *)(iVar2 + -4) = 0;
      *(undefined1 *)(iVar2 + 0x1b) = 0xff;
    }
    iVar2 = iVar2 + 0x24;
    iVar3 = iVar3 + 0x24;
  } while (iVar2 != 0x2011f224);
  return;
}


