// FUN_0c03b75c @ 0xc03b75c  (thumb)

uint FUN_0c03b75c(int *param_1,undefined4 param_2)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  undefined8 uVar8;
  
  uVar8 = CONCAT44(param_2,param_1);
  bVar1 = *(byte *)((uint)*(byte *)(param_1 + 7) * 8 + 0x2c5da66c);
  piVar7 = *(int **)((uint)*(byte *)(param_1 + 7) * 8 + 0x2c5da668);
  if ((int)((uint)bVar1 << 0x1c) < 0) {
    piVar7 = (int *)((int)piVar7 + param_1[0x13]);
  }
  iVar4 = *param_1;
  if (param_1[1] == 0) {
    uVar6 = bVar1 & 4;
    if ((bVar1 & 4) != 0) {
      if (iVar4 == 0) {
        uVar8 = FUN_0c064b8a(0x2c5d8dc8,0x54);
      }
      uVar6 = 1;
      *(undefined1 *)(iVar4 + 0x1c) = 3;
    }
  }
  else {
    uVar6 = 0;
  }
  piVar2 = (int *)uVar8;
  iVar4 = *piVar2;
  piVar5 = (int *)piVar2[1];
  if (piVar5 == (int *)0x0) {
    *piVar7 = iVar4;
  }
  else {
    *piVar5 = iVar4;
  }
  if (iVar4 == 0) {
    piVar7[1] = (int)piVar5;
  }
  else {
    *(int **)(iVar4 + 4) = piVar5;
  }
  *piVar2 = 0;
  piVar2[1] = 0;
  *(undefined1 *)(piVar2 + 7) = 0;
  if ((iRam200b0e74 != 0) && ((int)((ulonglong)uVar8 >> 0x20) != 0)) {
    uVar3 = FUN_0c03b6f4();
    uVar6 = uVar6 | uVar3 & 0xff;
  }
  return uVar6;
}


