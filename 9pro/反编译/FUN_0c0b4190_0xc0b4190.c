// FUN_0c0b4190 @ 0xc0b4190  (thumb)

undefined4 FUN_0c0b4190(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  uint *puVar2;
  ushort uStack_24;
  undefined1 auStack_22 [6];
  
  uVar1 = *(uint *)(param_1 + 4) & 0x7fff0000;
  if (param_4 << 0x1b < 0) {
    if (((uVar1 != 0) || (*(int *)(param_1 + 8) << 0x10 < 0)) &&
       (-1 < *(int *)(param_1 + 0x2e4) << 0x1b)) {
      return 7;
    }
    puVar2 = (uint *)(param_5 + -4);
    param_3 = param_3 + param_2;
    for (; param_2 != param_3; param_2 = param_2 + 1) {
      FUN_0c0b4126(param_1,param_2,0,auStack_22,&uStack_24);
      puVar2 = puVar2 + 1;
      *puVar2 = (uint)uStack_24;
    }
  }
  else {
    if (((uVar1 != 0) || (*(int *)(param_1 + 8) << 0x10 < 0)) &&
       (-1 < *(int *)(param_1 + 0x2e4) << 0x1e)) {
      return 7;
    }
    puVar2 = (uint *)(param_5 + -4);
    param_3 = param_3 + param_2;
    for (; param_2 != param_3; param_2 = param_2 + 1) {
      FUN_0c0b4108(param_1,param_2,auStack_22,&uStack_24);
      puVar2 = puVar2 + 1;
      *puVar2 = (uint)uStack_24;
    }
  }
  return 0;
}


