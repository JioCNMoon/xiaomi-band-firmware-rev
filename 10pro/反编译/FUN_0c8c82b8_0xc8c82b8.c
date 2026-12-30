// FUN_0c8c82b8 @ 0xc8c82b8  (thumb)

void FUN_0c8c82b8(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  if (*(code **)(*param_1 + 0x30) == (code *)&UNK_0c9841d5) {
    piVar5 = (int *)param_1[0xd];
  }
  else {
    piVar5 = (int *)(**(code **)(*param_1 + 0x30))();
  }
  do {
    if (piVar5 == (int *)0x0) {
      return;
    }
    while( true ) {
      iVar2 = piVar5[0x25];
      iVar4 = piVar5[0x2d];
      iVar3 = piVar5[0x1d];
      iVar1 = func_0x0ca00400(piVar5[5]);
      *param_2 = *param_2 + ((iVar4 + iVar2 + iVar3) - iVar1);
      iVar4 = piVar5[0x2e];
      iVar2 = piVar5[0x27];
      iVar3 = piVar5[0x1f];
      iVar1 = func_0x0ca007b8(piVar5[5]);
      param_2[1] = param_2[1] + ((iVar4 + iVar2 + iVar3) - iVar1);
      if (*(code **)(*piVar5 + 0x30) != (code *)&UNK_0c9841d5) break;
      piVar5 = (int *)piVar5[0xd];
      if (piVar5 == (int *)0x0) {
        return;
      }
    }
    piVar5 = (int *)(**(code **)(*piVar5 + 0x30))(piVar5);
  } while( true );
}


