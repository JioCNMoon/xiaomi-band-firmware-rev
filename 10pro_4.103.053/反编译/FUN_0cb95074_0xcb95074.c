// FUN_0cb95074 @ 0xcb95074  (thumb)

void FUN_0cb95074(undefined2 *param_1,int *param_2,int *param_3)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  ushort *puVar7;
  short asStack_2a [3];
  
  uVar2 = FUN_0cb92ac0(*param_1);
  if ((char)param_3[3] == -0x3f) {
    *(undefined1 *)(param_3 + 3) = 0;
    iVar6 = FUN_0cb9359c(uVar2,asStack_2a,(short)param_3[1]);
    if (iVar6 != 0) {
      FUN_0cbb5f4c(*param_3);
      *(short *)(param_3 + 2) = asStack_2a[0];
      if (asStack_2a[0] == 0) {
        *param_3 = 0;
      }
      else {
        iVar5 = FUN_0cbb5f3c();
        *param_3 = iVar5;
        func_0x0cbbb388(iVar5,iVar6,asStack_2a[0]);
      }
    }
  }
  else if ((char)param_3[3] == -3) {
    for (puVar7 = *(ushort **)(*piRam2014fa64 + 0x10); puVar7 != (ushort *)0x0;
        puVar7 = *(ushort **)(puVar7 + -2)) {
      if (puVar7[1] == *(ushort *)(param_3 + 1)) goto LAB_0cb95160;
    }
  }
  goto LAB_0cb95094;
LAB_0cb95160:
  do {
    if (-1 < (int)((uint)*puVar7 << 0x11)) {
      uVar3 = (uint)(short)puVar7[3];
      if (uVar3 != 0x2902) goto LAB_0cb95150;
LAB_0cb95258:
      puVar7 = (ushort *)FUN_0cb9359c(uVar2,0,puVar7[1]);
      if ((puVar7 != (ushort *)0x0) && ((*puVar7 & 3) != 0)) {
        *(undefined1 *)(param_3 + 3) = 0;
      }
      break;
    }
    iVar6 = FUN_0ca4ed90(puVar7 + 3,0x2ce9d6ec,0xc);
    if (((iVar6 == 0) && (iVar6 = FUN_0ca4ed90(puVar7 + 10,0x2ce9d6fa,2), iVar6 == 0)) &&
       (puVar7[9] == 0x2902)) goto LAB_0cb95258;
    if ((int)((uint)*puVar7 << 0x11) < 0) {
      iVar6 = FUN_0ca4ed90(puVar7 + 3,0x2ce9d6ec,0xc);
      if ((iVar6 == 0) && (iVar6 = FUN_0ca4ed90(puVar7 + 10,0x2ce9d6fa,2), iVar6 == 0)) {
        uVar3 = (uint)puVar7[9];
        goto LAB_0cb95150;
      }
    }
    else {
      uVar3 = (uint)(short)puVar7[3];
LAB_0cb95150:
      if (uVar3 == 0x2803) break;
    }
    puVar7 = *(ushort **)(puVar7 + -2);
  } while (puVar7 != (ushort *)0x0);
LAB_0cb95094:
  iVar6 = *param_2;
  if (iVar6 != 0) {
    do {
      if (*(ushort *)((int)param_3 + 10) < *(ushort *)(iVar6 + 10)) break;
      if (*(ushort *)((int)param_3 + 10) == *(ushort *)(iVar6 + 10)) {
        FUN_0cbb5f4c(*param_3);
        FUN_0cbb5f4c(param_3 + -1);
        return;
      }
      iVar6 = *(int *)(iVar6 + -4);
    } while (iVar6 != 0);
  }
  FUN_0cb5fe14(param_2,iVar6,param_3);
  cVar1 = (char)param_2[4];
  if (cVar1 == '\f') {
    if ((char)param_3[3] == '\0') {
      if (*(ushort *)((int)param_3 + 6) <= *(ushort *)(param_3 + 2)) goto LAB_0cb950c0;
      *(undefined1 *)(param_3 + 3) = 7;
      cVar1 = (char)param_2[4];
    }
  }
  else if ((char)param_3[3] == '\0') {
LAB_0cb950c0:
    uVar3 = FUN_0cb5fd8c(param_2);
    if (uVar3 != *(ushort *)((int)param_2 + 0xe)) {
      return;
    }
    cVar1 = (char)param_2[4];
    switch(cVar1) {
    case '\b':
      uVar2 = FUN_0cb96c9c(param_2);
      break;
    default:
      uVar2 = FUN_0cb96ddc(cVar1 + '\x01',(short)param_2[3],
                           (uint)*(ushort *)((int)param_3 + 6) + *param_3,
                           (uint)*(ushort *)(param_3 + 2) - (uint)*(ushort *)((int)param_3 + 6) &
                           0xffff);
      break;
    case '\x0e':
    case ' ':
      uVar2 = FUN_0cb96ea8(param_2);
      break;
    case '\x12':
    case '\x18':
      uVar2 = FUN_0cb97020(cVar1 + '\x01');
      break;
    case '\x16':
      uVar2 = FUN_0cb9703c(0x17,*param_1,(short)param_2[3],(short)param_3[1],(short)param_3[2],
                           *(undefined2 *)((int)param_3 + 6),*param_3,0);
    }
    goto LAB_0cb951b0;
  }
  uVar2 = FUN_0cb96afc(cVar1,(short)param_3[1]);
LAB_0cb951b0:
  FUN_0cb93c7c(param_1,uVar2);
  FUN_0cb5ff10(*piRam2014fa64 + 0x30,param_2);
  while (puVar4 = (undefined4 *)FUN_0cb5fec8(param_2), puVar4 != (undefined4 *)0x0) {
    FUN_0cbb5f4c(*puVar4);
    FUN_0cbb5f4c(puVar4 + -1);
  }
  FUN_0cbb5f4c(param_2 + -1);
  return;
}


