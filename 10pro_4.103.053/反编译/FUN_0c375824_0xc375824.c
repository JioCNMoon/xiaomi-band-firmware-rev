// FUN_0c375824 @ 0xc375824  (thumb)

int FUN_0c375824(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int extraout_r1;
  int *piVar5;
  undefined4 unaff_r4;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined8 uVar12;
  
  iVar1 = iRam201032ac;
  if ((iRam201032ac == 0) && (iVar1 = FUN_0c3742ac(), iVar1 == 0)) {
    return 0;
  }
  FUN_0c279a90(iVar1 + 0x1074);
  iVar3 = iRam201032ac;
  if ((iRam201032ac != 0) || (iVar3 = FUN_0c3742ac(), iVar3 != 0)) {
    iVar2 = FUN_0c370e70(param_1);
    for (piVar8 = *(int **)(iVar3 + (((uint)(iVar2 * 0x61c88647) >> 0x18) + 0x100) * 8);
        piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
      iVar3 = func_0x0c597140(param_1,piVar8[2]);
      if (iVar3 == 0) {
        piVar6 = (int *)piVar8[0x43];
        if (piVar6 == (int *)0x0) goto LAB_0c3758d8;
        piVar10 = (int *)(param_2 + 0x60);
        goto LAB_0c375886;
      }
    }
  }
  goto FUN_0c279aac;
  while (piVar6 = (int *)*piVar6, piVar6 != (int *)0x0) {
LAB_0c375886:
    iVar3 = func_0x0c597140(piVar6 + 0x19,piVar10);
    if ((iVar3 == 0) && (iVar3 = func_0x0c597140(piVar6 + 1,param_2), iVar3 == 0)) {
      if ((char)piVar6[0x2a] == '\x03') {
        piVar5 = piVar6 + 9;
        piVar8 = (int *)(param_2 + 0x20);
        iVar3 = FUN_0ca4ed90(piVar5,piVar8,0x40);
        if (iVar3 == 0) {
          *(undefined1 *)(piVar6 + 0x2a) = 1;
        }
        else {
          *(undefined1 *)(piVar6 + 0x2a) = 4;
          do {
            iVar9 = *piVar8;
            iVar7 = piVar8[1];
            iVar3 = piVar8[2];
            iVar2 = piVar8[3];
            piVar8 = piVar8 + 4;
            *piVar5 = iVar9;
            piVar5[1] = iVar7;
            piVar5[2] = iVar3;
            piVar5[3] = iVar2;
            piVar5 = piVar5 + 4;
          } while (piVar8 != piVar10);
        }
      }
      else if ((char)piVar6[0x2a] == '\x05') {
        piVar5 = piVar6 + 9;
        piVar8 = (int *)(param_2 + 0x20);
        *(undefined1 *)(piVar6 + 0x2a) = 0;
        iVar3 = FUN_0ca4ed90(piVar5,piVar8,0x40);
        if (iVar3 != 0) {
          do {
            iVar9 = *piVar8;
            iVar7 = piVar8[1];
            iVar3 = piVar8[2];
            iVar2 = piVar8[3];
            piVar8 = piVar8 + 4;
            *piVar5 = iVar9;
            piVar5[1] = iVar7;
            piVar5[2] = iVar3;
            piVar5[3] = iVar2;
            piVar5 = piVar5 + 4;
          } while (piVar8 != piVar10);
        }
      }
      goto FUN_0c279aac;
    }
  }
LAB_0c3758d8:
  puVar4 = (undefined4 *)ps_record_2(1,0xac);
  if (puVar4 != (undefined4 *)0x0) {
    puVar11 = puVar4 + 1;
    func_0x0c595e30(puVar11,param_2,0xa4);
    *(undefined1 *)(puVar4 + 0x2a) = 0;
    *puVar4 = 0;
    if (piVar8[0x43] == 0) {
      piVar8[0x43] = (int)puVar4;
    }
    else {
      *(undefined4 **)piVar8[0x44] = puVar4;
    }
    piVar8[0x44] = (int)puVar4;
    iVar3 = FUN_0c374880(puVar11);
    if (iVar3 != 0) {
      *(undefined1 *)(puVar4 + 0x2a) = 2;
      FUN_0ca4ef40(6,0,0x2cc07db0,0x2cda26d0,0x391,puVar11);
    }
  }
FUN_0c279aac:
  iVar1 = FUN_0ca4598c(iVar1 + 0x1074);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0ca3dfe4(0x2cbe504c,0x1b9,0);
  *(undefined4 *)(extraout_r1 * 2) = unaff_r4;
  iVar1 = FUN_0ca458ec();
  if (iVar1 == 0) {
    return 0;
  }
  uVar12 = FUN_0ca3dfe4(0x2cbe504c,0x1bf,0);
  iVar1 = (int)((ulonglong)uVar12 >> 0x20);
  *(undefined4 *)(iVar1 * 2) = unaff_r4;
  iVar1 = FUN_0ca461b4((int)uVar12,0,iVar1);
  if (iVar1 == 0) {
    return 0;
  }
  piVar8 = (int *)FUN_0ca40254();
  return -*piVar8;
}


