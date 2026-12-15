// charger_fault_escape @ 0xc82e518  (thumb)

void charger_fault_escape(int param_1,int param_2,int param_3,undefined4 param_4)

{
  ushort *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (param_1 == 0) {
    uVar3 = 0x2cc6ebdc;
LAB_0c82e560:
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded2fc,uVar3);
    return;
  }
  if (param_2 == 0) {
    uVar3 = 0x2cc87888;
    goto LAB_0c82e560;
  }
  iVar4 = *(int *)(param_2 + 0x18);
  puVar1 = (ushort *)func_0x0c597308(param_4);
  if (puVar1 == (ushort *)0x0) {
LAB_0c82e55e:
    uVar3 = 0x2ccabcf4;
    goto LAB_0c82e560;
  }
  if (param_3 != 0) {
    iVar2 = 0;
    do {
      puVar1 = (ushort *)func_0x0c597628(param_4,puVar1);
      iVar2 = iVar2 + 1;
      if (puVar1 == (ushort *)0x0) goto LAB_0c82e55e;
    } while (param_3 != iVar2);
  }
  if (((char)puVar1[10] == '\0') && (*(int *)(puVar1 + 0xe) == 0)) {
    if (*piRam201158a8 == 0) {
      uVar3 = 0x2ccb26c8;
LAB_0c82e6f6:
      FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded350,uVar3);
      uVar3 = 0;
    }
    else {
      if (iRam2011585c == 0) {
        uVar3 = 0x2cc685e0;
        goto LAB_0c82e6f6;
      }
      uVar3 = (**(code **)(iRam2011585c + 0xb0))
                        (iRam2011585c,*piRam201158a8,uRam201158ac,*(undefined4 *)(puVar1 + 0xc));
    }
    *(undefined4 *)(puVar1 + 0xe) = uVar3;
  }
  *(ushort **)(param_2 + 0x18) = puVar1;
  do {
    iVar2 = func_0x0c5964a8(param_2,0xc82d84d);
  } while (iVar2 != 0);
  do {
    iVar2 = func_0x0c5964a8(param_2,0xc82d769);
  } while (iVar2 != 0);
  func_0x0c5972e8(param_2);
  switch(*puVar1 >> 4) {
  case 0:
  case 2:
    FUN_0c82e360(param_2,puVar1);
    break;
  case 1:
  case 3:
    FUN_0c82e494(param_2,puVar1);
  }
  func_0x0c596670(param_2,0x200007d1);
  func_0x0c5974f0(param_2);
  uVar3 = func_0x0c596fa0(param_2);
  func_0x0c596248(param_2,0x148,uVar3);
  if (*(char *)(iVar4 + 0x14) != '\0') {
    return;
  }
  if (*(int *)(iVar4 + 0x1c) != 0) {
    if (*piRam201158a8 == 0) {
      uVar3 = 0x2ccb26c8;
LAB_0c82e6d4:
      FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded39c,uVar3);
    }
    else {
      if (iRam2011585c == 0) {
        uVar3 = 0x2cc685e0;
        goto LAB_0c82e6d4;
      }
      (**(code **)(iRam2011585c + 0xb4))
                (iRam2011585c,*piRam201158a8,uRam201158ac,
                 *(undefined4 *)(*(int *)(iVar4 + 0x1c) + 0x34));
    }
    if (*piRam201158a8 == 0) {
      uVar3 = 0x2ccb26c8;
LAB_0c82e6be:
      FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded39c,uVar3);
    }
    else {
      if (iRam2011585c == 0) {
        uVar3 = 0x2cc685e0;
        goto LAB_0c82e6be;
      }
      (**(code **)(iRam2011585c + 0xb4))
                (iRam2011585c,*piRam201158a8,uRam201158ac,**(undefined4 **)(iVar4 + 0x1c));
    }
    *(undefined4 *)(iVar4 + 0x1c) = 0;
  }
  if (*(int *)(iVar4 + 0x20) == 0) {
    return;
  }
  func_0x0c595e08(iVar4 + 0x24);
  if (*piRam201158a8 == 0) {
    uVar3 = 0x2ccb26c8;
  }
  else {
    if (iRam2011585c != 0) {
      (**(code **)(iRam2011585c + 0xb4))
                (iRam2011585c,*piRam201158a8,uRam201158ac,**(undefined4 **)(iVar4 + 0x20));
      goto LAB_0c82e65e;
    }
    uVar3 = 0x2cc685e0;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded39c,uVar3);
LAB_0c82e65e:
  *(undefined4 *)(iVar4 + 0x20) = 0;
  return;
}


