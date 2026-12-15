// FUN_0c55043c @ 0xc55043c  (thumb)

void FUN_0c55043c(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  
  piVar2 = *(int **)(param_1 + 0x10);
  do {
    while( true ) {
      if ((int *)(param_1 + 0x14) == piVar2) {
        return;
      }
      piVar1 = (int *)piVar2[4];
      if ((piVar1 != (int *)0x0) && ((char)piVar1[3] != '\0')) {
        *(int **)(param_1 + 0x70) = piVar1;
        if (*(code **)(*piVar1 + 8) != (code *)0xc54f409) {
          (**(code **)(*piVar1 + 8))();
        }
        iVar3 = piVar1[2];
        if (iVar3 == 0) {
          iVar3 = 0x2cc2ee18;
        }
        FUN_0ca4ef40(6,0,0x2cc2ee60,0x2cc2ee20,iVar3,piVar1,(char)piVar1[3]);
        *(undefined4 *)(param_1 + 0x70) = 0;
      }
      piVar1 = (int *)piVar2[1];
      if ((int *)piVar2[1] == (int *)0x0) break;
      do {
        piVar2 = piVar1;
        piVar1 = (int *)*piVar2;
      } while (piVar1 != (int *)0x0);
    }
    do {
      piVar1 = (int *)piVar2[2];
      bVar4 = piVar2 == (int *)*piVar1;
      piVar2 = piVar1;
      if (bVar4) break;
      piVar2 = (int *)piVar1[2];
    } while (piVar1 != (int *)*piVar2);
  } while( true );
}


