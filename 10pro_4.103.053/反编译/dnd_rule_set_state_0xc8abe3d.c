// dnd_rule_set_state @ 0xc8abe3d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void dnd_rule_set_state(int param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  undefined1 uStack_34;
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 != 0) {
    iVar1 = func_0x0c596998(param_2);
    func_0x0c5971f8(param_2);
    if (iVar1 == 4) {
      func_0x0c8abce4();
      func_0x0c596e18(auStack_3c,0,0x2c);
      uStack_36 = *(undefined2 *)(param_1 + 2);
      uStack_34 = 2;
      (**(code **)(_DAT_0c8abe8c + 8))(auStack_3c);
      return;
    }
  }
  return;
}


