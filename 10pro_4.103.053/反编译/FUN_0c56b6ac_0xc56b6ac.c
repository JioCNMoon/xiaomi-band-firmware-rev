// FUN_0c56b6ac @ 0xc56b6ac  (thumb)

void FUN_0c56b6ac(int param_1)

{
  undefined1 auStack_e0 [8];
  undefined2 uStack_d8;
  undefined4 uStack_18;
  
  func_0x0c596e18(auStack_e0,0,0xd0);
  uStack_18 = 0x10000;
  uStack_d8 = 0x605;
  auStack_e0[0] = 2;
  FUN_0c287554(*(undefined4 *)(param_1 + 0x10),auStack_e0,uRam2cdbc2a0);
  if (cRam20104360 != '\0') {
    cRam20104360 = '\0';
  }
  if (*(int *)(param_1 + 0x100) != 0) {
    FUN_0c5613e4();
    FUN_0c561020(param_1 + 0x10c,*(undefined4 *)(param_1 + 0x100));
    *(undefined4 *)(param_1 + 0x100) = 0;
  }
  if (*(char *)(param_1 + 0x18) != '\0') {
    *(undefined1 *)(param_1 + 0x18) = 0;
  }
  if (*(char *)(param_1 + 0xc0) != '\0') {
    *(undefined1 *)(param_1 + 0xc0) = 0;
  }
  return;
}


