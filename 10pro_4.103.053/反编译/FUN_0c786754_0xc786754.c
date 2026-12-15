// FUN_0c786754 @ 0xc786754  (thumb)

void FUN_0c786754(int param_1,undefined4 param_2,undefined1 param_3)

{
  undefined8 uVar1;
  
  if (*(char *)(param_1 + 0xff) != '\0') {
    return;
  }
  *(undefined1 *)(param_1 + 0xff) = 1;
  uVar1 = FUN_0ca4fa14();
  *(undefined8 *)(param_1 + 0x100) = uVar1;
  uVar1 = FUN_0c8fadf4();
  *(undefined8 *)(param_1 + 0x108) = uVar1;
  *(undefined4 *)(param_1 + 0x110) = param_2;
  *(undefined1 *)(param_1 + 0x114) = param_3;
  return;
}


