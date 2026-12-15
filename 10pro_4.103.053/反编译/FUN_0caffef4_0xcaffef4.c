// FUN_0caffef4 @ 0xcaffef4  (thumb)

int FUN_0caffef4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined1 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_1 != 0) {
    iVar1 = (int)cRam2ce47c6c;
    uVar2 = param_3;
    uVar3 = param_4;
    FUN_0c561638(4,0x2ce1aa38,0x2ce1accc,iVar1,0x2ce1aa38,param_5,param_3,param_4);
    FUN_0c561638(4,0x2ce1aa38,0x2ce1aa3c,iVar1,0x2ce1aa38,*(undefined1 *)(param_1 + 0x1a));
    if (*(char *)(param_1 + 0x1a) != '\0') {
      (**(code **)(param_1 + 0x24))(2);
      *(undefined1 *)(param_1 + 0x1a) = 0;
    }
    FUN_0c561638(4,0x2ce1aa38,0x2ce1aa58,iVar1,0x2ce1aa38,*(undefined1 *)(param_1 + 0x1a),uVar2,
                 uVar3);
    *(undefined1 *)(param_1 + 0x18) = 1;
    if (*(char *)(param_1 + 0x14) == '\x01') {
      *(undefined1 *)(param_1 + 0x14) = 0;
      FUN_0cb01118(param_1,2,0,1,param_3,param_4,0,0);
    }
    param_1 = 4;
  }
  return param_1;
}


