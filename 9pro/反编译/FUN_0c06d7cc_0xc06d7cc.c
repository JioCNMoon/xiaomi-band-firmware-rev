// FUN_0c06d7cc @ 0xc06d7cc  (thumb)

void FUN_0c06d7cc(int param_1,undefined4 param_2,int param_3,int param_4)

{
  char cVar1;
  
  FUN_0c04a0d8(0x20097f60);
  cVar1 = *(char *)(param_1 + 0x2c);
  if (cVar1 == '\0') {
    if (param_3 == 0) {
      func_0x0c434b68(param_2,(uint)(param_4 * *(char *)(param_1 + 5)) >> 3);
    }
    else {
      func_0x0c4348d0(param_2,param_3);
    }
  }
  else if (cVar1 == '\x01') {
    if (param_3 == 0) {
      func_0x0c434c30(param_2,(uint)(param_4 * *(char *)(param_1 + 5)) >> 3);
    }
    else {
      func_0x0c434668(param_2,param_3);
    }
  }
  else if (cVar1 == '\x02') {
    if (param_3 == 0) {
      func_0x0c434b08(param_2,(uint)(param_4 * *(char *)(param_1 + 5)) >> 3);
    }
    else {
      func_0x0c434870(param_2,param_3);
    }
  }
  FUN_0c04a194(0x20097f60);
  return;
}


