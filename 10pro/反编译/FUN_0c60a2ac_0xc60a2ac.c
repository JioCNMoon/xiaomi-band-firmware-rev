// FUN_0c60a2ac @ 0xc60a2ac  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_0c60a2ac(int param_1,int param_2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  byte bVar4;
  undefined4 *puVar5;
  int *piVar6;
  char in_NG;
  bool in_ZR;
  char in_OV;
  bool bVar7;
  undefined8 extraout_d7;
  undefined8 uVar8;
  
  puVar2 = *(undefined4 **)(param_1 + 0xc);
  if (in_ZR || in_NG != in_OV) {
    if (-0xf4628 < param_2) {
      puVar5 = puVar2 + param_2 * 4;
      goto LAB_0c60a2c4;
    }
    if (param_2 == _FUN_0c60a334) {
      puVar5 = (undefined4 *)(*(int *)(param_1 + 0x10) + 0x28);
      goto LAB_0c60a2c4;
    }
    piVar6 = (int *)**(int **)(param_1 + 0x14);
    if ((char)piVar6[2] != '\x16') {
      iVar3 = *piVar6;
      if (_FUN_0c60a334 - param_2 <= (int)(uint)*(byte *)(iVar3 + 6)) {
        puVar5 = (undefined4 *)(iVar3 + (_FUN_0c60a334 - param_2) * 0x10);
        goto LAB_0c60a2c4;
      }
    }
  }
  else {
    puVar5 = (undefined4 *)(**(int **)(param_1 + 0x14) + param_2 * 0x10);
    if (puVar5 < puVar2) goto LAB_0c60a2c4;
  }
  puVar5 = (undefined4 *)(*(int *)(param_1 + 0x10) + 0x38);
LAB_0c60a2c4:
  puVar1 = (undefined8 *)FUN_0c61ddc0(*puVar5,puVar2 + -4);
  iVar3 = *(int *)(param_1 + 0xc);
  *(int *)(param_1 + 0xc) = iVar3 + -0x10;
  bVar4 = *(byte *)(puVar1 + 1) & 0xf;
  bVar7 = (*(byte *)(puVar1 + 1) & 0xf) != 0;
  uVar8 = extraout_d7;
  if (bVar7) {
    uVar8 = *puVar1;
  }
  if (bVar7) {
    *(undefined8 *)(iVar3 + -0x10) = uVar8;
    bVar4 = *(byte *)(puVar1 + 1);
  }
  *(byte *)(iVar3 + -8) = bVar4;
  iVar3 = *(int *)(param_1 + 0xc);
  *(int *)(param_1 + 0xc) = iVar3 + 0x10;
  return *(byte *)(iVar3 + 8) & 0xf;
}


