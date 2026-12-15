// FUN_0c8b9170 @ 0xc8b9170  (thumb)

void FUN_0c8b9170(int param_1)

{
  ushort uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  if (((param_1 != 0) && (piVar2 = *(int **)(param_1 + 4), piVar2 != (int *)0x0)) &&
     (piVar3 = piRam20116fc0, piRam20116fc0 != (int *)0x20116fc0)) {
    do {
      if (piVar3 == piVar2) {
        if (piVar2 == (int *)0x0) {
          FUN_0ca4ef40(3,0,0x2ccc8e6c,0x2cc66bd0,0x2cdfc888);
        }
        else {
          piVar3 = piVar2 + 9;
          do {
            for (piVar4 = (int *)*piVar3; piVar3 != piVar4; piVar4 = (int *)*piVar4) {
              uVar1 = *(ushort *)(piVar4 + 6);
              switch(uVar1 >> 0xc) {
              case 1:
                FUN_0c8baf58(uVar1,piVar4);
                break;
              case 2:
                FUN_0c8bc9a0(uVar1,piVar4);
                break;
              case 3:
                FUN_0c8bfce4(uVar1,piVar4);
                break;
              case 4:
                FUN_0c8be394(uVar1,piVar4);
              }
            }
            piVar3 = piVar3 + 2;
          } while (piVar3 != piVar2 + 0x27);
        }
        return;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x20116fc0);
  }
  return;
}


