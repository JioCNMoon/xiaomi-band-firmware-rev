// DI0h @ 0xc178dc4  (thumb)

void DI0h(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  if ((-1 < *(int *)(param_1 + 0x4b0)) && (*(int *)(param_1 + 0x4b0) != 1)) {
    FUN_0c0f9e48();
  }
  iVar1 = *(int *)(param_1 + 0x4b4);
  if (((-1 < iVar1) && (iVar1 != 2)) && (iVar1 != *(int *)(param_1 + 0x4b0))) {
    FUN_0c0f9e48();
  }
  if (0 < *(int *)(param_1 + 0x4ac)) {
    FUN_0c0f9e48();
  }
  *(undefined4 *)(param_1 + 0x4b4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x4ac) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x4b0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x4b4) = param_2[1];
  *(undefined4 *)(param_1 + 0x4b0) = param_2[2];
  *(undefined4 *)(param_1 + 0x4ac) = *param_2;
  return;
}


