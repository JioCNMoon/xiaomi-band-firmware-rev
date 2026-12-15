// FUN_0c847490 @ 0xc847490  (thumb)

void FUN_0c847490(void)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar2 = func_0x0c596998();
  iVar4 = iRam20116254;
  if (iRam20116254 == 0) {
    return;
  }
  if (uVar2 == 0x41) {
LAB_0c8474f4:
    if (*(char *)(iRam20116254 + 0xa0c) == '\0') {
      piVar1 = (int *)(iRam20116254 + 0xc);
      *(undefined1 *)(iRam20116254 + 0xa0c) = 1;
      if ((*piVar1 != 0) && (*(char *)(iVar4 + 0x9f8) != '\0')) {
        func_0x0c5966b0();
        iVar4 = iRam20116254;
      }
      if ((*(int *)(iVar4 + 0x20) != 0) && (*(char *)(iVar4 + 0x9fd) != '\0')) {
        func_0x0c5966b0(*(int *)(iVar4 + 0x20),0);
        iVar4 = iRam20116254;
      }
      if ((*(int *)(iVar4 + 0x10) != 0) && (*(char *)(iVar4 + 0x9f9) != '\0')) {
        func_0x0c5966b0(*(int *)(iVar4 + 0x10),0);
        iVar4 = iRam20116254;
      }
      if ((*(int *)(iVar4 + 0x24) != 0) && (*(char *)(iVar4 + 0x9fe) != '\0')) {
        func_0x0c5966b0(*(int *)(iVar4 + 0x24),0);
        iVar4 = iRam20116254;
      }
      if ((*(int *)(iVar4 + 0x14) != 0) && (*(char *)(iVar4 + 0x9fa) != '\0')) {
        func_0x0c5966b0(*(int *)(iVar4 + 0x14),0);
        iVar4 = iRam20116254;
      }
      if ((*(int *)(iVar4 + 0x28) != 0) && (*(char *)(iVar4 + 0x9ff) != '\0')) {
        func_0x0c5966b0(*(int *)(iVar4 + 0x28),0);
        iVar4 = iRam20116254;
      }
      if ((*(int *)(iVar4 + 0x18) != 0) && (*(char *)(iVar4 + 0x9fb) != '\0')) {
        func_0x0c5966b0(*(int *)(iVar4 + 0x18),0);
        iVar4 = iRam20116254;
      }
      if ((*(int *)(iVar4 + 0x2c) != 0) && (*(char *)(iVar4 + 0xa00) != '\0')) {
        func_0x0c5966b0(*(int *)(iVar4 + 0x2c),0);
        iVar4 = iRam20116254;
      }
      if ((*(int *)(iVar4 + 0x1c) != 0) && (*(char *)(iVar4 + 0x9fc) != '\0')) {
        func_0x0c5966b0(*(int *)(iVar4 + 0x1c),0);
        iVar4 = iRam20116254;
      }
      if (((*(int *)(iVar4 + 0x30) == 0) || (*(char *)(iVar4 + 0xa01) == '\0')) ||
         (func_0x0c5966b0(*(int *)(iVar4 + 0x30),0), iVar4 = iRam20116254, iRam20116254 != 0)) {
        if (*(int *)(iVar4 + 0xa18) != 0) {
          func_0x0c596ec8();
          iVar4 = iRam20116254;
          *(undefined4 *)(iRam20116254 + 0xa18) = 0;
        }
        if (*(int *)(iVar4 + 4) == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = func_0x0c597318();
          iVar4 = iRam20116254;
        }
        *(undefined4 *)(iVar4 + 0xa1c) = uVar3;
        *(undefined1 *)(iVar4 + 0xa20) = 0;
        uVar3 = func_0x0c596ed8(0xc8473c9,300);
        *(undefined4 *)(iVar4 + 0xa18) = uVar3;
      }
      FUN_0ca4ef40(6,0,0x2ccbb7f8,0x2ccbb310,0x2cdef8c4);
      return;
    }
    return;
  }
  if (uVar2 < 0x42) {
    if (uVar2 == 9) goto LAB_0c8474f4;
    if (uVar2 != 0xd) {
      return;
    }
  }
  else if (uVar2 != 0x43) {
    return;
  }
  if (*(char *)(iRam20116254 + 0xa0c) == '\0') {
    return;
  }
  if (*(int *)(iRam20116254 + 0xa18) != 0) {
    func_0x0c596ec8();
    iVar4 = iRam20116254;
    *(undefined4 *)(iRam20116254 + 0xa18) = 0;
  }
  *(undefined1 *)(iVar4 + 0xa0c) = 0;
  if (*(char *)(iVar4 + 0xa15) == '\0') {
    *(undefined1 *)(iVar4 + 0xa15) = 1;
    func_0x0c596d60(0xc846dfd);
  }
  FUN_0ca4ef40(6,0,0x2ccbb830,0x2ccbb310,0x2cdef8c4);
  return;
}


