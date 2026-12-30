// FUN_0c2f89a0 @ 0xc2f89a0  (thumb)

void FUN_0c2f89a0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(char *)(param_2 + 10) != '\0') {
    *(undefined1 *)(param_2 + 10) = 0;
  }
  iVar1 = FUN_0c3042a4(7);
  if (iVar1 != 0) {
    uVar2 = FUN_0c2e8f98(param_2 + 4);
    FUN_0c130d20(7,0x2cb54c30,0x2ccfee78,uVar2,*(undefined2 *)(param_2 + 0xc),
                 *(undefined1 *)(param_2 + 0xb));
  }
  FUN_0c2f7f94(param_2 + 4,2,*(undefined2 *)(param_2 + 0xc));
  return;
}


