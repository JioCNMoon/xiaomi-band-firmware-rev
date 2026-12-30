// FUN_0c36dd02 @ 0xc36dd02  (thumb)

void FUN_0c36dd02(int param_1,int param_2,undefined4 param_3,undefined1 param_4)

{
  undefined4 uVar1;
  
  *(undefined1 *)(param_1 + 4) = param_4;
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  switch(*(undefined1 *)(param_2 + 4)) {
  case 1:
  case 2:
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
    break;
  case 3:
    *(undefined1 *)(param_1 + 0x18) = *(undefined1 *)(param_2 + 0x18);
    break;
  case 4:
    uVar1 = *(undefined4 *)(param_2 + 0x1c);
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
    *(undefined4 *)(param_1 + 0x1c) = uVar1;
    break;
  case 5:
  case 6:
  case 7:
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
    *(undefined4 *)(param_2 + 0x18) = 0;
    break;
  case 8:
    uVar1 = *(undefined4 *)(param_2 + 0x1c);
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
    *(undefined4 *)(param_1 + 0x1c) = uVar1;
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)(param_2 + 0x18) = 0;
    *(undefined4 *)(param_2 + 0x1c) = 3;
    *(undefined4 *)(param_2 + 0x14) = 0;
    break;
  default:
    *(undefined1 *)(param_1 + 4) = 0;
  }
  *(undefined1 *)(param_2 + 4) = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(undefined4 *)(param_2 + 8) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x10) = 0;
  return;
}


