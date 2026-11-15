// FUN_0c3f2be8 @ 0xc3f2be8  (FUN_0c3a2658)

undefined4 FUN_0c3f2be8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_88 [32];
  undefined1 auStack_68 [84];
  
  if (*(char *)(param_1 + 2) == '\x01') {
    func_0x0c5ed170(3,0x2cb84420,0x2cd186ec,param_2);
    *(undefined1 *)(param_1 + 2) = 0;
    (**(code **)(param_1 + 0x10))(param_1,*(undefined4 *)(param_1 + 8));
    iVar1 = (**(code **)(param_1 + 0x14))
                      (param_1,*(char *)(param_1 + 1) == '\x02',auStack_68,
                       *(undefined4 *)(param_1 + 8));
    if (iVar1 == 0) {
      iVar1 = func_0x0c3f29cc(*(undefined1 *)(param_1 + 1),auStack_88,auStack_68);
      if (iVar1 == 0) {
        iVar1 = (**(code **)(param_1 + 0xc))
                          (param_1,*(undefined1 *)(param_1 + 1),auStack_88,0x1f,
                           *(undefined4 *)(param_1 + 8));
        if (iVar1 == 0) {
          *(undefined1 *)(param_1 + 2) = 1;
          return 0;
        }
        func_0x0c5ed170(1,0x2cb84480,0x2cd186ec);
      }
      else {
        func_0x0c5ed170(1,0x2cb8445c,0x2cd186ec);
      }
    }
    else {
      func_0x0c5ed170(1,0x2cb8443c,0x2cd186ec);
    }
  }
  return 0xffffffff;
}


