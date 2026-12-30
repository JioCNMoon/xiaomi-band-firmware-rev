// process_mcu_opus_codec @ 0xc44e3f8  (thumb)

undefined4 process_mcu_opus_codec(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((param_2 == 0) || (param_1 == 0)) {
    uVar1 = 9;
  }
  else {
    uRam200bbc31 = 1;
    if (cRam200bbc2a == '\x01') {
      uVar1 = 0;
    }
    else {
      iRam200bbbe8 = param_1;
      iRam200bbce0 = param_2;
      uVar1 = grid_layout2_exit_edit(&UNK_0c1a3375);
    }
    iRam200bbce0 = 0;
    iRam200bbbe8 = 0;
  }
  return uVar1;
}


