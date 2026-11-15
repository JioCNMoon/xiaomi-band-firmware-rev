// watchface_not_first_edit @ 0xc375020  (FUN_0c3a2658)

void watchface_not_first_edit(int param_1,int param_2)

{
  uint uVar1;
  
  if (*(char *)(param_2 + 0xd) == '\x01') {
    if (*(char *)(param_2 + 0xc) == '\x01') {
      if (*(uint *)(param_1 + 0x1ec) == 0) {
        *(undefined4 *)(param_1 + 0x1ec) = 2;
        func_0x0c130d20(6,0x2cb72948,0x2cb725ac);
        store_demo(param_1,0x2ccdb8c0,0,0,0);
        func_0x0c130d20(6,0x2cb72a64,0x2cb725ac);
      }
      else {
        *(uint *)(param_1 + 0x1ec) = *(uint *)(param_1 + 0x1ec) | 2;
        func_0x0c130d20(6,0x2cb72948,0x2cb725ac);
      }
    }
    else if (*(char *)(param_2 + 0xc) == '\0') {
      uVar1 = *(uint *)(param_1 + 0x1ec) & 0xfffffffd;
      *(uint *)(param_1 + 0x1ec) = uVar1;
      func_0x0c130d20(6,0x2cb72974,0x2cb725ac,*(undefined4 *)(param_1 + 0x1e8),uVar1);
      *(undefined4 *)(param_1 + 0x1e8) = 0;
      if (*(int *)(param_1 + 0x1ec) == 0) {
        FUN_0c360e4c(param_1,0x2ccdb8c0,0,0);
        *(undefined1 *)(param_1 + 0x1f8) = 0;
        func_0x0c130d20(6,0x2cb72a74,0x2cb725ac);
      }
    }
  }
  return;
}


