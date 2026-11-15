// set_current_alipay_settings_page_state @ 0xc0efc2c  (thumb)

void set_current_alipay_settings_page_state
               (undefined4 param_1,undefined1 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined1 auStack_124 [64];
  undefined1 auStack_e4 [2];
  undefined1 uStack_e2;
  undefined1 uStack_e1;
  undefined2 uStack_de;
  undefined1 uStack_dc;
  undefined1 auStack_db [122];
  undefined1 uStack_61;
  undefined2 uStack_60;
  undefined1 uStack_5c;
  undefined1 uStack_5b;
  
  func_0x0c4349c0(auStack_e4,0,0xc4);
  uStack_e2 = 1;
  uStack_dc = 1;
  uStack_e1 = param_2;
  func_0x0c4349f0(auStack_db,param_1,6);
  uStack_de = 0x501;
  if (param_3 != 0) {
    uStack_5c = 1;
    uStack_5b = (undefined1)param_3;
  }
  if (param_4 != 0) {
    uStack_60 = (undefined2)param_4;
    uStack_61 = 1;
  }
  iVar1 = func_0x0c3b5020(9,0xb,auStack_e4,0xc4,auStack_124,0x40);
  if (iVar1 != 0) {
    func_0x0c454e8c(auStack_124,iVar1);
  }
  return;
}


