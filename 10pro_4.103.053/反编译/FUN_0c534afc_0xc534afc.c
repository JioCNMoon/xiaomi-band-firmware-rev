// FUN_0c534afc @ 0xc534afc  (thumb)

void FUN_0c534afc(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  if (-1 < param_3) {
    piVar1 = (int *)(*(int *)(param_1 + 4) + 0x30);
    piVar3 = (int *)*piVar1;
    piVar2 = piVar1;
    if (piVar3 != (int *)0x0) {
      do {
        if (piVar3[4] < param_3) {
          piVar4 = (int *)piVar3[1];
        }
        else {
          piVar4 = (int *)*piVar3;
          piVar2 = piVar3;
        }
        piVar3 = piVar4;
      } while (piVar4 != (int *)0x0);
      if ((piVar1 != piVar2) && (piVar2[4] <= param_3)) {
        iVar6 = piVar2[5];
        piVar1 = (int *)FUN_0c9c1e5c(0x10);
        iVar5 = *(int *)(param_1 + 4);
        if (piVar1 != (int *)0x0) {
          *piVar1 = iVar6;
          piVar1[1] = param_3;
          piVar1[2] = param_2;
          piVar1[3] = iVar5;
        }
        iVar5 = FUN_0c39f958(*(undefined4 *)(iVar5 + 0x14));
        FUN_0c39f9cc(iVar5,&UNK_0c536481,piVar1,0xc5349b9,param_4);
        if (iVar5 != 0) {
          piVar1 = *(int **)(iVar5 + 4);
          if ((piVar1 != (int *)0x0) && (iVar6 = piVar1[1], piVar1[1] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)(*piVar1 + 8))(piVar1);
            FUN_0c9c1c5c(piVar1);
          }
          FUN_0c9c1e9c(iVar5,8);
          return;
        }
        return;
      }
    }
  }
  return;
}


