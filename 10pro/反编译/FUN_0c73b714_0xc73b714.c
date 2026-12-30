// FUN_0c73b714 @ 0xc73b714  (thumb)

void FUN_0c73b714(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined2 *puVar5;
  
  do {
    puVar1 = (undefined4 *)FUN_0c72acd0(param_1 + (param_2 + 3) * 8);
    if (puVar1 == (undefined4 *)0x0) {
      return;
    }
    puVar5 = (undefined2 *)*puVar1;
    status_init(puVar1 + -2);
    if (puVar5 == (undefined2 *)0x0) {
      return;
    }
    for (piVar4 = *(int **)(*piRam2013bdb4 + 0x10); piVar4 != (int *)0x0; piVar4 = (int *)piVar4[-2]
        ) {
      if ((param_1 == *piVar4) && ((short)piVar4[2] == puVar5[2])) {
        iVar2 = FUN_0c73a8dc(param_1,piVar4,puVar5,param_2);
        goto LAB_0c73b768;
      }
    }
    iVar2 = 1;
    puVar5[1] = *puVar5;
LAB_0c73b768:
    iVar3 = FUN_0c73ac18(param_1,puVar5,iVar2,param_2);
    if (iVar3 != 0) {
      return;
    }
    if (iVar2 == 0) {
      return;
    }
  } while( true );
}


