// FUN_0c3320a0 @ 0xc3320a0  (thumb)

undefined4 FUN_0c3320a0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  FUN_0ca458ec(0x200d33d4,&UNK_0c335e21);
  uVar8 = param_1 + 4;
  if (-1 < iRam200d33f4) {
    piVar1 = (int *)FUN_0ca53bbc();
    if (piVar1 != (int *)0x0) goto LAB_0c3320c8;
    piVar1 = (int *)ps_record_2(1,0xe4);
    if (piVar1 != (int *)0x0) {
      piVar1[0x1b] = 0x1000;
      FUN_0ca53bec(iRam200d33f4,piVar1);
      goto LAB_0c3320c8;
    }
  }
  piVar1 = (int *)0x200d32bc;
LAB_0c3320c8:
  if (uVar8 < param_1 + 0x48U) {
    *(undefined2 *)(param_1 + 4) = 0;
    *(undefined1 *)(param_1 + 6) = 0;
    uVar6 = uVar8;
    do {
      *(undefined1 *)(uVar6 + 3) = 0;
      if (uVar6 == param_1 + 0x44U) break;
      *(undefined1 *)(uVar6 + 4) = 0;
      *(undefined1 *)(uVar6 + 5) = 0;
      *(undefined1 *)(uVar6 + 6) = 0;
      uVar6 = uVar6 + 4;
    } while (uVar6 != param_1 + 0x48U);
  }
  *(int *)(param_1 + 8) = piVar1[1];
  *(int *)(param_1 + 0x14) = piVar1[4];
  *(int *)(param_1 + 0x18) = piVar1[5];
  iVar7 = *piVar1;
  if (iVar7 != 0) {
    *(int *)(param_1 + 4) = iVar7;
    uVar2 = (**(code **)(iVar7 + 8))(1);
    *(undefined4 *)(param_1 + 0x1c) = uVar2;
  }
  *(undefined4 *)(param_1 + 0x48) = 0xc3303d1;
  *(undefined4 *)(param_1 + 0x4c) = 0xc32f035;
  if ((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0x1c) != 0)) {
    (**(code **)(*(int *)(param_1 + 4) + 0x10))();
  }
  puVar3 = (undefined2 *)FUN_0c32e4c0(uVar8,0x100);
  if ((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0x1c) != 0)) {
    (**(code **)(*(int *)(param_1 + 4) + 0x18))();
  }
  *(undefined2 **)(param_1 + 0x58) = puVar3;
  if (puVar3 == (undefined2 *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    *puVar3 = 0;
    *(undefined1 *)(puVar3 + 1) = 0;
    puVar5 = puVar3 + 0x7e;
    puVar4 = puVar3 + 0x80;
    do {
      *(undefined1 *)((int)puVar3 + 3) = 0;
      if (puVar5 == puVar3) break;
      *(undefined1 *)(puVar3 + 2) = 0;
      *(undefined1 *)((int)puVar3 + 5) = 0;
      *(undefined1 *)(puVar3 + 3) = 0;
      puVar3 = puVar3 + 2;
    } while (puVar3 != puVar4);
    uVar2 = 0;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0x40;
  }
  return uVar2;
}


