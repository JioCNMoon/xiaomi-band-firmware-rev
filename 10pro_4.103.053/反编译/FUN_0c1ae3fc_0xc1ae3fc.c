// FUN_0c1ae3fc @ 0xc1ae3fc  (thumb)

void FUN_0c1ae3fc(int *param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  
  iVar10 = param_1[2];
  piVar9 = (int *)param_1[3];
  uVar5 = (uint)*(byte *)(piVar9 + 3);
  do {
    uVar5 = uVar5 - 1;
    if (uVar5 == 0xffffffff) {
      uVar5 = 0;
      cVar1 = *(char *)((int)piVar9 + 0xe);
      uVar11 = 0;
      goto joined_r0x0c1ae438;
    }
    iVar6 = **(int **)(iVar10 + 0x44) + (param_1[10] + uVar5) * 0x18;
  } while (*(char *)(iVar6 + 9) == '\x03');
  cVar1 = *(char *)((int)piVar9 + 0xe);
  uVar11 = *(byte *)(iVar6 + 10) + 1;
  uVar5 = uVar11 & 0xff;
joined_r0x0c1ae438:
  if (cVar1 != '\0') {
    uVar4 = FUN_0c1b1860(*(undefined4 *)(iVar10 + 0x34),0x2cbbd404,5);
    iVar6 = FUN_0c1ae24c(iVar10,uVar4,0);
    if (iVar6 != 0) {
      iVar6 = *piVar9;
      goto LAB_0c1ae448;
    }
  }
  iVar6 = *piVar9;
  if ((iVar6 != 0) && (*(char *)((int)piVar9 + 0xd) != '\0')) goto LAB_0c1ae5d0;
LAB_0c1ae448:
  do {
    param_1[3] = iVar6;
    bVar2 = *(byte *)(piVar9 + 3);
    *(uint *)(*(int *)(param_1[2] + 0x44) + 4) =
         *(int *)(*(int *)(param_1[2] + 0x44) + 4) -
         ((uint)*(byte *)((int)param_1 + 0x32) - (uint)bVar2);
LAB_0c1ae45c:
    uVar11 = (uint)*(byte *)((int)param_1 + 0x32);
LAB_0c1ae460:
    if (bVar2 < uVar11) {
      uVar7 = uVar11 - 1;
      uVar11 = uVar7 & 0xff;
      *(char *)((int)param_1 + 0x32) = (char)uVar7;
      iVar6 = **(int **)(param_1[2] + 0x44) + (param_1[10] + uVar11) * 0x18;
      if ((*(char *)(iVar6 + 9) == '\x03') ||
         (iVar6 = *(int *)(*param_1 + 0x48) + *(short *)(iVar6 + 0xc) * 0xc, iVar6 == 0))
      goto LAB_0c1ae460;
      *(int *)(iVar6 + 8) = param_1[4];
      goto LAB_0c1ae45c;
    }
    *(char *)(param_1 + 0xd) = (char)uVar5;
    *(int *)(*(int *)(iVar10 + 0x44) + 0x1c) = piVar9[1];
    if (*piVar9 != 0) {
      iVar10 = piVar9[2];
      iVar6 = *(int *)(param_1[2] + 0x44);
      if (*(int *)(iVar6 + 0x10) <= iVar10) {
        return;
      }
      break;
    }
    iVar6 = piVar9[2];
    if (*(int *)(*(int *)(iVar10 + 0x44) + 0x10) <= iVar6) {
      return;
    }
    piVar9 = *(int **)(*(int *)(iVar10 + 0x44) + 0xc);
    uVar5 = iVar6 * 0x10;
    uVar11 = piVar9[iVar6 * 4];
    uVar7 = FUN_0c1b1860(*(undefined4 *)(iVar10 + 0x34),0x2cbbd404,5);
    param_1 = piVar9 + iVar6 * 4;
    if (uVar11 == uVar7) {
      uVar4 = FUN_0c1adc20(*(undefined4 *)(iVar10 + 0x34),0x2cbbd5e4,param_1[2]);
    }
    else {
      uVar4 = FUN_0c1adc20(*(undefined4 *)(iVar10 + 0x34),0x2cbbd604,piVar9[iVar6 * 4] + 0x10,
                           param_1[2]);
    }
    FUN_0c1a18c4(iVar10,uVar4);
LAB_0c1ae5d0:
    FUN_0c1a1d48(param_1,0x36,uVar11,0,0,0);
    iVar6 = *piVar9;
  } while( true );
LAB_0c1ae4bc:
  iVar3 = *(int *)(iVar6 + 0xc) + iVar10 * 0x10;
  uVar5 = (uint)*(byte *)(iVar3 + 0xc);
  do {
    uVar5 = uVar5 - 1;
    if (uVar5 == 0xffffffff) {
      uVar5 = 0;
      goto LAB_0c1ae4ec;
    }
    iVar8 = **(int **)(param_1[2] + 0x44) + (param_1[10] + uVar5) * 0x18;
  } while (*(char *)(iVar8 + 9) == '\x03');
  uVar5 = *(byte *)(iVar8 + 10) + 1;
LAB_0c1ae4ec:
  uVar11 = (uint)*(byte *)(piVar9 + 3);
  do {
    uVar11 = uVar11 - 1;
    if (uVar11 == 0xffffffff) {
      uVar11 = 0;
      goto LAB_0c1ae516;
    }
    iVar8 = **(int **)(param_1[2] + 0x44) + (param_1[10] + uVar11) * 0x18;
  } while (*(char *)(iVar8 + 9) == '\x03');
  uVar11 = *(byte *)(iVar8 + 10) + 1;
LAB_0c1ae516:
  if (uVar11 < uVar5) {
    iVar10 = iVar10 + 1;
    *(byte *)(iVar3 + 0xd) = *(byte *)(iVar3 + 0xd) | *(byte *)((int)piVar9 + 0xd);
    *(char *)(iVar3 + 0xc) = (char)piVar9[3];
    if (*(int *)(iVar6 + 0x10) <= iVar10) {
      return;
    }
  }
  else {
    *(byte *)(iVar3 + 0xc) = *(byte *)(piVar9 + 3);
    iVar10 = iVar10 + 1;
    if (*(int *)(iVar6 + 0x10) <= iVar10) {
      return;
    }
  }
  goto LAB_0c1ae4bc;
}


