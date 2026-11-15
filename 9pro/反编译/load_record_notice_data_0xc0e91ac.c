// load_record_notice_data @ 0xc0e91ac  (thumb)

void load_record_notice_data
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,
               undefined2 *param_5)

{
  int *piVar1;
  
  piVar1 = param_4;
  if (*param_4 == 0x24) {
    func_0x0c0f0790(param_2,param_3,0,0,param_4);
    func_0x0c4349f0(0x200babe8,param_2,6);
    uRam200babee = *param_5;
    FUN_0c0e9180(uRam200babf0);
  }
  if (*param_4 == 0x1f) {
    func_0x0c0f0790(param_2,param_3,0,0,piVar1);
  }
  return;
}


