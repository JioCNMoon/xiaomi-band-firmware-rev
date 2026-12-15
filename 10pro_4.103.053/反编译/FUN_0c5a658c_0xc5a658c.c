// FUN_0c5a658c @ 0xc5a658c  (thumb)

int FUN_0c5a658c(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  
  if ((*(byte *)(param_1 + 300) & 0xf) < 3) {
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


