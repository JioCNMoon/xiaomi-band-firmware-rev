// FUN_0c478c68 @ 0xc478c68  (thumb)

void FUN_0c478c68(int param_1)

{
  byte abStack_11 [5];
  
  if (*(char *)(param_1 + 0x199) == '\x01') {
    property_set_cb(param_1,0x1f,abStack_11);
    abStack_11[0] = abStack_11[0] & 0xef;
    FUN_0c45b4f4(param_1,0x1f,abStack_11);
  }
  else {
    property_set_cb(param_1,0x1f,abStack_11,1);
  }
  *(char *)(param_1 + 0x199) = *(char *)(param_1 + 0x199) + -1;
  return;
}


