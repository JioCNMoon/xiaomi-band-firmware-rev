// FUN_0c7c0ff4 @ 0xc7c0ff4  (thumb)

uint FUN_0c7c0ff4(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  
  uVar1 = FUN_0c781a0c(10,*(undefined2 *)(iRam201120cc + 0x90),param_3,iRam201120cc,param_4);
  if (uVar1 == param_1) {
    return 0xfd;
  }
  if (uVar1 + 1 != param_1) {
    if ((int)param_1 < 0xfc) {
      return param_1 + 1 & 0xff;
    }
    return 0xfc;
  }
  return 0xfe;
}


