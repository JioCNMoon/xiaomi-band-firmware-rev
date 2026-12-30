// FUN_0c4731b0 @ 0xc4731b0  (thumb)

void FUN_0c4731b0(int param_1)

{
  int iVar1;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  undefined1 uStack_34;
  
  iVar1 = *(int *)(param_1 + 4);
  FUN_0c130d20(6,0x2cb99e0c,0x2cba0f00,0x2cd22550,iVar1);
  if (iVar1 == 0x2cd46514) {
    iVar1 = *(int *)(param_1 + 0x18);
    FUN_0c130d20(6,0x2cb99e38,0x2cba0f00,0x2cd22550,*(undefined1 *)(iVar1 + 8));
    if (*(char *)(iVar1 + 8) != '\0') {
      func_0x0c4c8980(auStack_3c,0,0x2c);
      uStack_36 = 0x2d;
      uStack_34 = 10;
      (*pcRam200eb6e8)(auStack_3c);
    }
  }
  return;
}


