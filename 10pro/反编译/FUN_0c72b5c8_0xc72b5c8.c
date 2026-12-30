// FUN_0c72b5c8 @ 0xc72b5c8  (thumb)

void FUN_0c72b5c8(int param_1)

{
  char cVar1;
  byte bVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  undefined4 uVar11;
  int iStack_28;
  undefined4 uStack_24;
  
  puVar6 = *(undefined4 **)(param_1 + 4);
  iStack_28 = 0;
  uStack_24 = 0;
  if (puVar6 != (undefined4 *)0x0) {
    cVar1 = *(char *)(puVar6 + 4);
    *(char *)(puVar6 + 4) = cVar1 + -1;
    if ((char)(cVar1 + -1) == '\0') {
      status_init(*puVar6);
      status_init(puVar6[1]);
      status_init(puVar6[2]);
      status_init(puVar6);
    }
    *(undefined4 *)(param_1 + 4) = 0;
  }
  FUN_0c780c98(uRam2013bd80);
  iVar7 = iRam2013bd8c;
  while (iVar8 = iVar7, iVar7 != 0) {
    while (iVar7 = *(int *)(iVar8 + -8), *(int *)(iVar8 + 4) == param_1) {
      uVar11 = *(undefined4 *)(iVar8 + 0xc);
      FUN_0c72ad28(0x2013bd8c,iVar8);
      status_init(uVar11);
      FUN_0c72ac34(&iStack_28,iVar8);
      iVar8 = iVar7;
      if (iVar7 == 0) goto LAB_0c72b62c;
    }
  }
LAB_0c72b62c:
  FUN_0c780ca8(uRam2013bd80);
  piVar10 = piRam2013bd74;
  iVar7 = iStack_28;
  while (piRam2013bd74 = piVar10, iVar7 != 0) {
    iVar8 = *(int *)(iVar7 + -8);
    FUN_0c72ad28(&iStack_28,iVar7);
    ctrl_start_reminder(*(undefined4 *)(iVar7 + 0x10));
    status_init(iVar7 + -8);
    piVar10 = piRam2013bd74;
    iVar7 = iVar8;
  }
  while (piVar9 = piVar10, piVar3 = piRam2013bd70, piVar10 != (int *)0x0) {
    while (piVar10 = (int *)piVar9[-1], param_1 == *piVar9) {
      FUN_0c72af30(0x2013bd74,piVar9);
      (*(code *)piVar9[3])(0,(char)piVar9[4],piVar9[1]);
      status_init(piVar9 + -1);
      piVar9 = piVar10;
      piVar3 = piRam2013bd70;
      if (piVar10 == (int *)0x0) goto joined_r0x0c72b68e;
    }
  }
joined_r0x0c72b68e:
  for (; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
    uVar5 = (uint)*(byte *)(piVar3 + 1);
    bVar2 = *(byte *)((int)piVar3 + 5);
    if ((uVar5 != bVar2) || (*(char *)((int)piVar3 + 6) != '\0')) {
      do {
        iVar7 = piVar3[uVar5 * 5 + 2];
        uVar4 = (uVar5 + 1) % 0x14;
        if (param_1 == iVar7) {
          piVar3[uVar5 * 5 + 2] = 0;
        }
        if (param_1 == iVar7) {
          piVar3[uVar5 * 5 + 4] = 0;
        }
        uVar5 = uVar4;
      } while (bVar2 != uVar4);
    }
  }
  status_init(param_1);
  return;
}


