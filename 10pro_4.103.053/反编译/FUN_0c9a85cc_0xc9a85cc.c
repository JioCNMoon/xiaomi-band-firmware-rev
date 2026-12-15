// FUN_0c9a85cc @ 0xc9a85cc  (thumb)

undefined4 FUN_0c9a85cc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  
  param_1 = *(ushort *)(param_1 + 4) + 8 + param_1;
  bVar1 = *(byte *)(param_1 + 1) & 0x3f;
  switch(bVar1) {
  case 0:
    FUN_0c9aa810(param_1 + 3,0);
    break;
  case 1:
    FUN_0c9aaa38();
    return 0;
  case 3:
    FUN_0c9aac68();
    break;
  case 4:
    FUN_0c9aa764(param_1 + 3,*puRam2011f2c4);
    break;
  case 5:
    FUN_0c9aa7e4(*puRam2011f2c4,*(undefined1 *)(param_1 + 3),bVar1,param_1,param_4);
  }
  return 1;
}


