// FUN_0c556588 @ 0xc556588  (thumb)

int FUN_0c556588(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    return 0;
  }
  if (*(code **)(param_1 + 0x1c) == (code *)0x0) {
LAB_0c5565b2:
    if (*(char *)(param_1 + 0x10) != '\0') {
      if ((*(int *)(param_1 + 0xc) == 0) || (*(int *)(param_1 + 4) < 0)) {
        iVar2 = -1;
      }
      else {
        iVar2 = FUN_0ca2a76c();
        iVar3 = *(int *)(param_1 + 0x18);
        if (iVar2 != iVar3) {
          puVar1 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(3,0,0x2cc2f074,0x2cc2ef2c,iVar2,iVar3,*puVar1);
        }
        iVar2 = FUN_0ca2ac70(*(undefined4 *)(param_1 + 4));
        if (iVar2 < 0) {
          puVar1 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(3,0,0x2cc2f090,0x2cc2ef2c,*puVar1);
        }
        *(undefined4 *)(param_1 + 0x18) = 0;
      }
      goto LAB_0c5565a2;
    }
  }
  else {
    (**(code **)(param_1 + 0x1c))(*(undefined4 *)(param_1 + 0x24));
    if (*(int *)(param_1 + 0x18) != 0) goto LAB_0c5565b2;
  }
  iVar2 = 0;
LAB_0c5565a2:
  if (*(code **)(param_1 + 0x20) != (code *)0x0) {
    (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x24));
  }
  return iVar2;
}


