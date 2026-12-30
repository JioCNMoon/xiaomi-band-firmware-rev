// cont_label @ 0xc123f68  (thumb)

uint cont_label(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = func_0x0c434888();
  uVar2 = func_0x0c434888(param_2);
  if (uVar2 < uVar1) {
    uVar3 = 0;
  }
  else {
    param_2 = param_2 + (uVar2 - uVar1);
    uVar3 = free_incoming_data(param_1,param_2);
    if (uVar3 != 0) {
      if (uVar1 == uVar2) {
        uVar3 = 1;
      }
      else {
        uVar3 = (uint)(*(char *)(param_2 + -1) == '.');
      }
    }
  }
  return uVar3;
}


