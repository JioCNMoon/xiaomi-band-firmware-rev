// FUN_0c21368c @ 0xc21368c  (thumb)

undefined8
FUN_0c21368c(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 *param_5,
            undefined4 *param_6,int *param_7)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  
  uVar2 = param_4 + 1;
  if ((uVar2 == 0) && (uVar2 = *(ushort *)(param_3 + 6) - 0x15 & 0xffff, uVar2 < 9)) {
    iVar3 = *(int *)(param_3 + 0x20);
    if (*(char *)(*(int *)(*(int *)(iVar3 + 0xc) + 0x20) + 4) == '\0') {
      if (param_5 != (undefined4 *)0x0) {
        *param_5 = *(undefined4 *)(iVar3 + 0x10);
      }
      if (param_6 != (undefined4 *)0x0) {
        *param_6 = *(undefined4 *)(iVar3 + 0x14);
      }
      if (param_7 != (int *)0x0) {
        *param_7 = 1 << *(sbyte *)(*(ushort *)(param_3 + 6) + 0x2cce9e6b);
      }
      piVar1 = *(int **)(iVar3 + 0xc);
      *piVar1 = *piVar1 + 1;
      return CONCAT44(0xffffffff,piVar1);
    }
    uVar4 = ActResBP(param_1,0x2cb3b05c,param_3,iVar3,param_4);
    return uVar4;
  }
  ActResBP(param_1,0x2cb3b044,0x2cb3b32c,uVar2,param_4);
  return 0x600000000;
}


