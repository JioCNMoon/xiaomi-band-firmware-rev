// FUN_0c3f2d94 @ 0xc3f2d94  (thumb)

undefined4 FUN_0c3f2d94(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 auStack_88 [32];
  undefined1 auStack_68 [72];
  uint uStack_20;
  
  FUN_0c5ed170(3,0x2cb8453c,0x2cd18684,param_2,param_3);
  if ((*(char *)(param_1 + 2) == '\x01') &&
     (FUN_0c5ed170(3,0x2cb844f4,0x2cd18674,*(undefined1 *)(param_1 + 1),1),
     *(char *)(param_1 + 2) != '\0')) {
    if (*(int *)(param_1 + 4) != 0) {
      FUN_0c5eca18();
    }
    *(undefined1 *)(param_1 + 2) = 0;
    iVar1 = (**(code **)(param_1 + 0x10))(param_1,*(undefined4 *)(param_1 + 8));
    if (iVar1 != 0) {
      FUN_0c5ed170(1,0x2cb84518,0x2cd18674);
    }
  }
  *(char *)(param_1 + 1) = (char)param_2;
  iVar1 = (**(code **)(param_1 + 0x14))
                    (param_1,param_2 == 2,auStack_68,*(undefined4 *)(param_1 + 8));
  if (iVar1 == 0) {
    iVar1 = FUN_0c3f29cc(param_2,auStack_88,auStack_68);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(param_1 + 0xc))
                        (param_1,param_2,auStack_88,0x1f,*(undefined4 *)(param_1 + 8));
      if (iVar1 == 0) {
        *(undefined1 *)(param_1 + 2) = 1;
        if (param_2 == 2) {
          if (uStack_20 < 0xa8c1) {
            iVar1 = uStack_20 * 1000;
          }
          else {
            iVar1 = 43200000;
          }
          FUN_0c5ec9b0(*(undefined4 *)(param_1 + 4),iVar1,param_1);
          return 0;
        }
        if (param_3 == 0) {
          return 0;
        }
        FUN_0c5ec9b0(*(undefined4 *)(param_1 + 4),param_3 * 1000,param_1);
        return 0;
      }
      FUN_0c5ed170(1,0x2cb8455c,0x2cd18684);
    }
    else {
      FUN_0c5ed170(1,0x2cb8445c,0x2cd18684);
    }
  }
  else {
    FUN_0c5ed170(1,0x2cb8443c,0x2cd18684);
  }
  return 0xffffffff;
}


