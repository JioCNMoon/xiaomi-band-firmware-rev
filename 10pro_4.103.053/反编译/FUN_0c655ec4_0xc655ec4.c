// FUN_0c655ec4 @ 0xc655ec4  (thumb)

void FUN_0c655ec4(undefined4 param_1,char *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  FUN_0ca4ef40(6,0,0x2cc56490,0x2cc5646c,0x2cdcb0b4,param_1);
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    piVar1 = (int *)FUN_0c1ff578(param_2);
    if (piVar1 != (int *)0x0) {
      iVar2 = FUN_0c1ff808(piVar1,0x2ccedeec);
      iVar3 = FUN_0c1ff808(piVar1,0x2cc3c42c);
      if ((((iVar2 == 0) || (iVar4 = FUN_0c200298(iVar2), iVar4 == 0)) || (iVar3 == 0)) ||
         (iVar4 = FUN_0c2002b4(iVar3), iVar4 == 0)) {
        FUN_0ca4ef40(3,0,0x2cc564dc,0x2cc5646c,0x2cdcb0b4,param_2);
      }
      else {
        FUN_0ca4ef40(6,0,0x2cc56500,0x2cc5646c,0x2cdcb0b4,param_1,*(undefined4 *)(iVar2 + 0x18),
                     *(undefined4 *)(iVar2 + 0x1c),*(undefined4 *)(iVar3 + 0x10));
        if (*(int *)(iVar2 + 0x18) == 1 && *(int *)(iVar2 + 0x1c) == 0) {
          FUN_0c85fc68(0,*(undefined4 *)(iVar3 + 0x10));
        }
      }
      if (piVar1 == (int *)0x0) {
        return;
      }
      do {
        iVar2 = piVar1[3];
        piVar5 = (int *)*piVar1;
        if (-1 < iVar2 << 0x17) {
          if (piVar1[2] != 0) {
            FUN_0c1feff0();
            iVar2 = piVar1[3];
            if (iVar2 << 0x17 < 0) goto LAB_0c1ff01c;
          }
          if (piVar1[4] != 0) {
            (*pcRam200d2c80)();
            iVar2 = piVar1[3];
          }
        }
LAB_0c1ff01c:
        if ((-1 < iVar2 << 0x16) && (piVar1[10] != 0)) {
          (*pcRam200d2c80)();
        }
        (*pcRam200d2c80)(piVar1);
        piVar1 = piVar5;
        if (piVar5 == (int *)0x0) {
          return;
        }
      } while( true );
    }
    FUN_0ca4ef40(3,0,0x2cc564b4,0x2cc5646c,0x2cdcb0b4,param_2);
  }
  return;
}


