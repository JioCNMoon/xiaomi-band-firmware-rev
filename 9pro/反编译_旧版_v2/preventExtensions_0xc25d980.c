// preventExtensions @ 0xc25d980  (thumb)

void preventExtensions(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c2588c8(0x200c9390,param_1);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x1c) == 0) {
      func_0x0c06b0e8(6,0x2c6b26fe,0x2c6bf31a,0x2c6b3acf,param_1);
    }
    else {
      iVar2 = *(int *)(iVar1 + 0x1c) + -1;
      *(int *)(iVar1 + 0x1c) = iVar2;
      if (param_1 == 0x42) {
        func_0x0c06b0e8(6,0x2c6b271f,0x2c6bf31a,0x2c6b3acf,iVar2);
      }
      if ((param_2 != 0) || (*(int *)(iVar1 + 0x1c) == 0)) {
        *(undefined1 *)(iVar1 + 0x24) = 0;
        iVar1 = FUN_0c256ebc(param_1);
        if ((iVar1 != 0) && (iVar1 = FUN_0c2588c8(0x200c9390,param_1), iVar1 != 0)) {
          func_0x0c3e6f20(*(undefined4 *)(iVar1 + 0x28));
          *(undefined4 *)(iVar1 + 0x28) = 0;
          *(undefined4 *)(iVar1 + 0x1c) = 0;
          if (param_1 == 0x42) {
            iVar2 = func_0x0c2606c8();
            if (iVar2 == 0) {
              *(undefined4 *)(iVar1 + 0x10) = 0;
            }
          }
          else if (param_1 == 0x3e) {
            *(undefined4 *)(iVar1 + 0x10) = 0;
          }
        }
      }
    }
  }
  return;
}


