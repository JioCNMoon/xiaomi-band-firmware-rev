//  @ 0xc2379e8  (thumb)

void FUN_0c2379e8(int param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  if (param_1 == 0) {
    uVar2 = 0x2c79bcac;
  }
  else {
    if (param_3 != 0) {
      func_0x0c1bbaba(param_1,0x10);
      func_0x0c1c2cf2(param_1);
      if (6 < (int)param_2) {
        uVar2 = func_0x0c1c13a8();
        func_0x0c1c2f3a(param_1,uVar2,0);
        return;
      }
      func_0x0c1c2f3a(param_1,0xff222222,0);
      func_0x0c1c2f4a(param_1,0xff,0);
      iVar1 = func_0x0c1f02b4(param_1);
      func_0x0c1c309a(iVar1,0x18,0);
      if (param_2 < 7) {
        iVar3 = param_2 * 0x1c + param_3;
        func_0x0c1f5ad4(iVar1,0,*(undefined4 *)(iVar3 + 8),0,0,*(undefined1 *)(iVar3 + 0x10),
                        *(undefined1 *)(iVar3 + 0x18));
        *(undefined1 *)(iVar1 + 0x71) = 0;
        iVar5 = *(int *)(iVar1 + 0x60);
        puVar4 = (undefined4 *)(param_2 * 0x1c + param_3 + 8);
        if (*(int *)(iVar3 + 0x20) != 0) {
          func_0x0c1c11e4(iVar1);
          func_0x0c1c1158(iVar1,*(undefined4 *)(iVar3 + 0x20),7,param_2);
        }
        if (iVar5 != 0) {
          param_3 = param_2 * 0x1c + param_3;
          if (*(int *)(param_3 + 0x18) == 6) {
            func_0x0c1c11e4(iVar5,*(undefined4 *)(param_3 + 0x20));
            func_0x0c1c1158(iVar5,*(undefined4 *)(param_3 + 0x20),7,param_2);
          }
          func_0x0c1bbaba(iVar5,4);
        }
      }
      else {
        puVar4 = (undefined4 *)0x0;
      }
      iVar1 = *(int *)(iVar1 + 0x50);
      if (iVar1 == 0) {
        return;
      }
      func_0x0c44f0b8();
      func_0x0c1e3e08(iVar1,*puVar4);
      return;
    }
    uVar2 = 0x2c6d12c4;
  }
  func_0x0c06b0e8(6,0x2c63b1de,0x2c6a5183,0x2c6a816d,uVar2);
  return;
}


