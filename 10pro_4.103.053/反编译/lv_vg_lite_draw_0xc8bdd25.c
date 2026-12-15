// lv_vg_lite_draw @ 0xc8bdd25  (thumb)

void lv_vg_lite_draw(int param_1,int param_2)

{
  int iVar1;
  uint in_fpscr;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (*(char **)(param_1 + 0x114) == (char *)0x0) {
    return;
  }
  if (**(char **)(param_1 + 0x114) == '\x01') {
    iVar1 = func_0x0c8fc9d4();
    uStack_18 = VectorSignedToFloat((uint)(iVar1 == 2),(byte)(in_fpscr >> 0x16) & 3);
    uStack_1c = 0;
    uStack_14 = 0x10000;
    iVar1 = func_0x0c8b91fc(param_2 + 0x1c,&uStack_1c);
    if (iVar1 == 0) {
      func_0x0c8bdb1c(param_2,&uStack_1c);
      return;
    }
  }
  return;
}


