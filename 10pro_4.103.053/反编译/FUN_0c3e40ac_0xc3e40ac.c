// FUN_0c3e40ac @ 0xc3e40ac  (thumb)

void FUN_0c3e40ac(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  undefined1 **ppuStack_24;
  
  if (param_1 == 0) {
    if (iRam200d7038 < 3) {
      puStack_2c = &stack0xfffffffc;
      ppuStack_24 = &puStack_2c;
      uStack_28 = 0x2cc1b670;
      FUN_0ca4ef40(iRam2cdae82c,iRam2cdae82c >> 0x1f,0x2cc1d08c,0x2cc1b700,&uStack_28);
    }
    return;
  }
  if (*(int *)(param_1 + 0x214) != 0) {
    piVar2 = *(int **)(param_1 + 0x210);
    piVar1 = *(int **)(*(int *)(param_1 + 0x20c) + 4);
    *(int **)(*piVar2 + 4) = piVar1;
    *piVar1 = *piVar2;
    *(undefined4 *)(param_1 + 0x214) = 0;
    while (piVar2 != (int *)(param_1 + 0x20c)) {
      piVar1 = (int *)piVar2[6];
      piVar3 = (int *)piVar2[1];
      if (piVar1 == piVar2 + 2) {
        (**(code **)(*piVar1 + 0x10))();
      }
      else if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x14))();
      }
      FUN_0c9c1eac(piVar2,0x20);
      piVar2 = piVar3;
    }
  }
  return;
}


