// lv_subject_get_previous_int @ 0xc8f8a69  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lv_subject_get_previous_int(undefined4 *param_1)

{
  undefined4 auStack_4bc [2];
  undefined1 uStack_4b4;
  undefined4 uStack_4b0;
  code *pcStack_4a0;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = _DAT_0c8f8a90;
  uStack_14 = param_1[3];
  func_0x0ca4ef40(6,0,_DAT_0c8f8a98,_DAT_0c8f8a94);
  func_0x0ca4ef40(6,0,_DAT_0c8f8a64,_DAT_0c8f8a60,_DAT_0c8f8a5c,0,0xffffffff);
  func_0x0c596e18(auStack_4bc,0,0x4a4);
  auStack_4bc[0] = *param_1;
  pcStack_4a0 = (code *)param_1[6];
  uStack_4b4 = 0x32;
  uStack_4b0 = 0xffffffff;
  if (pcStack_4a0 != (code *)0x0) {
    (*pcStack_4a0)(auStack_4bc);
  }
  return;
}


