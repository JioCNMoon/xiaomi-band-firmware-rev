// FUN_0c913ae0 @ 0xc913ae0  (thumb)

int FUN_0c913ae0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  
  if ((puRam2011aa48 != (uint *)0x0) && (iVar1 = FUN_0c913344(0x10), iVar1 != 0)) {
    uVar5 = *puRam2011aa48;
    if (uVar5 != 0) {
      uVar10 = 0;
      puVar6 = puRam2011aa48;
      do {
        uVar8 = puVar6[uVar10 + 1];
        if (uVar8 != 0) {
          do {
            puVar9 = *(undefined4 **)(uVar8 + 0xc);
            if ((((puVar9 != (undefined4 *)0x0) && (*(char *)(puVar9 + 3) != '\0')) &&
                (puVar9[4] != 0)) && (iVar2 = func_0x0c597140(puVar9[4],param_1), iVar2 == 0)) {
              iVar7 = *(int *)(uVar8 + 4);
              iVar2 = func_0x0c5975d8(param_1);
              piVar3 = (int *)FUN_0ca58054(0x14);
              if (piVar3 != (int *)0x0) {
                iVar4 = FUN_0ca57fd4(puVar9[1]);
                *piVar3 = iVar4;
                if (iVar4 == 0) {
                  FUN_0ca57f88(piVar3);
                }
                else {
                  func_0x0c595e30(iVar4,*puVar9,puVar9[1]);
                  piVar3[1] = puVar9[1];
                  piVar3[2] = puVar9[2];
                  FUN_0c9133c4(iVar1,iVar7 + iVar2 + 1,piVar3);
                }
              }
            }
            uVar8 = *(uint *)(uVar8 + 0x10);
          } while (uVar8 != 0);
          uVar5 = *puRam2011aa48;
          puVar6 = puRam2011aa48;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < uVar5);
    }
    return iVar1;
  }
  return 0;
}


