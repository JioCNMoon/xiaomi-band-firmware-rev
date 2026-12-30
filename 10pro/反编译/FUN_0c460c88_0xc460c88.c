// FUN_0c460c88 @ 0xc460c88  (thumb)

void FUN_0c460c88(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r4;
  int *unaff_r5;
  undefined4 *unaff_r8;
  
  func_0x0c4c7f10(0x20110b78);
  FUN_0c4606e4(0);
  uVar2 = uRam20110c18;
  if (*(char *)(unaff_r4 + 1) == '\0') {
    uVar3 = FUN_0c125c38(0x2cb9c03c);
    func_0x0c4c9490(uVar2,uVar3);
    uVar2 = uRam20110c14;
    if (*(char *)(unaff_r4 + 0x41) == '\0') {
      if (*(char *)(unaff_r4 + 1) == '\0') {
        uVar3 = FUN_0c125c38(0x2cb9c054);
        func_0x0c4c9490(uVar2,uVar3);
        cVar1 = *(char *)*unaff_r5;
        goto joined_r0x0c460bbe;
      }
LAB_0c460ba8:
      uVar2 = uRam20110c14;
      uVar3 = FUN_0c125c38(0x2cb9bc70);
      func_0x0c4c9490(uVar2,uVar3);
    }
  }
  else if (*(char *)(unaff_r4 + 0x41) == '\0') goto LAB_0c460ba8;
  cVar1 = *(char *)*unaff_r5;
joined_r0x0c460bbe:
  if (cVar1 == '\x03') {
    func_0x0c4c7fa0(*unaff_r8,0x2cb9c094);
    uRam20110c84 = 2;
  }
  else if (cVar1 == '\x04') {
    if (iRam20110bfc != 0) {
      func_0x0c4c88c8(uRam20110c0c,&UNK_0c520811);
      iRam20110bfc = 0;
    }
    func_0x0c4c7fa0(*unaff_r8,0x2cb9c094);
  }
  else if (cVar1 == '\x02') {
    func_0x0c4c7fa0(*unaff_r8,0x2cb9c06c);
    uRam20110c84 = 3;
    iVar4 = FUN_0c4606d0();
    uVar2 = uRam20110c18;
    if (iVar4 != 0) {
      if (*(char *)(*unaff_r5 + 1) == '\0') {
        uVar3 = FUN_0c125c38(0x2cb9bc5c);
        func_0x0c4c9490(uVar2,uVar3);
      }
      else {
        func_0x0c4c9490(uRam20110c18);
      }
      uVar2 = uRam20110c14;
      if (*(char *)(*unaff_r5 + 0x41) == '\0') {
        uVar3 = FUN_0c125c38(0x2cb9bc70);
        func_0x0c4c9490(uVar2,uVar3);
      }
      else {
        func_0x0c4c9490(uRam20110c14,*unaff_r5 + 0x41);
      }
      FUN_0c4606e4(0);
    }
    FUN_0c460998();
  }
  else {
    func_0x0c4c7fa0(*unaff_r8,0x2cb9c094);
    uVar2 = uRam20110c18;
    uRam20110c84 = 2;
    uVar3 = FUN_0c125c38(0x2cb9c03c);
    func_0x0c4c9490(uVar2,uVar3);
    uVar2 = uRam20110c14;
    uVar3 = FUN_0c125c38(0x2cb9c054);
    func_0x0c4c9490(uVar2,uVar3);
    if (iRam20110bfc != 0) {
      func_0x0c4c88c8(uRam20110c0c,&UNK_0c520811);
      iRam20110bfc = 0;
    }
    func_0x0c4c7ef0(uRam20110c0c,1);
    func_0x0c4c8980(0x20110bb8,0,0x40);
    func_0x0c4c8980(0x20110b78,0,0x40);
  }
  if (cRam20110c00 != '\0') {
    if (iRam20110c04 == 0) {
      iRam20110c04 = func_0x0c4c7ed0(&UNK_0c520acd,200);
    }
    return;
  }
  FUN_0c460998();
  return;
}


