// FUN_0c09ff74 @ 0xc09ff74  (thumb)

undefined4 FUN_0c09ff74(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_0c09f9cc();
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  if ((int)uVar3 == 2) {
    iVar1 = FUN_0c484816(uVar2,0);
    if ((iVar1 == 0) && (iVar1 = FUN_0c484816(uVar2,1), iVar1 == 0)) {
      iVar1 = codec_int_stream_start(uVar2);
      if (iVar1 + -1 == *(int *)(param_1 + 0x5c)) {
        if (iVar1 + -1 != 0xfe) {
          return 0;
        }
        iVar1 = FUN_0c484816(uVar2,2,param_3,*(int *)(param_1 + 0x5c),param_4);
        if (iVar1 == 0) {
          return 0;
        }
      }
    }
  }
  else {
    if ((int)uVar3 != 1) {
      return 0xffffb080;
    }
    iVar1 = FUN_0c484b22(uVar2,1);
    if ((-1 < iVar1) && (iVar1 = FUN_0c484a9e(uVar2,param_1 + 0x4c), iVar1 < 0)) {
      return 0;
    }
  }
  return 0xffffb380;
}


