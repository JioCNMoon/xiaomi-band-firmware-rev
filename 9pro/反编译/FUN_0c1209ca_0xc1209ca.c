//  @ 0xc1209ca  (thumb)

void FUN_0c1209ca(int param_1,int param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  func_0x0c06b0e8(4,0x2c651956,0x2c653712,param_1,param_4);
  cVar1 = cRam200bd455;
  if (param_1 == 0x83) {
    if (param_2 == 4) {
      if (*(char *)(param_3 + 3) == '\"') {
        if (cRam200bd3aa == '\0') {
          uVar4 = func_0x0c41d874(0x2c651a19);
          func_0x0c06b0e8(4,0x2c651a35,0x2c653712,cVar1,uVar4,cRam200bd27b,cRam200bd3aa);
          if (cRam200bd455 != '\0') {
            return;
          }
          iVar3 = func_0x0c41d874(0x2c651a19);
          if (iVar3 == 1) {
            return;
          }
          iVar3 = func_0x0c41d874(0x2c651abc,0);
          cVar1 = cRam200bd27b;
          if (iVar3 == 1) {
            return;
          }
          if (cRam200bd27b != '\0') {
            return;
          }
          iVar3 = FUN_0c11f9fc(0x200bd0dc,0x1c,0);
          if (iVar3 < 0) {
            uVar4 = 0x2c651ad3;
          }
          else {
            cRam200bb800 = cVar1;
            iVar3 = FUN_0c11f9fc(0x200bd0dc,0x1f,0x200bd281);
            if (-1 < iVar3) {
              return;
            }
            uVar4 = 0x2c651afe;
          }
        }
        else {
          uVar4 = 0x2c6519ec;
        }
        uVar2 = 3;
        goto LAB_0c1209ee;
      }
      uVar4 = 0x2c6519c5;
    }
    else {
      uVar4 = 0x2c6519a3;
    }
  }
  else {
    uVar4 = 0x2c651983;
  }
  uVar2 = 4;
LAB_0c1209ee:
  func_0x0c06b0e8(uVar2,uVar4,0x2c653712);
  return;
}


