// FUN_0cabb248 @ 0xcabb248  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0cabb248(int param_1,undefined4 param_2,char param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char cStack_14;
  undefined1 uStack_13;
  
  iVar3 = *(int *)(param_1 + 0x274);
  if ((*(char *)(iVar3 + 0x17) != '\0') &&
     (iVar2 = FUN_0ca4ed90(iVar3 + 0x11,param_2,6), iVar2 == 0)) {
    cStack_14 = '\x03' - param_3;
    uStack_13 = 2;
    if ((code *)*_FUN_0cabb2c8 != (code *)0x0) {
      (*(code *)*_FUN_0cabb2c8)(*(undefined2 *)(iVar3 + 0x48),&cStack_14);
      cVar1 = *(char *)(iVar3 + 0x2f);
      goto joined_r0x0cabb294;
    }
  }
  cVar1 = *(char *)(iVar3 + 0x2f);
joined_r0x0cabb294:
  if ((cVar1 != '\0') && (iVar2 = FUN_0ca4ed90(iVar3 + 0x29,param_2,6), iVar2 == 0)) {
    cStack_14 = '\x03' - param_3;
    uStack_13 = 3;
    if ((code *)*_FUN_0cabb2c8 != (code *)0x0) {
      (*(code *)*_FUN_0cabb2c8)(*(undefined2 *)(iVar3 + 0x48),&cStack_14);
      return;
    }
  }
  return;
}


