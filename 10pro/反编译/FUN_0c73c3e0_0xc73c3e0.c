// FUN_0c73c3e0 @ 0xc73c3e0  (thumb)

void FUN_0c73c3e0(undefined4 *param_1,char *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  byte bVar5;
  ushort uVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  
  if (param_2[10] != '\x01') {
    if (*param_2 != '\0') {
      return;
    }
    iVar2 = FUN_0c73afac(param_1,param_2 + 4,0,1);
    if (iVar2 == 0) {
      return;
    }
    *(undefined2 *)(iVar2 + 10) = *(undefined2 *)(param_2 + 2);
    (**(code **)(param_1[1] + 0x10))(*param_1);
    return;
  }
  iVar2 = FUN_0c736144(param_2 + 4,0,2);
  piVar8 = *(int **)(*piRam2013bdb4 + 0x10);
  if (piVar8 == (int *)0x0) {
    if (*param_2 == '\v') {
      *param_2 = '\0';
    }
    else if (*param_2 != '\0') {
      return;
    }
  }
  else {
    piVar3 = piVar8;
    if (param_1 == (undefined4 *)0x0) {
      if (iVar2 == 0) {
        do {
          if ((char)piVar3[3] == '\x01') goto LAB_0c73c45a;
          piVar1 = piVar3 + -2;
          piVar3 = (int *)*piVar1;
        } while ((int *)*piVar1 != (int *)0x0);
      }
      else {
        do {
          if ((iVar2 == piVar3[1]) && ((char)piVar3[3] == '\x01')) goto LAB_0c73c45a;
          piVar3 = (int *)piVar3[-2];
        } while (piVar3 != (int *)0x0);
      }
    }
    else if (iVar2 == 0) {
      do {
        if (((undefined4 *)*piVar3 == param_1) && ((char)piVar3[3] == '\x01')) goto LAB_0c73c45a;
        piVar1 = piVar3 + -2;
        piVar3 = (int *)*piVar1;
      } while ((int *)*piVar1 != (int *)0x0);
    }
    else {
      do {
        if (((param_1 == (undefined4 *)*piVar3) && (iVar2 == piVar3[1])) &&
           ((char)piVar3[3] == '\x01')) goto LAB_0c73c45a;
        piVar3 = (int *)piVar3[-2];
      } while (piVar3 != (int *)0x0);
    }
    if (*param_2 == '\v') {
      *param_2 = '\0';
    }
    else if (*param_2 != '\0') {
      if (param_1 != (undefined4 *)0x0) goto LAB_0c73c4d8;
      return;
    }
  }
  iVar9 = *piRam2013bdb4;
  piVar3 = (int *)FUN_0c72ac14(0x34);
  FUN_0c72ac60(iVar9 + 0x10,piVar3);
  *(undefined1 *)(piVar3 + 3) = 1;
  *(undefined1 *)((int)piVar3 + 0x2a) = 0x20;
  piVar3[2] = -1;
  *(undefined1 *)((int)piVar3 + 0x2d) = 2;
  *piVar3 = (int)param_1;
  piVar3[1] = iVar2;
  FUN_0c73b1e4(piVar3,0);
  FUN_0c7329c8(piVar3,0x2cca296c);
  *(undefined1 *)((int)piVar3 + 0x29) = 0x41;
  *(byte *)((int)piVar3 + 0x2a) = *(byte *)((int)piVar3 + 0x2a) | 8;
  cVar4 = *param_2;
LAB_0c73c568:
  if (cVar4 == '\0') {
    bVar5 = *(byte *)((int)piVar3 + 0x2a);
    if ((bVar5 & 9) == 0) {
      bVar5 = bVar5 | 0x11;
    }
    else {
      bVar5 = bVar5 | 0x10;
    }
    *(byte *)((int)piVar3 + 0x2a) = bVar5;
    *(undefined2 *)(piVar3 + 2) = *(undefined2 *)(param_2 + 2);
    if (param_2[0xb] == '\0') {
      uVar6 = *(ushort *)(iVar2 + 0x24) & 0xfffb;
    }
    else {
      uVar6 = *(ushort *)(iVar2 + 0x24) | 5;
    }
    *(ushort *)(iVar2 + 0x24) = uVar6;
    FUN_0c73c2ac(piVar3);
    piVar8 = *(int **)(*piRam2013bdb4 + 0x10);
  }
  else {
    FUN_0c73b790(piVar3);
    piVar8 = *(int **)(*piRam2013bdb4 + 0x10);
  }
LAB_0c73c482:
  if ((param_1 != (undefined4 *)0x0) && (piVar8 != (int *)0x0)) {
    puVar7 = (undefined4 *)*piVar8;
    while( true ) {
      if (((param_1 == puVar7) && ((char)piVar8[3] == '\x01')) &&
         (*(char *)((int)piVar8 + 0x29) == '\a')) {
        FUN_0c72a0f0(0x2cc2d7fc);
        FUN_0c73b3b4(piVar8);
        return;
      }
      piVar8 = (int *)piVar8[-2];
      if (piVar8 == (int *)0x0) break;
LAB_0c73c4d8:
      puVar7 = (undefined4 *)*piVar8;
    }
  }
  return;
LAB_0c73c45a:
  cVar4 = *param_2;
  if (cVar4 == '\v') {
    cVar4 = '\0';
    *param_2 = '\0';
    bVar5 = *(byte *)((int)piVar3 + 0x29);
    if (bVar5 != 2) goto LAB_0c73c46e;
  }
  else {
    bVar5 = *(byte *)((int)piVar3 + 0x29);
    if (bVar5 == 2) {
      if (cVar4 != '\0') {
        FUN_0c72d7fc(param_1,0x41b,0x1a);
        FUN_0c72d7fc(param_1,0x41c,0x1a);
      }
    }
    else {
LAB_0c73c46e:
      if ((1 < bVar5) && ((bVar5 == 0x41 || (bVar5 == 0x65)))) goto LAB_0c73c568;
    }
  }
  piVar8 = *(int **)(*piRam2013bdb4 + 0x10);
  goto LAB_0c73c482;
}


