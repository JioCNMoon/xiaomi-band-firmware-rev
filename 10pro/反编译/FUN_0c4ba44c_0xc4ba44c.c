// FUN_0c4ba44c @ 0xc4ba44c  (thumb)

void FUN_0c4ba44c(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (4 < param_1) {
    FUN_0c130d20(3,0x2cbb0d40,0x2cb7aa24,0x2cd269e0,param_1);
    return;
  }
  if (bRam200d47b9 == param_1) {
    uVar2 = 0x200d47b8;
  }
  else if (bRam200d47f9 == param_1) {
    uVar2 = 0x200d47f8;
  }
  else if (bRam200d4839 == param_1) {
    uVar2 = 0x200d4838;
  }
  else if (bRam200d4879 == param_1) {
    uVar2 = 0x200d4878;
  }
  else {
    if (bRam200d48b9 != param_1) {
      FUN_0c130d20(4,0x2cbb0d5c,0x2cb7aa24,0x2cd269e0,param_1);
      return;
    }
    uVar2 = 0x200d48b8;
  }
  iVar1 = func_0x0c4c8980(uVar2,0,0x40);
  *(char *)(iVar1 + 1) = (char)param_1;
  *(undefined4 *)(iVar1 + 4) = param_2;
  *(undefined2 *)(iVar1 + 8) = 0x7f;
  return;
}


