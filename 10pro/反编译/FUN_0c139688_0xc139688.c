// FUN_0c139688 @ 0xc139688  (thumb)

int FUN_0c139688(int param_1,code *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    bVar1 = *(byte *)(param_1 + 0x19);
    iVar3 = *(int *)(param_1 + 0x30);
LAB_0c1396a2:
    iVar6 = 0;
    *(undefined2 *)(param_1 + 0x38) = 0;
    do {
      do {
        iVar6 = FUN_0c13eb08(iVar6);
        if (iVar6 == 0) goto LAB_0c139708;
      } while ((param_1 != *(int *)(iVar6 + 0x90)) ||
              (FUN_0c13ee38(param_1,iVar6), *(short *)(param_1 + 0x38) == 0));
      iVar2 = parameter(param_1);
      uVar4 = *(ushort *)(param_1 + 0x38);
      if (iVar2 != 0) goto LAB_0c1396da;
    } while (uVar4 == 0);
    iVar2 = 1;
LAB_0c1396da:
    if (uVar4 != 0) goto LAB_0c1396de;
    goto LAB_0c139748;
  }
  *(undefined2 *)(param_1 + 0x38) = 0;
  iVar3 = 0;
  iVar6 = 0;
  if (param_2 == (code *)0x0) {
    do {
      iVar3 = FUN_0c13eb08(iVar3);
      if (iVar3 == 0) goto LAB_0c1397f4;
    } while ((param_1 != *(int *)(iVar3 + 0x90)) ||
            ((FUN_0c13ee38(param_1,iVar3), *(short *)(param_1 + 0x38) == 0 ||
             (iVar2 = parameter(param_1), iVar2 == 0))));
  }
  else {
    do {
      iVar6 = FUN_0c13eb08(iVar6);
      if (iVar6 == 0) goto LAB_0c1397ce;
    } while ((param_1 != *(int *)(iVar6 + 0x90)) ||
            ((FUN_0c13ee38(param_1,iVar6), *(short *)(param_1 + 0x38) == 0 ||
             ((iVar2 = parameter(param_1), iVar2 == 0 && (iVar2 = (*param_2)(param_1), iVar2 == 0)))
             )));
  }
  goto LAB_0c139796;
LAB_0c139708:
  while (iVar2 = FUN_0c141284(iVar6), iVar6 = iVar2, iVar2 != 0) {
    while (FUN_0c1413b0(param_1,iVar6), *(short *)(param_1 + 0x38) != 0) {
      iVar2 = parameter(param_1);
      uVar4 = *(ushort *)(param_1 + 0x38);
      if (iVar2 != 0) goto LAB_0c1396da;
      if (uVar4 != 0) goto LAB_0c1396de;
      iVar2 = FUN_0c141284(iVar6);
      iVar6 = iVar2;
      if (iVar2 == 0) goto LAB_0c13973e;
    }
  }
LAB_0c13973e:
  uVar4 = *(ushort *)(param_1 + 0x38);
  if (uVar4 == 0) {
LAB_0c139748:
    FUN_0c13cae0(param_1);
    *(int *)(param_1 + 0x30) = iVar3;
    return iVar2;
  }
LAB_0c1396de:
  uVar5 = *(ushort *)(param_1 + 0x3a);
  if (*(ushort *)(param_1 + 0x3a) < uVar4) {
    uVar5 = uVar4;
  }
  FUN_0c136208(iVar3,*(undefined4 *)(param_1 + 0x2c),uVar5,-(uint)bVar1);
  *(int *)(param_1 + 0x30) = iVar3;
  iVar2 = (*param_2)(param_1);
  iVar6 = *(int *)(param_1 + 0x30);
  if (((iVar6 != iVar3) && (iVar3 = iVar6, iVar6 == 0)) || (iVar3 = iVar6, iVar2 != 0))
  goto LAB_0c139748;
  goto LAB_0c1396a2;
  while ((FUN_0c1413b0(param_1,iVar3), *(short *)(param_1 + 0x38) == 0 ||
         (iVar2 = parameter(param_1), iVar2 == 0))) {
LAB_0c1397f4:
    iVar3 = FUN_0c141284(iVar3);
    if (iVar3 == 0) goto LAB_0c139828;
  }
  goto LAB_0c139796;
LAB_0c139828:
  iVar2 = 0;
  goto LAB_0c139796;
  while ((FUN_0c1413b0(param_1,iVar6), *(short *)(param_1 + 0x38) == 0 ||
         ((iVar2 = parameter(param_1), iVar2 == 0 && (iVar2 = (*param_2)(param_1), iVar2 == 0))))) {
LAB_0c1397ce:
    iVar6 = FUN_0c141284(iVar6);
    if (iVar6 == 0) goto LAB_0c139828;
  }
LAB_0c139796:
  FUN_0c13cae0(param_1);
  return iVar2;
}


