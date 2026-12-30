// bes_struct_combin_restore_table_patch @ 0xc4763e4  (thumb)

void bes_struct_combin_restore_table_patch(char param_1)

{
  char cStack_9;
  
  if ((cRam200bbe98 != '\0') && ((cRam200bbe98 != '\x01' || (param_1 == '\0')))) {
    cStack_9 = param_1;
    FUN_0c1161e8(6,&cStack_9);
  }
  return;
}


