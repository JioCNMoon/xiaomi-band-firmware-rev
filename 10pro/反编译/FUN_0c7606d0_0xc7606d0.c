// FUN_0c7606d0 @ 0xc7606d0  (thumb)

void FUN_0c7606d0(undefined2 *param_1,int *param_2,int *param_3)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  ushort uVar7;
  ushort *puVar8;
  short asStack_2a [3];
  
  uVar2 = FUN_0c75e1d8(*param_1);
  if ((char)param_3[3] == -0x3f) {
    *(undefined1 *)(param_3 + 3) = 0;
    iVar6 = FUN_0c75ec7c(uVar2,asStack_2a,(short)param_3[1]);
    if (iVar6 != 0) {
      status_init(*param_3);
      *(short *)(param_3 + 2) = asStack_2a[0];
      if (asStack_2a[0] == 0) {
        *param_3 = 0;
      }
      else {
        iVar5 = ctrl_data_init();
        *param_3 = iVar5;
        func_0x0c4c8db0(iVar5,iVar6,asStack_2a[0]);
      }
    }
  }
  else if ((char)param_3[3] == -3) {
    for (puVar8 = *(ushort **)(*piRam2013c3bc + 0x10); puVar8 != (ushort *)0x0;
        puVar8 = *(ushort **)(puVar8 + -2)) {
      if (puVar8[1] == *(ushort *)(param_3 + 1)) goto LAB_0c7607ac;
    }
  }
  goto LAB_0c7606f0;
LAB_0c7607ac:
  do {
    if ((int)((uint)*puVar8 << 0x11) < 0) {
      iVar6 = FUN_0c130b48(puVar8 + 3,0x2cda0468,0xc);
      if (((iVar6 == 0) && ((char)puVar8[10] == '\0')) && (*(char *)((int)puVar8 + 0x15) == '\0')) {
        uVar7 = puVar8[9];
        if (uVar7 != 0x2902) goto LAB_0c7607a0;
LAB_0c7607d4:
        puVar8 = (ushort *)FUN_0c75ec7c(uVar2,0,puVar8[1]);
        if ((puVar8 != (ushort *)0x0) && ((*puVar8 & 3) != 0)) {
          *(undefined1 *)(param_3 + 3) = 0;
        }
        break;
      }
    }
    else {
      uVar7 = puVar8[3];
      if (uVar7 == 0x2902) goto LAB_0c7607d4;
LAB_0c7607a0:
      if (uVar7 == 0x2803) break;
    }
    puVar8 = *(ushort **)(puVar8 + -2);
  } while (puVar8 != (ushort *)0x0);
LAB_0c7606f0:
  iVar6 = *param_2;
  if (iVar6 != 0) {
    do {
      if (*(ushort *)((int)param_3 + 10) < *(ushort *)(iVar6 + 10)) break;
      if (*(ushort *)((int)param_3 + 10) == *(ushort *)(iVar6 + 10)) {
        status_init(*param_3);
        status_init(param_3 + -1);
        return;
      }
      iVar6 = *(int *)(iVar6 + -4);
    } while (iVar6 != 0);
  }
  FUN_0c72ae34(param_2,iVar6,param_3);
  cVar1 = (char)param_2[4];
  if (cVar1 == '\f') {
    if ((char)param_3[3] == '\0') {
      if (*(ushort *)((int)param_3 + 6) <= *(ushort *)(param_3 + 2)) goto LAB_0c76071c;
      *(undefined1 *)(param_3 + 3) = 7;
      cVar1 = (char)param_2[4];
    }
  }
  else if ((char)param_3[3] == '\0') {
LAB_0c76071c:
    uVar3 = FUN_0c72adac(param_2);
    if (uVar3 != *(ushort *)((int)param_2 + 0xe)) {
      return;
    }
    cVar1 = (char)param_2[4];
    switch(cVar1) {
    case '\b':
      uVar2 = FUN_0c761fa8(param_2);
      break;
    default:
      uVar2 = FUN_0c7620ec(cVar1 + '\x01',(short)param_2[3],
                           (uint)*(ushort *)((int)param_3 + 6) + *param_3,
                           (uint)*(ushort *)(param_3 + 2) - (uint)*(ushort *)((int)param_3 + 6) &
                           0xffff);
      break;
    case '\x0e':
    case ' ':
      uVar2 = FUN_0c7621b8(param_2);
      break;
    case '\x12':
    case '\x18':
      uVar2 = FUN_0c762330(cVar1 + '\x01');
      break;
    case '\x16':
      uVar2 = FUN_0c76234c(0x17,*param_1,(short)param_2[3],(short)param_3[1],(short)param_3[2],
                           *(undefined2 *)((int)param_3 + 6),*param_3,0);
    }
    goto LAB_0c7607fa;
  }
  uVar2 = FUN_0c761e08(cVar1,(short)param_3[1]);
LAB_0c7607fa:
  FUN_0c75f330(param_1,uVar2);
  FUN_0c72af30(*piRam2013c3bc + 0x30,param_2);
  while (puVar4 = (undefined4 *)FUN_0c72aee8(param_2), puVar4 != (undefined4 *)0x0) {
    status_init(*puVar4);
    status_init(puVar4 + -1);
  }
  status_init(param_2 + -1);
  return;
}


