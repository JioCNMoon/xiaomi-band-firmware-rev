// FUN_0c6e5190 @ 0xc6e5190  (thumb)

void FUN_0c6e5190(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != 0) {
    bthci_send(param_1,0,0xa590,param_4,param_4);
    *(undefined4 *)(param_1 + 0x96c4) = 8;
    *(undefined4 *)(param_1 + 0x96c8) = 0xffffffff;
    FUN_0c6e7eb8(param_1);
    *(undefined1 *)(param_1 + 0xa584) = 1;
    *(undefined4 *)(param_1 + 0x9e14) = 0;
    *(undefined4 *)(param_1 + 0x9e18) = 200;
    *(undefined4 *)(param_1 + 0xa524) = 0;
    *(undefined4 *)(param_1 + 0xa528) = 200;
  }
  return;
}


