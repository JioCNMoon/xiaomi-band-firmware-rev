// FUN_0c5a6b30 @ 0xc5a6b30  (thumb)

int FUN_0c5a6b30(int param_1,byte param_2,undefined1 param_3)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  
  *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(param_1 + 0x2d8);
  *(undefined4 *)(param_1 + 0x130) = *(undefined4 *)(param_1 + 0x294);
  *(undefined4 *)(param_1 + 0x138) = *(undefined4 *)(param_1 + 0x290);
  *(byte *)(param_1 + 300) = *(byte *)(param_1 + 300) & 0xc0 | param_2 & 0xf;
  *(undefined1 *)(param_1 + 0x12d) = param_3;
  if ((param_2 & 0xf) < 3) {
    *(int *)(param_1 + 0x5f0) = *(int *)(param_1 + 0x5f0) + 1;
    *(short *)(param_1 + 0x12e) = *(short *)(param_1 + 0x12e) + 1;
  }
  uVar1 = uRam2cdbc2c0;
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_1 + 0x164);
  iVar2 = FUN_0ca2a76c(*(undefined4 *)(param_1 + 4),param_1 + 0x70,uVar1);
  if (-1 < iVar2) {
    return iVar2;
  }
  piVar3 = (int *)FUN_0ca40254();
  return -*piVar3;
}


