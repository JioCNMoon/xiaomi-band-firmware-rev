// app_innovation_research_data_init @ 0xc04a49c  (thumb)

void app_innovation_research_data_init
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  int iVar1;
  
  iVar1 = 0x200f8abc;
  if (cRam200f8abc != '\0') {
    if (param_1 != 0) {
      FUN_0c026cd0(0x12,0x200c34c4,0x200c34a9,param_1,param_4);
      iVar1 = 0x200c34db;
      func_0x0c04ced4(0x200c34a9,0xce0);
      param_2 = extraout_r1;
    }
    *(undefined4 *)(iVar1 + 0x37c) = param_2;
  }
  return;
}


