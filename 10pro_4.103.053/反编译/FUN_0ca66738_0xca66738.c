// FUN_0ca66738 @ 0xca66738  (thumb)

int * FUN_0ca66738(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined8 uVar7;
  
  iVar6 = *(int *)((uint)*(byte *)(param_1 + 0x12) * 8 + 0x200b921c);
  piVar1 = *(int **)((uint)*(byte *)(param_1 + 0x12) * 8 + 0x200b9218);
  if (iVar6 << 0x1c < 0) {
    piVar1 = (int *)((int)piVar1 + param_1[0x1f]);
  }
  iVar2 = *param_1;
  piVar4 = (int *)param_1[1];
  piVar5 = piVar4;
  if (piVar4 == (int *)0x0) {
    piVar5 = (int *)(iVar6 << 0x1d);
    if (-1 < (int)piVar5) {
LAB_0ca66792:
      *piVar1 = iVar2;
      piVar5 = piVar4;
      goto joined_r0x0ca66796;
    }
    if (iVar2 == 0) {
      uVar7 = FUN_0ca3dfe4(0x2ccff0a8,0x55,0,0,param_4);
      piVar1 = (int *)((ulonglong)uVar7 >> 0x20);
      param_1 = (int *)uVar7;
    }
    else {
      *(undefined1 *)(iVar2 + 0x48) = 3;
      iVar2 = *param_1;
      piVar5 = (int *)param_1[1];
      if (piVar5 == (int *)0x0) goto LAB_0ca66792;
    }
  }
  *piVar5 = iVar2;
joined_r0x0ca66796:
  if (iVar2 == 0) {
    piVar1[1] = (int)piVar5;
  }
  else {
    *(int **)(iVar2 + 4) = piVar5;
  }
  param_1[0] = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  if (piRam200b927c == (int *)0x0) {
    return param_1;
  }
  if ((short)piRam200b8060[0x14] != 0) {
    return (int *)0x0;
  }
  if (piRam200b927c == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)0x0;
    piVar5 = piRam200b8060;
    do {
      piVar4 = (int *)*piRam200b927c;
      iVar6 = piVar5[0xe];
      while (piRam200b927c[0xe] < iVar6) {
        piVar5 = (int *)*piVar5;
        iVar6 = piVar5[0xe];
      }
      puVar3 = (undefined4 *)piVar5[1];
      *piRam200b927c = (int)piVar5;
      piRam200b927c[1] = (int)puVar3;
      if (puVar3 == (undefined4 *)0x0) {
        piVar5[1] = (int)piRam200b927c;
        *(undefined1 *)(piVar5 + 0x12) = 2;
        piVar1 = (int *)0x1;
        piRam200b8060 = piRam200b927c;
        *(undefined1 *)(piRam200b927c + 0x12) = 3;
      }
      else {
        *puVar3 = piRam200b927c;
        piVar5[1] = (int)piRam200b927c;
        *(undefined1 *)(piRam200b927c + 0x12) = 2;
      }
      piVar5 = piRam200b927c;
      piRam200b927c = piVar4;
    } while (piVar4 != (int *)0x0);
  }
  piRam200b927c = (int *)0x0;
  uRam200b9280 = 0;
  return piVar1;
}


