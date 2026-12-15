// FUN_0c8ff158 @ 0xc8ff158  (thumb)

void FUN_0c8ff158(char *param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ushort *puVar5;
  int *piVar6;
  int *piVar7;
  
  if (((param_1 == (char *)0x0) || (*param_1 != '\0')) ||
     (iVar2 = *(int *)(param_1 + 0x114), iVar2 == 0)) {
    return;
  }
  uVar3 = (uint)*(ushort *)(iVar2 + 0xc);
  if ((uVar3 != 0) && (piVar6 = *(int **)(iVar2 + 0x10), piVar6 != (int *)0x0)) {
    FUN_0ca46c70(0x2ccd6a34);
    iVar2 = FUN_0ca46f2c(0x2ccd6a34,0x2cc736a8);
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2ccd6a54,0x2ccd64ec,0x2ce05360);
    }
    else {
      piVar7 = piVar6 + uVar3 * 2;
      do {
        while (((*piVar6 != 0 && (puVar5 = (ushort *)piVar6[1], puVar5 != (ushort *)0x0)) &&
               (uVar1 = *puVar5, 1 < uVar1))) {
          FUN_0ca47ba0(iVar2,0x2ccd6a80);
          uVar4 = 0;
          puVar5 = puVar5 + 1;
          do {
            if ((uVar4 != 0) && (FUN_0ca47704(0x2cbdab6c,1,2,iVar2), (uVar4 & 0xf) == 0)) {
              FUN_0ca47704(0x2ccd6a84,1,5,iVar2);
            }
            puVar5 = (ushort *)((int)puVar5 + 1);
            uVar4 = uVar4 + 1;
            FUN_0ca47ba0(iVar2,0x2ccbd79c,*(undefined1 *)puVar5);
          } while ((uVar4 & 0xffff) < (uVar1 - 1 & 0xffff));
          piVar6 = piVar6 + 2;
          FUN_0ca47704(0x2ccd6a8c,1,4,iVar2);
          if (piVar6 == piVar7) goto LAB_0c8ff1f6;
        }
        piVar6 = piVar6 + 2;
      } while (piVar6 != piVar7);
LAB_0c8ff1f6:
      FUN_0ca47014(iVar2);
      FUN_0ca4ef40(6,0,0x2ccd6a94,0x2ccd64ec,0x2ce05360,uVar3);
    }
  }
  return;
}


