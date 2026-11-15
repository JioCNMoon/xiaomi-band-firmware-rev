// screen_session_destroy @ 0xc139d1a  (FUN_0c3a2658)

undefined4 screen_session_destroy(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = *(char *)(param_1 + 1);
  if (cVar1 == '\x02') {
    uVar2 = func_0x0c1412a4(*(undefined4 *)(param_1 + 4));
    return uVar2;
  }
  if (cVar1 != '\x06') {
    if (cVar1 == '\x01') {
      uVar2 = func_0x0c13ec1c(*(undefined4 *)(param_1 + 4));
      return uVar2;
    }
    return 0xfffffff7;
  }
  return 0xffffffa1;
}


