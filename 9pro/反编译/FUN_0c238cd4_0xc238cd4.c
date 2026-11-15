//  @ 0xc238cd4  (thumb)

void FUN_0c238cd4(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == 0) {
    uVar2 = 0x2c79bcac;
  }
  else {
    if (param_3 != 0) {
      func_0x0c1bbaba(param_1,0x10);
      func_0x0c1c2cf2(param_1);
      if (*(int *)(param_3 + 0x10) <= param_2) {
        uVar2 = func_0x0c1c13a8();
        func_0x0c1c2f3a(param_1,uVar2,0);
        return;
      }
      func_0x0c1c2f3a(param_1,0xff222222,0);
      func_0x0c1c2f4a(param_1,0xff,0);
      iVar1 = func_0x0c1f02b4(param_1);
      func_0x0c1c309a(iVar1,0x18,0);
      if (*(int *)(param_3 + 0x10) <= param_2) {
        return;
      }
      iVar3 = param_2 * 0x1c + param_3;
      func_0x0c1f5ad4(iVar1,0,*(undefined4 *)(iVar3 + 0x14),0,0,*(undefined1 *)(iVar3 + 0x1c),
                      *(undefined1 *)(iVar3 + 0x24));
      if (iVar1 == 0) {
        func_0x0c06b0e8(6,0x2c63b1de,0x2c6a5183,0x2c6a880c,0x2c7599a2);
      }
      else {
        iVar4 = *(int *)(iVar1 + 0x60);
        *(undefined1 *)(iVar1 + 0x71) = 0;
        if (param_2 < 5) {
          if (iVar4 == 0) goto LAB_0c238d78;
          if (*(int *)(iVar3 + 0x2c) != 0) {
            func_0x0c1c11e4(iVar1);
            func_0x0c1c11e4(iVar4,*(undefined4 *)(iVar3 + 0x2c));
            func_0x0c1c1158(iVar1,*(undefined4 *)(iVar3 + 0x2c),7,param_3);
            func_0x0c1c1158(iVar4,*(undefined4 *)(iVar3 + 0x2c),7,param_3);
          }
        }
        else if (iVar4 == 0) goto LAB_0c238d78;
        func_0x0c1bbaba(iVar4,4);
        if (*(int *)(param_2 * 0x1c + param_3 + 0x24) == 6) {
          func_0x0c3be218(*(undefined4 *)(param_3 + 0xc),iVar4);
        }
      }
LAB_0c238d78:
      func_0x0c1c2f3a(iVar1,0xff222222,0);
      if (*(int *)(iVar1 + 0x50) != 0) {
        func_0x0c44f0b8();
      }
      if (*(int *)(iVar1 + 0x54) == 0) {
        return;
      }
      func_0x0c4336dc();
      return;
    }
    uVar2 = 0x2c6d12c4;
  }
  func_0x0c06b0e8(6,0x2c63b1de,0x2c6a5183,0x2c6a88b0,uVar2);
  return;
}


