// FUN_0cad7b08 @ 0xcad7b08  (thumb)

int FUN_0cad7b08(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  if (*(char *)(*(int *)(param_1 + 0x2a4) + 0x22) == '\0') {
    uVar2 = FUN_0ca9d0a0(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),
                         *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c));
  }
  else {
    uVar2 = 0;
  }
  *(undefined8 *)(param_1 + 0x28) = uVar2;
  iVar1 = FUN_0ca9d918((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,0x4072c000);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}


