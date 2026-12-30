// FUN_0c5cb2f8 @ 0xc5cb2f8  (thumb)

void FUN_0c5cb2f8(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uStack_30;
  undefined4 uStack_2c;
  
  FUN_0c130d20(7,0x2cbf3268);
  if (*(char *)(param_1 + 0x1e8) == '\0') {
    if (*(char *)(param_1 + 0x1ee) == '\0') {
      return;
    }
  }
  else if (*(char *)(param_1 + 0x1ea) != '\0') {
    FUN_0c5c7a74(0xe);
    return;
  }
  func_0x0c4c8a30(uRam2012043c);
  uVar2 = func_0x0c4c8f30(uRam2012043c);
  FwErrCode(uVar2,0);
  func_0x0c4c8a70(uVar2,0xffffff,0);
  func_0x0c4c8da0(uVar2,0x99,0);
  func_0x0c4c8bf8(uVar2,0);
  func_0x0c4c8420(uVar2,0x130);
  func_0x0c4c8830(uVar2,2,0);
  func_0x0c4c9188(uVar2,2,0,0x3c);
  func_0x0c4c9490(uVar2,0x20121cdc);
  uVar3 = func_0x0c4c8f30(uRam2012043c);
  FwErrCode(uVar3,0);
  func_0x0c4c8a70(uVar3,0xffffff,0);
  func_0x0c4c8da0(uVar3,0xff,0);
  func_0x0c4c8bf8(uVar3,0);
  func_0x0c4c8420(uVar3,0x130);
  func_0x0c4c8830(uVar3,2,0);
  func_0x0c4c9490(uVar3,0x2cbf1968);
  func_0x0c4c8ef0(uVar3,uVar2,0xe,0,10);
  lvx_imgbar(uRam2012043c);
  if (*(char *)(param_1 + 0x1e8) == '\0') {
    cVar1 = *(char *)(param_1 + 0x1ee);
  }
  else {
    FUN_0c130d20(7,0x2cbf3294,*(undefined1 *)(param_1 + 0x1ea));
    FUN_0c130d20(7,0x2cbf32ac,*(undefined2 *)(param_1 + 0x1ec));
    uStack_30 = uStack_30 & 0xffffff00;
    FUN_0c4bb738(*(undefined2 *)(param_1 + 0x1ec),0,uStack_30,uStack_2c,0,0,0);
    cVar1 = *(char *)(param_1 + 0x1ee);
  }
  if (cVar1 == '\0') {
    return;
  }
  FUN_0c130d20(7,0x2cbf32c4,*(undefined4 *)(param_1 + 0x1f0));
  uVar2 = *(undefined4 *)(param_1 + 0x1f0);
  iVar4 = func_0x0c4c9518(uVar2,0x2cbf32dc);
  if (iVar4 != 0) {
    iVar4 = func_0x0c4c9518(uVar2,0x2cbf32f0);
    if (iVar4 == 0) {
      iVar4 = 1;
    }
    else {
      iVar4 = func_0x0c4c9518(uVar2,0x2cbf3300);
      if (iVar4 == 0) {
        iVar4 = 2;
      }
      else {
        iVar4 = func_0x0c4c9518(uVar2,0x2cbf330c);
        if (iVar4 == 0) {
          iVar4 = 3;
        }
        else {
          iVar4 = func_0x0c4c9518(uVar2,0x2cbf3318);
          if (iVar4 == 0) {
            iVar4 = 4;
          }
          else {
            iVar4 = func_0x0c4c9518(uVar2,0x2cbf3324);
            if (iVar4 == 0) {
              iVar4 = 5;
            }
            else {
              iVar4 = func_0x0c4c9518(uVar2,0x2cbf3334);
              if (iVar4 == 0) {
                iVar4 = 6;
              }
              else {
                iVar4 = func_0x0c4c9518(uVar2,0x2cbf3340);
                if (iVar4 == 0) {
                  iVar4 = 7;
                }
                else {
                  iVar4 = func_0x0c4c9518(uVar2,0x2cbf3360);
                  if (iVar4 == 0) {
                    iVar4 = 8;
                  }
                  else {
                    iVar4 = func_0x0c4c9518(uVar2,0x2cbf3378);
                    if (iVar4 == 0) {
                      iVar4 = 9;
                    }
                    else {
                      iVar4 = func_0x0c4c9518(uVar2,0x2cbf338c);
                      if (iVar4 == 0) {
                        iVar4 = 10;
                      }
                      else {
                        iVar4 = func_0x0c4c9518(uVar2,0x2cbf33a0);
                        if (iVar4 == 0) {
                          iVar4 = 0xb;
                        }
                        else {
                          iVar4 = func_0x0c4c9518(uVar2,0x2cbf33b8);
                          if (iVar4 == 0) {
                            iVar4 = 0xc;
                          }
                          else {
                            iVar4 = func_0x0c4c9518(uVar2,0x2cbf33d0);
                            if (iVar4 == 0) {
                              iVar4 = 0xd;
                            }
                            else {
                              iVar4 = func_0x0c4c9518(uVar2,0x2cbf33e0);
                              if (iVar4 != 0) {
                                return;
                              }
                              iVar4 = 0xe;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_0c5cc370(*(undefined2 *)(iVar4 * 0xc + 0x2cd40fa8),0);
  return;
}


