// FUN_0c3239c8 @ 0xc3239c8  (thumb)

void FUN_0c3239c8(undefined4 param_1,undefined4 param_2,ushort *param_3,short param_4)

{
  ushort uVar1;
  
  if (((uRam200d52d4 & 0x300) == 0x300) && (iRam200d51ac != 0)) {
    if (param_4 == 0x70) {
      uVar1 = *param_3;
    }
    else {
      uVar1 = (ushort)(byte)*param_3;
    }
    if (uVar1 == 0) {
      FUN_0c3235b4(0,0x16820c19,0,0,&UNK_0c39f1a9);
    }
  }
  FUN_0c070790(param_3);
  return;
}


