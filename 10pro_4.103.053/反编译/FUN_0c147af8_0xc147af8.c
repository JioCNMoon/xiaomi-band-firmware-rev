// FUN_0c147af8 @ 0xc147af8  (thumb)

void FUN_0c147af8(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  code *pcVar6;
  int *piVar7;
  int iVar8;
  
  if (((2 < *(byte *)(param_2 + 0x58)) && (*(char **)(param_2 + 0x1c) != (char *)0x0)) &&
     (**(char **)(param_2 + 0x1c) != '\0')) {
    if (*(int *)(param_2 + 0x2c) != 0) {
      iVar4 = FUN_0c145a9c(param_1,param_3,4);
      FUN_0c17a1e8(*(undefined4 *)(iVar4 + 0x70),param_2,100);
      if ((int)((uint)*(byte *)(param_2 + 0x5c) << 0x19) < 0) {
        iVar2 = *(int *)(iVar4 + 0x70);
        uVar5 = FUN_0c17a290(*(undefined4 *)(param_2 + 0x1c));
        *(undefined4 *)(iVar2 + 0x1c) = uVar5;
      }
      piVar7 = *(int **)(iVar4 + 0x70);
      piVar7[4] = param_1;
      cVar1 = cRam20101470;
      if (cRam20101470 != '\0') {
        *(undefined2 *)(iVar4 + 0x75) = 0x6400;
        piVar7 = piRam20101460;
        if (piRam20101460 == (int *)0x0) {
          return;
        }
        do {
          pcVar6 = (code *)piVar7[5];
          while (pcVar6 != (code *)0x0) {
            (*pcVar6)(piVar7,iVar4);
            piVar7 = (int *)*piVar7;
            if (piVar7 == (int *)0x0) {
              return;
            }
            pcVar6 = (code *)piVar7[5];
          }
          piVar7 = (int *)*piVar7;
        } while (piVar7 != (int *)0x0);
        return;
      }
      cRam20101470 = cVar1;
      if ((*piVar7 != 0) && (iVar2 = FUN_0c13d740(*piVar7,0x80000), iVar2 != 0)) {
        cRam20101470 = 1;
        func_0x0c196174(*piVar7,0x20,iVar4);
        cRam20101470 = cVar1;
      }
      *(undefined2 *)(iVar4 + 0x75) = 0x6400;
      piVar7 = piRam20101460;
      do {
        if (piVar7 == (int *)0x0) {
          iVar4 = func_0x0c1960a4();
          if (iVar4 != 0) {
LAB_0c145dd0:
            iVar8 = *(int *)(iVar4 + 0x2a8);
            iVar2 = 0;
            if (iVar8 != 0) {
              do {
                iVar3 = FUN_0c145b7c(iVar4,iVar8);
                iVar8 = *(int *)(iVar8 + 0x6c);
                if (iVar3 != 0) {
                  iVar2 = iVar3;
                }
              } while (iVar8 != 0);
              if (iVar2 != 0) {
                return;
              }
            }
          }
          uRam20101468 = 1;
          return;
        }
        while ((code *)piVar7[5] == (code *)0x0) {
          piVar7 = (int *)*piVar7;
          if (piVar7 == (int *)0x0) {
            iVar4 = func_0x0c1960a4();
            if (iVar4 == 0) {
              uRam20101468 = 1;
              return;
            }
            goto LAB_0c145dd0;
          }
        }
        (*(code *)piVar7[5])(piVar7,iVar4);
        piVar7 = (int *)*piVar7;
      } while( true );
    }
    FUN_0c175ce8(2,0x2cbdae78,0x6c,0x2cd81430,0x2cbdaeb0);
  }
  return;
}


