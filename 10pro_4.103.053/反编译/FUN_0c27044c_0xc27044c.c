// FUN_0c27044c @ 0xc27044c  (thumb)

undefined8
FUN_0c27044c(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 *param_5,
            undefined4 *param_6,int *param_7)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  
  if ((param_4 == -1) && ((ushort)(*(short *)(param_3 + 6) - 0x15U) < 9)) {
    iVar2 = *(int *)(param_3 + 0x20);
    if (*(char *)(*(int *)(*(int *)(iVar2 + 0xc) + 0x20) + 4) == '\0') {
      if (param_5 != (undefined4 *)0x0) {
        *param_5 = *(undefined4 *)(iVar2 + 0x10);
      }
      if (param_6 != (undefined4 *)0x0) {
        *param_6 = *(undefined4 *)(iVar2 + 0x14);
      }
      if (param_7 != (int *)0x0) {
        *param_7 = 1 << *(sbyte *)(*(ushort *)(param_3 + 6) + 0x2cd8ae23);
      }
      piVar1 = *(int **)(iVar2 + 0xc);
      *piVar1 = *piVar1 + 1;
      return CONCAT44(0xffffffff,piVar1);
    }
    uVar3 = FUN_0c226198(param_1,4,0x2cbe23f8);
    return uVar3;
  }
  FUN_0c22687c(param_1,0x2cbe23e0,0x2cbe26c4);
  return 0x600000000;
}


