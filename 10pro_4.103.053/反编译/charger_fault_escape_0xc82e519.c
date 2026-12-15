// charger_fault_escape @ 0xc82e519  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void charger_fault_escape(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  ushort *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if (param_1 == 0) {
    uVar3 = _DAT_0c82e738;
LAB_0c82e560:
    func_0x0ca4ef40(3,0,_DAT_0c82e71c,_DAT_0c82e718,_DAT_0c82e714,uVar3);
    return;
  }
  if (param_2 == 0) {
    uVar3 = _DAT_0c82e734;
    goto LAB_0c82e560;
  }
  iVar7 = *(int *)(param_2 + 0x18);
  puVar2 = (ushort *)func_0x0c597308(param_4);
  if (puVar2 == (ushort *)0x0) {
LAB_0c82e55e:
    uVar3 = _DAT_0c82e710;
    goto LAB_0c82e560;
  }
  if (param_3 != 0) {
    iVar6 = 0;
    do {
      puVar2 = (ushort *)func_0x0c597628(param_4,puVar2);
      iVar6 = iVar6 + 1;
      if (puVar2 == (ushort *)0x0) goto LAB_0c82e55e;
    } while (param_3 != iVar6);
  }
  if (((char)puVar2[10] == '\0') && (*(int *)(puVar2 + 0xe) == 0)) {
    if (**(int **)(_DAT_0c82e72c + 0x48) == 0) {
      uVar3 = _DAT_0c82e73c;
LAB_0c82e6f6:
      func_0x0ca4ef40(3,0,_DAT_0c82e71c,_DAT_0c82e718,_DAT_0c82e748,uVar3);
      uVar3 = 0;
    }
    else {
      iVar6 = *_DAT_0c82e730;
      if (iVar6 == 0) {
        uVar3 = _DAT_0c82e744;
        goto LAB_0c82e6f6;
      }
      uVar3 = (**(code **)(iVar6 + 0xb0))
                        (iVar6,**(int **)(_DAT_0c82e72c + 0x48),
                         *(undefined1 *)(_DAT_0c82e72c + 0x4c),*(undefined4 *)(puVar2 + 0xc));
    }
    *(undefined4 *)(puVar2 + 0xe) = uVar3;
  }
  uVar3 = _DAT_0c82e720;
  *(ushort **)(param_2 + 0x18) = puVar2;
  do {
    iVar6 = func_0x0c5964a8(param_2,uVar3);
    uVar1 = _DAT_0c82e724;
  } while (iVar6 != 0);
  do {
    iVar6 = func_0x0c5964a8(param_2,uVar1);
  } while (iVar6 != 0);
  func_0x0c5972e8(param_2);
  switch(*puVar2 >> 4) {
  case 0:
  case 2:
    func_0x0c82e360(param_2,puVar2);
    break;
  case 1:
  case 3:
    func_0x0c82e494(param_2,puVar2);
  }
  func_0x0c596670(param_2,_DAT_0c82e728);
  func_0x0c5974f0(param_2);
  uVar3 = func_0x0c596fa0(param_2);
  func_0x0c596248(param_2,0x148,uVar3);
  iVar6 = _DAT_0c82e72c;
  if (*(char *)(iVar7 + 0x14) != '\0') {
    return;
  }
  if (*(int *)(iVar7 + 0x1c) != 0) {
    if (**(int **)(_DAT_0c82e72c + 0x48) == 0) {
      uVar3 = _DAT_0c82e73c;
LAB_0c82e6d4:
      func_0x0ca4ef40(3,0,_DAT_0c82e71c,_DAT_0c82e718,_DAT_0c82e740,uVar3);
    }
    else {
      iVar4 = *_DAT_0c82e730;
      if (iVar4 == 0) {
        uVar3 = _DAT_0c82e744;
        goto LAB_0c82e6d4;
      }
      (**(code **)(iVar4 + 0xb4))
                (iVar4,**(int **)(_DAT_0c82e72c + 0x48),*(undefined1 *)(_DAT_0c82e72c + 0x4c),
                 *(undefined4 *)(*(int *)(iVar7 + 0x1c) + 0x34));
    }
    iVar4 = **(int **)(iVar6 + 0x48);
    if (iVar4 == 0) {
      uVar3 = _DAT_0c82e73c;
LAB_0c82e6be:
      func_0x0ca4ef40(3,0,_DAT_0c82e71c,_DAT_0c82e718,_DAT_0c82e740,uVar3);
    }
    else {
      iVar5 = *_DAT_0c82e730;
      if (iVar5 == 0) {
        uVar3 = _DAT_0c82e744;
        goto LAB_0c82e6be;
      }
      (**(code **)(iVar5 + 0xb4))
                (iVar5,iVar4,*(undefined1 *)(iVar6 + 0x4c),**(undefined4 **)(iVar7 + 0x1c));
    }
    *(undefined4 *)(iVar7 + 0x1c) = 0;
  }
  if (*(int *)(iVar7 + 0x20) == 0) {
    return;
  }
  func_0x0c595e08(iVar7 + 0x24);
  if (**(int **)(_DAT_0c82e72c + 0x48) == 0) {
    uVar3 = _DAT_0c82e73c;
  }
  else {
    iVar6 = *_DAT_0c82e730;
    if (iVar6 != 0) {
      (**(code **)(iVar6 + 0xb4))
                (iVar6,**(int **)(_DAT_0c82e72c + 0x48),*(undefined1 *)(_DAT_0c82e72c + 0x4c),
                 **(undefined4 **)(iVar7 + 0x20));
      goto LAB_0c82e65e;
    }
    uVar3 = _DAT_0c82e744;
  }
  func_0x0ca4ef40(3,0,_DAT_0c82e71c,_DAT_0c82e718,_DAT_0c82e740,uVar3);
LAB_0c82e65e:
  *(undefined4 *)(iVar7 + 0x20) = 0;
  return;
}


