// FUN_0c0762c4 @ 0xc0762c4  (thumb)

int FUN_0c0762c4(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  
  iVar2 = FUN_0c07ccbc(0);
  do {
    if (iVar2 == 0) {
      return 0;
    }
    iVar7 = *(int *)(iVar2 + 0x2d0);
    if (iVar7 != 0) {
      iVar5 = 0;
      piVar6 = (int *)(*(int *)(iVar2 + 0x2b4) + -4);
      do {
        piVar6 = piVar6 + 1;
        if (*piVar6 == param_1) {
          return 1;
        }
        piVar4 = *(int **)(*piVar6 + 8);
        if ((piVar4 != (int *)0x0) && (uVar1 = *(ushort *)(piVar4 + 0xc), uVar1 != 0)) {
          uVar8 = 0;
          piVar4 = (int *)(*piVar4 + -4);
          do {
            piVar4 = piVar4 + 1;
            if (param_1 == *piVar4) {
              return 1;
            }
            iVar3 = FUN_0c07593c(*(undefined4 *)(*piVar4 + 8),param_1);
            uVar8 = uVar8 + 1;
            if (iVar3 != 0) {
              return iVar3;
            }
          } while (uVar1 != uVar8);
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 != iVar7);
    }
    iVar2 = FUN_0c07ccbc(iVar2);
  } while( true );
}


