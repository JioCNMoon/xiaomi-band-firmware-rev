// FUN_0c64e154 @ 0xc64e154  (thumb)

undefined4 FUN_0c64e154(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_88 [32];
  undefined1 auStack_68 [84];
  
  if (*(char *)(param_1 + 2) == '\x01') {
    FUN_0ca4ef40(6,0,0x2cc544fc,0x2cdca2a8,param_2);
    *(undefined1 *)(param_1 + 2) = 0;
    (**(code **)(param_1 + 0x10))(param_1,*(undefined4 *)(param_1 + 8));
    iVar1 = (**(code **)(param_1 + 0x14))
                      (param_1,*(char *)(param_1 + 1) == '\x02',auStack_68,
                       *(undefined4 *)(param_1 + 8));
    if (iVar1 == 0) {
      iVar1 = FUN_0c64df34(*(undefined1 *)(param_1 + 1),auStack_88,auStack_68);
      if (iVar1 == 0) {
        iVar1 = (**(code **)(param_1 + 0xc))
                          (param_1,*(undefined1 *)(param_1 + 1),auStack_88,0x1f,
                           *(undefined4 *)(param_1 + 8));
        if (iVar1 == 0) {
          *(undefined1 *)(param_1 + 2) = 1;
          return 0;
        }
        FUN_0ca4ef40(3,0,0x2cc5455c,0x2cdca2a8);
      }
      else {
        FUN_0ca4ef40(3,0,0x2cc54538,0x2cdca2a8,param_2);
      }
    }
    else {
      FUN_0ca4ef40(3,0,0x2cc54518,0x2cdca2a8,param_2);
    }
  }
  return 0xffffffff;
}


