// FUN_0c64a5fc @ 0xc64a5fc  (thumb)

undefined4 FUN_0c64a5fc(int param_1)

{
  if ((**(int **)(param_1 + 0xc) != 0x2000004) && (**(int **)(param_1 + 0xc) != 0x1000004)) {
    return 0;
  }
  if (cRam20106a8c != '\0') {
    if ((iRam20106a90 != 0) && (*(code **)(iRam20106a90 + 0x10) != (code *)0x0)) {
      (**(code **)(iRam20106a90 + 0x10))(iRam20106a90,3);
    }
    FUN_0c8aba64();
    return 1;
  }
  return 1;
}


