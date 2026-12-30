// FUN_0c1b1c2c @ 0xc1b1c2c  (thumb)

void FUN_0c1b1c2c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((*(int *)(param_1 + 0x14c) == param_2) &&
     (iVar1 = FUN_0c41d874(0x2c670e5f,0,param_3,*(int *)(param_1 + 0x14c),param_4), iVar1 != 0)) {
    uVar2 = nuttx_audio_encode(0x2c672ffc,1);
    *(undefined4 *)(param_1 + 0x164) = uVar2;
    FUN_0c187a16(param_1,*(undefined4 *)(param_1 + 0x14c));
    *(undefined4 *)(param_1 + 0x14c) = 0;
  }
  if (*(char *)(param_1 + 0xa0) != '\0') {
    FUN_0c1b1bce(param_1);
  }
  return;
}


