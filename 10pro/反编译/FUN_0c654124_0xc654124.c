// FUN_0c654124 @ 0xc654124  (thumb)

undefined4 FUN_0c654124(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = iRam20126ee4;
  if (param_1 == (int *)0x0) {
    return 0x901;
  }
  if ((param_2 != 0) && (param_3 != 0)) {
    if (*(char *)(iRam20126ee4 + 0x11) != '\0') {
      return 0x96f;
    }
    if ((*param_1 != 0) && (param_1[1] != 0)) {
      *(int *)(iRam20126ee4 + 0x24) = *param_1;
      iVar2 = param_1[1];
      *(undefined4 *)(iVar1 + 0x1c) = 0;
      *(undefined4 *)(iVar1 + 0x20) = 0;
      *(undefined1 *)(iVar1 + 0x234) = 0;
      *(int *)(iVar1 + 0x28) = iVar2;
      *(int *)(iVar1 + 0x14) = param_2;
      *(int *)(iVar1 + 0x18) = param_3;
      *(undefined1 *)(iVar1 + 0x232) = 0xf2;
      uVar3 = FUN_0c655408(iVar1,6,param_3,param_2,param_4);
      return uVar3;
    }
  }
  return 0x901;
}


