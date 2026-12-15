// FUN_0c768b84 @ 0xc768b84  (thumb)

void FUN_0c768b84(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x44);
  if (piVar2 != (int *)0x0) {
    FUN_0ca4ef40(6,0,0x2cc8bf08,0x2cc8b690,0x2cddc034);
    (*pcRam200eaec4)(piVar2[1],0x2cc8bee4);
    iVar1 = *piVar2;
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 0x1c))(iVar1,0,1);
      (**(code **)(*piVar2 + 0x20))(*piVar2,1);
      (**(code **)(*piVar2 + 0x10))(*piVar2,0x13,0);
      (**(code **)(*piVar2 + 0x18))(*piVar2,0);
      FUN_0c768204(*piVar2);
    }
    func_0x0c596b38(piVar2);
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  return;
}


