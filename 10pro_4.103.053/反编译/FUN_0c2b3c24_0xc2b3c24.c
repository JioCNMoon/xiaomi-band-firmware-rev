// FUN_0c2b3c24 @ 0xc2b3c24  (thumb)

void FUN_0c2b3c24(int param_1,int param_2)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  
  *(int *)(param_1 + 0x18) = param_2;
  FUN_0c2ad9a8(param_2 + 0x1e8,*(undefined4 *)(param_2 + 0x1ec),param_1,param_1 + 0x28);
  if ((*(int *)(param_2 + 0x1c4) != 0) &&
     (pcVar1 = *(code **)(*(int *)(param_2 + 0x1c4) + 0x3c), pcVar1 != (code *)0x0)) {
    (*pcVar1)(param_1,param_2);
  }
  piVar3 = (int *)(param_2 + 0x13c);
  do {
    piVar3 = piVar3 + 1;
    for (piVar2 = (int *)*piVar3; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[1]) {
      while (*(code **)(*piVar2 + 0x2c) == (code *)0xc296b35) {
        piVar2 = (int *)piVar2[1];
        if (piVar2 == (int *)0x0) goto joined_r0x0c2972fa;
      }
      (**(code **)(*piVar2 + 0x2c))(piVar2,param_1,1,0,0);
    }
joined_r0x0c2972fa:
    if (piVar3 == (int *)(param_2 + 0x144)) {
      return;
    }
  } while( true );
}


