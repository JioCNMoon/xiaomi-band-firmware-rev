// lv_vg_lite_draw_6 @ 0xc8bdd24  (thumb)

void lv_vg_lite_draw_6(int param_1,int param_2)

{
  int iVar1;
  undefined4 uStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  
  if (*(char **)(param_1 + 0x114) == (char *)0x0) {
    return;
  }
  if (**(char **)(param_1 + 0x114) == '\x01') {
    iVar1 = FUN_0c8fc9d4();
    fStack_18 = (float)(iVar1 == 2);
    uStack_1c = 0;
    uStack_14 = 0x10000;
    iVar1 = FUN_0c8b91fc(param_2 + 0x1c,&uStack_1c);
    if (iVar1 == 0) {
      FUN_0c8bdb1c(param_2,&uStack_1c);
      return;
    }
  }
  return;
}


