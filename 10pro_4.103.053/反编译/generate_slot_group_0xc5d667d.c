// generate_slot_group @ 0xc5d667d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void generate_slot_group(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 auStack_1c [3];
  
  if (param_2 != 0) {
    func_0x0ca4ef40(6,0,_DAT_0c5d66c8,_DAT_0c5d66c0);
    *(undefined1 *)(param_1 + 0x21) = 1;
    return;
  }
  func_0x0ca4ef40(6,0,_DAT_0c5d66c4,_DAT_0c5d66c0);
  *(undefined1 *)(param_1 + 0x21) = 0;
  uVar1 = _DAT_0c5d6654;
  if (*(char *)(param_1 + 0x23) != '\x01') {
    return;
  }
  *(undefined1 *)(param_1 + 0x23) = 2;
  iVar2 = func_0x0c54f14c(*(undefined4 *)(param_1 + 0x10),_DAT_0c5d665c,0x19,_DAT_0c5d6658,uVar1,1,0
                         );
  if (iVar2 < 0) {
    puVar3 = (undefined4 *)func_0x0ca40254();
    func_0x0ca4ef40(3,0,_DAT_0c5d666c,_DAT_0c5d6668,*puVar3);
  }
  auStack_1c[0] = 0;
  iVar2 = func_0x0c54f14c(*(undefined4 *)(param_1 + 0x10),*_DAT_0c5d6664,0x19,_DAT_0c5d6658,
                          _DAT_0c5d6660,1,auStack_1c);
  if (iVar2 < 0) {
    puVar3 = (undefined4 *)func_0x0ca40254();
    func_0x0ca4ef40(3,0,_DAT_0c5d6678,_DAT_0c5d6668,*puVar3);
    return;
  }
  if (*(char *)(param_1 + 0x142) == '\0') {
    *(undefined1 *)(param_1 + 0x142) = 1;
    if (1 < (ushort)(*(short *)(param_1 + 0x140) - 9U)) {
      return;
    }
  }
  else {
    func_0x0ca4ef40(3,0,_DAT_0c5d6670,_DAT_0c5d6668);
    if (1 < (ushort)(*(short *)(param_1 + 0x140) - 9U)) {
      return;
    }
    if (*(char *)(param_1 + 0x142) == '\0') {
      func_0x0ca4ef40(3,0,_DAT_0c5d6674,_DAT_0c5d6668);
      return;
    }
  }
  if (*(char *)(param_1 + 0x144) == '\0') {
    *(undefined1 *)(param_1 + 0x144) = 1;
  }
  return;
}


