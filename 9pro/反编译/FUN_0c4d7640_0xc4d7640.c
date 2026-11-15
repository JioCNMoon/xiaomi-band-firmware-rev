//  @ 0xc4d7640  (thumb)

void FUN_0c4d7640(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  func_0x0c0ec354(*(undefined4 *)(param_1 + 0x4c));
  piVar1 = *(int **)(param_1 + 0x54);
  do {
    if (piVar1 == (int *)(param_1 + 0x50)) {
LAB_0c4d7678:
      if (*(int *)(param_1 + 0x4c) == 0) {
        func_0x0c06b0e8(3,0x2c642fbd,0x2c640109,0x2c6459cd);
      }
      else {
        func_0x0c03cc28();
      }
      return;
    }
    if (piVar1[3] == param_2) {
      iVar2 = *piVar1;
      *(int *)piVar1[1] = iVar2;
      *(int *)(iVar2 + 4) = piVar1[1];
      *piVar1 = 0;
      piVar1[1] = 0;
      func_0x0c0e0aa0();
      goto LAB_0c4d7678;
    }
    piVar1 = (int *)piVar1[1];
  } while( true );
}


