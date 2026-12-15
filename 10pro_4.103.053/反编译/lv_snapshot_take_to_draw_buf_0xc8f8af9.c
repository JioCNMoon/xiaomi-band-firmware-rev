// lv_snapshot_take_to_draw_buf @ 0xc8f8af9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lv_snapshot_take_to_draw_buf(undefined4 *param_1)

{
  undefined4 auStack_4bc [2];
  undefined1 uStack_4b4;
  undefined4 uStack_4b0;
  code *pcStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = _DAT_0c8f8b20;
  uStack_14 = param_1[3];
  func_0x0ca4ef40(6,0,_DAT_0c8f8b28,_DAT_0c8f8b24);
  func_0x0ca4ef40(6,0,_DAT_0c8f8af4,_DAT_0c8f8af0,_DAT_0c8f8aec,0,0xffffffff);
  func_0x0c596e18(auStack_4bc,0,0x4a4);
  auStack_4bc[0] = *param_1;
  pcStack_1c = (code *)param_1[0x127];
  uStack_4b4 = 0x31;
  uStack_4b0 = 0xffffffff;
  if (pcStack_1c != (code *)0x0) {
    (*pcStack_1c)(auStack_4bc);
  }
  return;
}


