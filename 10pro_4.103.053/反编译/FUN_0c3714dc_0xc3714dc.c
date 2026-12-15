// FUN_0c3714dc @ 0xc3714dc  (thumb)

int FUN_0c3714dc(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int extraout_r1;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 unaff_r4;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined8 uVar11;
  
  if (((iRam20103258 == 0) || (param_1 == 0)) || ((0 < param_3 && (param_2 == 0)))) {
    return param_1;
  }
  FUN_0c279a90(iRam20103258);
  iVar10 = 0;
  do {
    iVar2 = iRam20103258;
    for (piVar8 = *(int **)(iRam20103258 + iVar10 * 8 + 0x94); iRam20103258 = iVar2,
        piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
      iVar2 = func_0x0c597140(piVar8 + 3,param_1);
      if (iVar2 == 0) {
        if ((param_3 < 1) || (param_2 == 0)) goto LAB_0c3715e6;
        iVar10 = 0;
        piVar6 = piVar8;
        goto LAB_0c371558;
      }
      iVar2 = iRam20103258;
    }
    iVar10 = iVar10 + 1;
  } while (iVar10 != 0x100);
  goto FUN_0c279aac;
LAB_0c371558:
  do {
    puVar7 = (undefined4 *)piVar6[0x1e];
    if (puVar7 != (undefined4 *)0x0) {
      iVar3 = *(int *)(param_2 + iVar10 * 4);
      iVar2 = puVar7[2];
      puVar9 = (undefined4 *)*puVar7;
      while (iVar2 != iVar3) {
        if (puVar9 == (undefined4 *)0x0) goto LAB_0c3715a8;
        iVar2 = puVar9[2];
        puVar7 = puVar9;
        puVar9 = (undefined4 *)*puVar9;
      }
      cVar1 = *(char *)(puVar7 + 3);
      if ((cVar1 == '\0') || (*(char *)(puVar7 + 3) = cVar1 + -1, cVar1 == '\x01')) {
        puVar5 = (undefined4 *)puVar7[1];
        if (puVar5 == (undefined4 *)0x0) {
          piVar8[(((uint)(iVar2 * 0x61c88647) >> 0x18) + 0xf) * 2] = (int)puVar9;
          if (puVar9 != (undefined4 *)0x0) goto LAB_0c371728;
LAB_0c37174c:
          piVar8[((uint)(puVar7[2] * 0x61c88647) >> 0x18) * 2 + 0x1f] = (int)puVar5;
        }
        else {
          *puVar5 = puVar9;
          if (puVar9 == (undefined4 *)0x0) goto LAB_0c37174c;
LAB_0c371728:
          puVar9[1] = puVar5;
        }
        *puVar7 = 0;
        puVar7[1] = 0;
        *(short *)((int)piVar8 + 0x187a) = *(short *)((int)piVar8 + 0x187a) + -1;
      }
      else {
        FUN_0ca4ef40(4,0,0x2cc0761c,0x2cda2398,0x1f1,iVar3);
      }
    }
LAB_0c3715a8:
    piVar6 = piVar6 + 2;
  } while ((piVar6 != piVar8 + 0x200) || (iVar10 = iVar10 + 1, piVar6 = piVar8, param_3 != iVar10));
  iVar2 = iRam20103258;
  if (*(short *)((int)piVar8 + 0x187a) == 0) {
LAB_0c3715e6:
    FUN_0c371454(piVar8);
    iVar10 = 0;
    do {
      puVar7 = (undefined4 *)piVar8[iVar10 * 2 + 0x41e];
      if (puVar7 != (undefined4 *)0x0) {
        puVar5 = (undefined4 *)puVar7[1];
        puVar9 = (undefined4 *)*puVar7;
        if (puVar5 == (undefined4 *)0x0) goto LAB_0c37162e;
        while (*puVar5 = puVar9, puVar4 = puVar7, puVar9 != (undefined4 *)0x0) {
          while( true ) {
            puVar7 = puVar9;
            puVar7[1] = puVar5;
            *puVar4 = 0;
            puVar4[1] = 0;
            *(short *)((int)piVar8 + 0x187e) = *(short *)((int)piVar8 + 0x187e) + -1;
            FUN_0ca57f88();
            puVar5 = (undefined4 *)puVar7[1];
            puVar9 = (undefined4 *)*puVar7;
            if (puVar5 != (undefined4 *)0x0) break;
LAB_0c37162e:
            piVar8[(((uint)(puVar7[2] * 0x61c88647) >> 0x18) + 0x20f) * 2] = (int)puVar9;
            puVar4 = puVar7;
            if (puVar9 == (undefined4 *)0x0) goto LAB_0c371642;
          }
        }
LAB_0c371642:
        piVar8[(((uint)(puVar7[2] * 0x61c88647) >> 0x18) + 0x20f) * 2 + 1] = (int)puVar5;
        *puVar7 = puVar9;
        puVar7[1] = puVar9;
        *(short *)((int)piVar8 + 0x187e) = *(short *)((int)piVar8 + 0x187e) + -1;
        FUN_0ca57f88();
      }
      iVar10 = iVar10 + 1;
      piVar6 = piVar8;
    } while (iVar10 != 0x100);
    do {
      puVar7 = (undefined4 *)piVar6[0x21e];
      if (puVar7 != (undefined4 *)0x0) {
        puVar5 = (undefined4 *)puVar7[1];
        puVar9 = (undefined4 *)*puVar7;
        if (puVar5 == (undefined4 *)0x0) goto LAB_0c3716ae;
        while (*puVar5 = puVar9, puVar4 = puVar7, puVar9 != (undefined4 *)0x0) {
          while( true ) {
            puVar7 = puVar9;
            puVar7[1] = puVar5;
            *puVar4 = 0;
            puVar4[1] = 0;
            *(short *)(piVar8 + 0x61f) = (short)piVar8[0x61f] + -1;
            FUN_0ca57f88();
            puVar5 = (undefined4 *)puVar7[1];
            puVar9 = (undefined4 *)*puVar7;
            if (puVar5 != (undefined4 *)0x0) break;
LAB_0c3716ae:
            piVar8[(((uint)*(ushort *)(puVar7 + 2) * 0x61c88647 >> 0x18) + 0x10f) * 2] = (int)puVar9
            ;
            puVar4 = puVar7;
            if (puVar9 == (undefined4 *)0x0) goto LAB_0c3716c2;
          }
        }
LAB_0c3716c2:
        piVar8[((uint)*(ushort *)(puVar7 + 2) * 0x61c88647 >> 0x18) * 2 + 0x21f] = (int)puVar5;
        *puVar7 = puVar9;
        puVar7[1] = puVar9;
        *(short *)(piVar8 + 0x61f) = (short)piVar8[0x61f] + -1;
        FUN_0ca57f88();
      }
      piVar6 = piVar6 + 2;
    } while (piVar6 != piVar8 + 0x200);
    iVar10 = FUN_0c370e70(piVar8 + 3);
    iVar2 = iRam20103258;
    piVar6 = (int *)piVar8[1];
    iVar3 = *piVar8;
    if (piVar6 == (int *)0x0) {
      *(int *)(iRam20103258 + ((uint)(iVar10 * 0x61c88647) >> 0x18) * 8 + 0x94) = iVar3;
    }
    else {
      *piVar6 = iVar3;
      iVar2 = iRam20103258;
    }
    if (iVar3 == 0) {
      *(int **)(iVar2 + ((uint)(iVar10 * 0x61c88647) >> 0x18) * 8 + 0x98) = piVar6;
    }
    else {
      *(int **)(iVar3 + 4) = piVar6;
    }
    *piVar8 = 0;
    piVar8[1] = 0;
    *(short *)(iVar2 + 0x894) = *(short *)(iVar2 + 0x894) + -1;
    FUN_0ca57f88(piVar8);
  }
FUN_0c279aac:
  iVar10 = FUN_0ca4598c(iVar2);
  if (iVar10 == 0) {
    return 0;
  }
  FUN_0ca3dfe4(0x2cbe504c,0x1b9,0);
  *(undefined4 *)(extraout_r1 * 2) = unaff_r4;
  iVar10 = FUN_0ca458ec();
  if (iVar10 != 0) {
    uVar11 = FUN_0ca3dfe4(0x2cbe504c,0x1bf,0);
    iVar10 = (int)((ulonglong)uVar11 >> 0x20);
    *(undefined4 *)(iVar10 * 2) = unaff_r4;
    iVar10 = FUN_0ca461b4((int)uVar11,0,iVar10);
    if (iVar10 != 0) {
      piVar8 = (int *)FUN_0ca40254();
      return -*piVar8;
    }
    return 0;
  }
  return 0;
}


