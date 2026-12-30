// calendar_list_refresh @ 0xc139af4  (FUN_0c3a2658)

undefined4 calendar_list_refresh(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = *(char *)(param_1 + 1);
  if (param_3 == 0) {
    if (cVar1 == '\x01') {
      uVar2 = func_0x0c140944();
      return uVar2;
    }
    if (cVar1 == '\x02') {
      uVar2 = func_0x0c1417c4();
      return uVar2;
    }
  }
  else {
    if (cVar1 == '\x01') {
      uVar2 = func_0x0c1407d4();
      return uVar2;
    }
    if (cVar1 == '\x02') {
      uVar2 = func_0x0c141708();
      return uVar2;
    }
  }
  if (cVar1 == '\x06') {
    uVar2 = 0xffffffa1;
  }
  else {
    uVar2 = 0xffffffda;
  }
  return uVar2;
}


