// FUN_0cb952f4 @ 0xcb952f4  (thumb)

void FUN_0cb952f4(undefined2 *param_1,int *param_2,ushort *param_3,undefined2 param_4,
                 undefined1 param_5)

{
  ushort uVar1;
  byte bVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  ushort *puVar10;
  short asStack_2a [5];
  
  piVar8 = (int *)FUN_0cb5fdb4(0x10);
  uVar1 = param_3[1];
  *(undefined2 *)((int)piVar8 + 10) = param_4;
  *(ushort *)(piVar8 + 1) = uVar1;
  *(undefined1 *)(piVar8 + 3) = param_5;
  if ((char)param_2[4] != '\x18') {
    if ((*param_3 & 0x4000) == 0) {
      iVar9 = 2;
    }
    else {
      iVar9 = 0x10;
    }
    bVar2 = *(byte *)((int)param_3 + iVar9 + 6);
    *(ushort *)(piVar8 + 2) = (ushort)bVar2;
    if (bVar2 != 0) {
      iVar9 = FUN_0cbb5f3c();
      *piVar8 = iVar9;
      if ((*param_3 & 0x4000) == 0) {
        iVar7 = 3;
      }
      else {
        iVar7 = 0x11;
      }
      func_0x0cbbb388(iVar9,(int)param_3 + iVar7 + 6,(short)piVar8[2]);
    }
  }
  uVar4 = FUN_0cb92ac0(*param_1);
  if ((char)piVar8[3] == -0x3f) {
    *(undefined1 *)(piVar8 + 3) = 0;
    iVar9 = FUN_0cb9359c(uVar4,asStack_2a,(short)piVar8[1]);
    if (iVar9 != 0) {
      FUN_0cbb5f4c(*piVar8);
      *(short *)(piVar8 + 2) = asStack_2a[0];
      if (asStack_2a[0] == 0) {
        *piVar8 = 0;
      }
      else {
        iVar7 = FUN_0cbb5f3c();
        *piVar8 = iVar7;
        func_0x0cbbb388(iVar7,iVar9,asStack_2a[0]);
      }
    }
  }
  else if ((char)piVar8[3] == -3) {
    for (puVar10 = *(ushort **)(*piRam2014fa64 + 0x10); puVar10 != (ushort *)0x0;
        puVar10 = *(ushort **)(puVar10 + -2)) {
      if (puVar10[1] == *(ushort *)(piVar8 + 1)) goto LAB_0cb95160;
    }
  }
  goto LAB_0cb95094;
LAB_0cb95160:
  do {
    if (-1 < (int)((uint)*puVar10 << 0x11)) {
      uVar5 = (uint)(short)puVar10[3];
      if (uVar5 != 0x2902) goto LAB_0cb95150;
LAB_0cb95258:
      puVar10 = (ushort *)FUN_0cb9359c(uVar4,0,puVar10[1]);
      if ((puVar10 != (ushort *)0x0) && ((*puVar10 & 3) != 0)) {
        *(undefined1 *)(piVar8 + 3) = 0;
      }
      break;
    }
    iVar9 = FUN_0ca4ed90(puVar10 + 3,0x2ce9d6ec,0xc);
    if (((iVar9 == 0) && (iVar9 = FUN_0ca4ed90(puVar10 + 10,0x2ce9d6fa,2), iVar9 == 0)) &&
       (puVar10[9] == 0x2902)) goto LAB_0cb95258;
    if ((int)((uint)*puVar10 << 0x11) < 0) {
      iVar9 = FUN_0ca4ed90(puVar10 + 3,0x2ce9d6ec,0xc);
      if ((iVar9 == 0) && (iVar9 = FUN_0ca4ed90(puVar10 + 10,0x2ce9d6fa,2), iVar9 == 0)) {
        uVar5 = (uint)puVar10[9];
        goto LAB_0cb95150;
      }
    }
    else {
      uVar5 = (uint)(short)puVar10[3];
LAB_0cb95150:
      if (uVar5 == 0x2803) break;
    }
    puVar10 = *(ushort **)(puVar10 + -2);
  } while (puVar10 != (ushort *)0x0);
LAB_0cb95094:
  iVar9 = *param_2;
  if (iVar9 != 0) {
    do {
      if (*(ushort *)((int)piVar8 + 10) < *(ushort *)(iVar9 + 10)) break;
      if (*(ushort *)((int)piVar8 + 10) == *(ushort *)(iVar9 + 10)) {
        FUN_0cbb5f4c(*piVar8);
        FUN_0cbb5f4c(piVar8 + -1);
        return;
      }
      iVar9 = *(int *)(iVar9 + -4);
    } while (iVar9 != 0);
  }
  FUN_0cb5fe14(param_2,iVar9,piVar8);
  cVar3 = (char)param_2[4];
  if (cVar3 == '\f') {
    if ((char)piVar8[3] == '\0') {
      if (*(ushort *)((int)piVar8 + 6) <= *(ushort *)(piVar8 + 2)) goto LAB_0cb950c0;
      *(undefined1 *)(piVar8 + 3) = 7;
      cVar3 = (char)param_2[4];
    }
  }
  else if ((char)piVar8[3] == '\0') {
LAB_0cb950c0:
    uVar5 = FUN_0cb5fd8c(param_2);
    if (uVar5 != *(ushort *)((int)param_2 + 0xe)) {
      return;
    }
    cVar3 = (char)param_2[4];
    switch(cVar3) {
    case '\b':
      uVar4 = FUN_0cb96c9c(param_2);
      break;
    default:
      uVar4 = FUN_0cb96ddc(cVar3 + '\x01',(short)param_2[3],
                           (uint)*(ushort *)((int)piVar8 + 6) + *piVar8,
                           (uint)*(ushort *)(piVar8 + 2) - (uint)*(ushort *)((int)piVar8 + 6) &
                           0xffff);
      break;
    case '\x0e':
    case ' ':
      uVar4 = FUN_0cb96ea8(param_2);
      break;
    case '\x12':
    case '\x18':
      uVar4 = FUN_0cb97020(cVar3 + '\x01');
      break;
    case '\x16':
      uVar4 = FUN_0cb9703c(0x17,*param_1,(short)param_2[3],(short)piVar8[1],(short)piVar8[2],
                           *(undefined2 *)((int)piVar8 + 6),*piVar8,0);
    }
    goto LAB_0cb951b0;
  }
  uVar4 = FUN_0cb96afc(cVar3,(short)piVar8[1]);
LAB_0cb951b0:
  FUN_0cb93c7c(param_1,uVar4);
  FUN_0cb5ff10(*piRam2014fa64 + 0x30,param_2);
  while (puVar6 = (undefined4 *)FUN_0cb5fec8(param_2), puVar6 != (undefined4 *)0x0) {
    FUN_0cbb5f4c(*puVar6);
    FUN_0cbb5f4c(puVar6 + -1);
  }
  FUN_0cbb5f4c(param_2 + -1);
  return;
}


