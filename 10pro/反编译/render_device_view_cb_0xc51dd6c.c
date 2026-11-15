// render_device_view_cb @ 0xc51dd6c  (FUN_0c3a2658)

void render_device_view_cb(int param_1)

{
  int iVar1;
  char *pcVar2;
  undefined8 uVar3;
  
  if (param_1 == 0) {
    func_0x0c130d20(3,0x2cbc5cb0,0x2cbc5c9c,0x2cd2d7a8);
  }
  else {
    pcVar2 = *(char **)(param_1 + 8);
    if (pcVar2 == (char *)0x0) {
      func_0x0c130d20(3,0x2cbc5cd0,0x2cbc5c9c,0x2cd2d7a8);
    }
    else if (*pcVar2 != '\0') {
      iVar1 = func_0x0c31ae94(0x2cbc57a4,1);
      if (pcVar2[3] == '\0') {
        if (iVar1 == 0) goto LAB_0c51ddca;
        iVar1 = func_0x0c9dcfc8();
        if (iVar1 != 0) {
          func_0x0c51da34();
          uVar3 = func_0x0c131664(0);
          func_0x0c9e447c(0x10,1,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20),1,0,0);
        }
      }
      else {
        if (pcVar2[3] != '\x01') {
LAB_0c51ddca:
          func_0x0c130d20(3,0x2cbc5d64,0x2cbc5c9c,0x2cd2d7a8);
          return;
        }
        iVar1 = func_0x0c9dcfd8();
        if (iVar1 == 1) {
          func_0x0c130d20(3,0x2cbc5cf8,0x2cbc5c9c,0x2cd2d7a8);
        }
        else {
          iVar1 = func_0x0c9dcfd8();
          if ((iVar1 == 2) && (pcVar2[2] != '\0')) {
            func_0x0c51ed90();
            uVar3 = func_0x0c131664(0);
            func_0x0c9e447c(0x10,0,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20),2,0,0);
          }
          else {
            func_0x0c130d20(3,0x2cbc5d30,0x2cbc5c9c,0x2cd2d7a8);
          }
        }
      }
    }
  }
  return;
}


