// FUN_0c3642a0 @ 0xc3642a0  (thumb)

void FUN_0c3642a0(int param_1,int param_2,undefined1 param_3)

{
  char cVar1;
  undefined4 uVar2;
  
  *(undefined1 *)(param_1 + 0x20) = param_3;
  if ((*(int *)(param_1 + 0x10) == 8) && (*(int *)(param_1 + 0x18) != 0)) {
    FUN_0c070790();
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  cVar1 = *(char *)(param_2 + 4);
  if (cVar1 == '\x01') {
    *(undefined4 *)(param_1 + 0x10) = 2;
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
  }
  else if (cVar1 == '\x04') {
    *(undefined4 *)(param_1 + 0x10) = 4;
    uVar2 = *(undefined4 *)(param_2 + 0x1c);
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
    *(undefined4 *)(param_1 + 0x1c) = uVar2;
  }
  else if (cVar1 == '\x03') {
    *(undefined4 *)(param_1 + 0x10) = 1;
    *(undefined1 *)(param_1 + 0x18) = *(undefined1 *)(param_2 + 0x18);
  }
  else if (cVar1 == '\x05') {
    *(undefined4 *)(param_1 + 0x10) = 8;
    if (*(int *)(param_2 + 0x18) == 0) {
      FUN_0c35e5e0(3,0x2c70d4a0,0x2c71176f,0x17f,*(undefined4 *)(param_1 + 8));
    }
    else {
      FUN_0c361790(param_1);
    }
  }
  return;
}


