// FUN_0c2029ac @ 0xc2029ac  (thumb)

void FUN_0c2029ac(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  if ((-1 < *(int *)(param_1 + 0x5bc)) && (*(int *)(param_1 + 0x5bc) != 1)) {
    FUN_0ca2661c();
  }
  iVar1 = *(int *)(param_1 + 0x5c0);
  if (((-1 < iVar1) && (iVar1 != 2)) && (iVar1 != *(int *)(param_1 + 0x5bc))) {
    FUN_0ca2661c();
  }
  if (0 < *(int *)(param_1 + 0x5b8)) {
    FUN_0ca2661c();
  }
  *(undefined4 *)(param_1 + 0x5c0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x5b8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x5bc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x5c0) = param_2[1];
  *(undefined4 *)(param_1 + 0x5bc) = param_2[2];
  *(undefined4 *)(param_1 + 0x5b8) = *param_2;
  return;
}


