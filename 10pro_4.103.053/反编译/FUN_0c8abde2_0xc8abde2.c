// FUN_0c8abde2 @ 0xc8abde2  (thumb)

void FUN_0c8abde2(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined1 auStack_44 [4];
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined1 uStack_3c;
  
  if (param_2 != 0) {
    iVar1 = func_0x0c596998(param_2);
    func_0x0c5971f8(param_2);
    if (iVar1 == 4) {
      FUN_0c8abce4();
      func_0x0c596e18(auStack_44,0,0x2c);
      uStack_3e = *(undefined2 *)(param_1 + 2);
      uStack_3c = 2;
      if (param_4 == 0) {
        (*pcRam200eae98)(auStack_44);
      }
      else {
        uStack_40 = (undefined2)param_4;
        (*pcRam200eae94)();
      }
    }
  }
  return;
}


