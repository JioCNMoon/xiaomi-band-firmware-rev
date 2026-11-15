// system_set_dnd_mode_begin_end_time @ 0xc428a4a  (thumb)

undefined4 system_set_dnd_mode_begin_end_time(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  char cStack_1d;
  undefined1 auStack_1c [4];
  
  if (param_1 == 0) {
    func_0x0c2ff1ae(0xfffffff2);
    return 0xffffffff;
  }
  func_0x0c3029d4();
  iVar4 = *(int *)(param_1 + 0xe4);
  if (iVar4 == 0) {
LAB_0c428ab0:
    iVar1 = func_0x0c307f74(param_1);
    if ((iVar1 == 1) && (*(int *)(param_1 + 0xe4) == 0)) {
      for (uVar3 = *(uint *)(param_1 + 0xf4); uVar3 <= *(uint *)(param_1 + 0xf8); uVar3 = uVar3 + 1)
      {
        func_0x0c46a8b8(param_1,uVar3,&cStack_1d,auStack_1c);
        if (cStack_1d != '\t') {
          func_0x0c3072d8(param_1,uVar3);
        }
      }
    }
    if (((iVar4 == 0) || (param_2 == 0)) || (iVar4 = func_0x0c30ca58(param_1), iVar4 != 0)) {
      uVar2 = 0;
      goto LAB_0c428ad4;
    }
    uVar2 = 0xfffffff4;
  }
  else {
    FUN_0c428a0a(param_1);
    func_0x0c472d00(param_1);
    iVar1 = func_0x0c307958(param_1);
    if (iVar1 != 0) {
      func_0x0c307a4c(param_1);
    }
    func_0x0c307652(param_1);
    if (*(int *)(param_1 + 0xe4) == 0) goto LAB_0c428ab0;
    uVar2 = 0xfffffff0;
  }
  func_0x0c2ff1ae(uVar2);
  uVar2 = 0xffffffff;
LAB_0c428ad4:
  func_0x0c302580();
  return uVar2;
}


