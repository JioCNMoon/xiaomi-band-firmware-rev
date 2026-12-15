// FUN_0cac12e4 @ 0xcac12e4  (thumb)

undefined4 FUN_0cac12e4(int param_1,short *param_2)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x2c) + 0x2f4) + 0xe);
  if ((*param_2 == 0) && ((char)param_2[1] == '\x03')) {
    uVar3 = FUN_0caaf2b4(0x2cd0f060);
    if (3 < uVar3) {
      FUN_0c1e805c(0x2cd0fb10,0x2ce47624,uVar1,*(undefined1 *)((int)param_2 + 3));
    }
    if ((*(char *)((int)param_2 + 3) != '\0') && (uVar3 = FUN_0caaf2b4(0x2cd0f060), 1 < uVar3)) {
      FUN_0c1e805c(0x2cd0fb54,0x2ce47624,uVar1,*(undefined1 *)(param_1 + 10));
    }
    return 0;
  }
  iVar2 = FUN_0caaf2b4(0x2cd0f060);
  if (iVar2 != 0) {
    FUN_0c1e805c(0x2cd0fac8,0x2ce47624,uVar1,*(undefined1 *)(param_1 + 10),(char)param_2[1],*param_2
                );
  }
  return 1;
}


