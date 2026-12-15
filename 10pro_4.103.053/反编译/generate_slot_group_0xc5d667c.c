// generate_slot_group @ 0xc5d667c  (thumb)

void generate_slot_group(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 auStack_1c [3];
  
  if (param_2 != 0) {
    FUN_0ca4ef40(6,0,0x2cc3cf68,0x2cc3ccc8);
    *(undefined1 *)(param_1 + 0x21) = 1;
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc3cf50,0x2cc3ccc8);
  *(undefined1 *)(param_1 + 0x21) = 0;
  if (*(char *)(param_1 + 0x23) != '\x01') {
    return;
  }
  *(undefined1 *)(param_1 + 0x23) = 2;
  iVar1 = FUN_0c54f14c(*(undefined4 *)(param_1 + 0x10),0x2cd93e0c,0x19,400000,0x2cdbf21c,1,0);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc3cf08,0x2cc3ccc8,*puVar2);
  }
  auStack_1c[0] = 0;
  iVar1 = FUN_0c54f14c(*(undefined4 *)(param_1 + 0x10),uRam2cdbc564,0x19,400000,0x2cdbf218,1,
                       auStack_1c);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc3cf20,0x2cc3ccc8,*puVar2);
    return;
  }
  if (*(char *)(param_1 + 0x142) == '\0') {
    *(undefined1 *)(param_1 + 0x142) = 1;
    if (1 < (ushort)(*(short *)(param_1 + 0x140) - 9U)) {
      return;
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc3cf38,0x2cc3ccc8);
    if (1 < (ushort)(*(short *)(param_1 + 0x140) - 9U)) {
      return;
    }
    if (*(char *)(param_1 + 0x142) == '\0') {
      FUN_0ca4ef40(3,0,0x2cc3ce6c,0x2cc3ccc8);
      return;
    }
  }
  if (*(char *)(param_1 + 0x144) == '\0') {
    *(undefined1 *)(param_1 + 0x144) = 1;
  }
  return;
}


