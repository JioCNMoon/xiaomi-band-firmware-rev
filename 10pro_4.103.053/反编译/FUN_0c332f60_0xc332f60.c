// FUN_0c332f60 @ 0xc332f60  (thumb)

undefined4
FUN_0c332f60(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  
  FUN_0ca458ec(0x200d33d4,&UNK_0c335e21,param_3,param_4,param_4);
  puVar8 = param_1 + 1;
  if (-1 < iRam200d33f4) {
    piVar1 = (int *)FUN_0ca53bbc();
    if (piVar1 != (int *)0x0) goto LAB_0c332f8a;
    piVar1 = (int *)ps_record_2(1,0xe4);
    iVar6 = iRam200d33f4;
    if (piVar1 != (int *)0x0) {
      piVar1[0x1b] = 0x1000;
      FUN_0ca53bec(iVar6,piVar1);
      goto LAB_0c332f8a;
    }
  }
  piVar1 = (int *)0x200d32bc;
LAB_0c332f8a:
  if (puVar8 < param_1 + 0x12) {
    *(undefined2 *)(param_1 + 1) = 0;
    *(undefined1 *)((int)param_1 + 6) = 0;
    puVar5 = puVar8;
    do {
      *(undefined1 *)((int)puVar5 + 3) = 0;
      if (puVar5 == param_1 + 0x11) break;
      *(undefined1 *)(puVar5 + 1) = 0;
      *(undefined1 *)((int)puVar5 + 5) = 0;
      *(undefined1 *)((int)puVar5 + 6) = 0;
      puVar5 = puVar5 + 1;
    } while (puVar5 != param_1 + 0x12);
  }
  param_1[2] = piVar1[1];
  param_1[5] = piVar1[4];
  param_1[6] = piVar1[5];
  iVar6 = *piVar1;
  if (iVar6 != 0) {
    param_1[1] = iVar6;
    uVar2 = (**(code **)(iVar6 + 8))(1);
    param_1[7] = uVar2;
  }
  param_1[0x12] = 0xc32e81d;
  param_1[0x20] = param_2;
  param_1[0x13] = 0xc32f035;
  param_1[0x17] = 0x20;
  if ((param_1[1] != 0) && (param_1[7] != 0)) {
    (**(code **)(param_1[1] + 0x10))();
  }
  puVar3 = (undefined1 *)FUN_0c32e4c0(puVar8,0x80);
  if ((param_1[1] != 0) && (param_1[7] != 0)) {
    (**(code **)(param_1[1] + 0x18))();
  }
  param_1[0x15] = puVar3;
  if (puVar3 == (undefined1 *)0x0) {
    FUN_0c32f5e0(puVar8);
    uVar2 = 0xffffffff;
  }
  else {
    puVar7 = puVar3 + param_1[0x17] * 4;
    iVar6 = param_1[0x17] * 4;
    if ((((puVar3 < puVar7) && (*puVar3 = 0, puVar3 + 1 < puVar7)) &&
        (puVar3[1] = 0, puVar3 + 2 < puVar7)) && (puVar3[2] = 0, puVar3 + 3 < puVar7)) {
      puVar7 = puVar3 + iVar6 + -4;
      puVar4 = puVar3 + iVar6;
      do {
        puVar3[3] = 0;
        if (((puVar3 == puVar7) || (puVar3[4] = 0, puVar3 == puVar7)) ||
           (puVar3[5] = 0, puVar3 == puVar7)) break;
        puVar3[6] = 0;
        puVar3 = puVar3 + 4;
      } while (puVar3 != puVar4);
    }
    *(undefined8 *)(param_1 + 0x28) = 2;
    param_1[0x26] = 1;
    param_1[0x27] = 0;
    param_1[0x24] = 0;
    param_1[0x25] = 0;
    param_1[0x2a] = 0xfa782dcb;
    (*(code *)((undefined4 *)*param_1)[0xd])(*(undefined4 *)*param_1,0xc330abd);
    (*(code *)((undefined4 *)*param_1)[0xe])(*(undefined4 *)*param_1,0xc330abd);
    uVar2 = 0;
  }
  return uVar2;
}


