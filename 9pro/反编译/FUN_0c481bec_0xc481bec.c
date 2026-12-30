// FUN_0c481bec @ 0xc481bec  (thumb)

void FUN_0c481bec(undefined4 param_1,int param_2)

{
  *(undefined4 *)(param_2 + 4) = 0xffffffff;
  if (*(char *)(param_2 + 2) != '\0') {
    *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) | 9;
    *(undefined4 *)(param_2 + 0xc) = 5;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x100;
    *(undefined1 *)(param_2 + 1) = 0;
  }
  FUN_0c064c94(param_2 + 0x4c);
  FUN_0c064c94(param_2 + 0x68);
  FUN_0c064c94(param_2 + 0x2c);
  FUN_0c45ba94(param_2 + 0x14,0);
  FUN_0c45ba94(param_2 + 0x20,0);
  FUN_0c064c94(param_2 + 0x3c);
  *(undefined1 *)(param_2 + 0xb6) = 0;
  *(undefined1 *)(param_2 + 0xb5) = 1;
  FUN_0c4703f0(param_1,0x2c79f074,param_2);
  return;
}


