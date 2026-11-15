// screen_session_start @ 0xc139c98  (FUN_0c3a2658)

int screen_session_start(char *param_1,int param_2,uint *param_3,char *param_4)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  undefined8 uVar4;
  
  if (param_1[1] == '\x01') {
    if (param_2 == 0) {
      cVar3 = *param_1;
    }
    else {
      if (*param_3 == 0) {
        func_0x0c124180(0x2cb2ac78,0x5db,0);
        goto LAB_0c139cf0;
      }
      if (*param_1 != '\x02') {
        uVar2 = 0x2cb22bec;
        uVar4 = func_0x0c124180(0x2cb2ac78,0x5f8);
        iVar1 = (int)uVar4;
        if (*(short *)((ulonglong)uVar4 >> 0x20) != 2) {
          return -0x61;
        }
        if (uVar2 < 0x10) {
          return -0x16;
        }
        cVar3 = *(char *)(iVar1 + 1);
        if (cVar3 == '\x02') {
          iVar1 = func_0x0c1412a4(*(undefined4 *)(iVar1 + 4));
          return iVar1;
        }
        if (cVar3 == '\x06') {
          return -0x5f;
        }
        if (cVar3 != '\x01') {
          return -9;
        }
        iVar1 = func_0x0c13ec1c(*(undefined4 *)(iVar1 + 4));
        return iVar1;
      }
      cVar3 = '\x02';
      if (*param_3 < 0x10) {
        return -0x16;
      }
    }
    *param_4 = cVar3;
    param_4[1] = '\x01';
    *(undefined4 *)(param_4 + 8) = *(undefined4 *)(param_1 + 8);
    iVar1 = func_0x0c13e048();
    if ((-1 < iVar1) && (iVar1 = func_0x0c1403a8(param_4), iVar1 < 0)) {
      func_0x0c13d7ac(param_4);
      return iVar1;
    }
  }
  else {
LAB_0c139cf0:
    iVar1 = -0x5f;
  }
  return iVar1;
}


