// dnd_rule_condition_dump @ 0xc42826c  (thumb)

void dnd_rule_condition_dump(int param_1,int param_2)

{
  int iVar1;
  
  if (**(char **)(param_2 + 8) != '\0') {
    iVar1 = *(int *)(param_1 + 0x40);
    if (*(int *)(param_1 + 0x44) != 0) {
      if (iVar1 != 0) {
        func_0x0c4c9448(uRam2010ed48,0,0x27);
        func_0x0c4c8ef0(*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x3c));
        func_0x0c4c9490(*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_2 + 8));
        return;
      }
      func_0x0c4c8de8();
      *(undefined4 *)(param_1 + 0x44) = 0;
      iVar1 = *(int *)(param_1 + 0x40);
    }
    if (iVar1 != 0) {
      func_0x0c4c8de8(iVar1);
      *(undefined4 *)(param_1 + 0x40) = 0;
    }
    dnd_rule_set_condition(param_1,param_2);
    return;
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    func_0x0c4c8de8();
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  if (*(int *)(param_1 + 0x40) == 0) {
    return;
  }
  func_0x0c4c8de8();
  *(undefined4 *)(param_1 + 0x40) = 0;
  return;
}


