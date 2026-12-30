// FUN_0c3c9ca8 @ 0xc3c9ca8  (thumb)

void FUN_0c3c9ca8(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  if ((param_1 == (int *)0x0) || (piVar1 = param_1, param_1[0xb] == 0)) {
    FUN_0c06b0e8(4,0x2c74eb68,0x2c74ea2c,0x2c750c8a);
  }
  else {
    do {
      if ((code *)piVar1[0x18] != (code *)0x0) {
        (*(code *)piVar1[0x18])(param_1);
        break;
      }
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)0x0);
    iVar2 = param_1[0xb];
    FUN_0c1c2784(iVar2);
    param_1[0xb] = 0;
    FUN_0c06b0e8(6,0x2c74eb46,0x2c74ea2c,0x2c750c8a,iVar2,*(undefined2 *)((int)param_1 + 0x16),
                 (short)param_1[5]);
  }
  return;
}


