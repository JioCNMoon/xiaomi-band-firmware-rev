// FUN_0c460af0 @ 0xc460af0  (thumb)

void FUN_0c460af0(void)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  
  pcVar3 = (char *)FUN_0c4599b0();
  pcRam20110c20 = pcVar3;
  if ((iRam20110c10 == 0) || (pcVar3 == (char *)0x0)) {
    FUN_0c130d20(6,0x2cb9bfdc,0x2cb9bfcc,0x2cd20f8c);
    return;
  }
  pcVar6 = pcVar3 + 1;
  FUN_0c45afb8(pcVar6);
  if (*(ushort *)(pcRam20110c20 + 0x84) < *(ushort *)(pcRam20110c20 + 0x82)) {
    *pcRam20110c20 = '\0';
  }
  func_0x0c4c7e08(0);
  FUN_0c130d20(6,0x2cb9c00c,0x2cb9bfcc,0x2cd20f8c,pcVar6,pcRam20110c20 + 0x41,*pcVar3,*pcRam20110c20
              );
  iVar4 = func_0x0c4c9518(pcVar6,0x20110bb8);
  if ((iVar4 == 0) && (iVar4 = FUN_0c4606d0(), uVar2 = uRam20110c18, iVar4 == 0)) {
    if ((pcVar3[0x41] != '\0') && (pcVar3[1] == '\0')) {
      uVar5 = FUN_0c125c38(0x2cb9bc5c);
      func_0x0c4c9490(uVar2,uVar5);
    }
  }
  else {
    func_0x0c4c7e08(0);
    func_0x0c4c9490(uRam20110c18,pcVar6);
    func_0x0c4c7e08(1);
    func_0x0c4c7f10(0x20110bb8,pcVar6);
  }
  pcVar7 = pcVar3 + 0x41;
  iVar4 = func_0x0c4c9518(pcVar7,0x20110b78);
  if ((iVar4 == 0) && (iVar4 = FUN_0c4606d0(), iVar4 == 0)) {
    if (pcVar3[1] == '\0') goto LAB_0c460c9c;
LAB_0c460ba0:
    if (pcVar3[0x41] == '\0') goto LAB_0c460ba8;
  }
  else {
    func_0x0c4c7e08(0);
    func_0x0c4c9490(uRam20110c14,pcVar7);
    func_0x0c4c7e08(1);
    func_0x0c4c7f10(0x20110b78,pcVar7);
    FUN_0c4606e4(0);
    if (pcVar3[1] != '\0') goto LAB_0c460ba0;
LAB_0c460c9c:
    uVar2 = uRam20110c18;
    uVar5 = FUN_0c125c38(0x2cb9c03c);
    func_0x0c4c9490(uVar2,uVar5);
    uVar2 = uRam20110c14;
    if (pcVar3[0x41] == '\0') {
      if (pcVar3[1] == '\0') {
        uVar5 = FUN_0c125c38(0x2cb9c054);
        func_0x0c4c9490(uVar2,uVar5);
        cVar1 = *pcRam20110c20;
        goto joined_r0x0c460cda;
      }
LAB_0c460ba8:
      uVar2 = uRam20110c14;
      uVar5 = FUN_0c125c38(0x2cb9bc70);
      func_0x0c4c9490(uVar2,uVar5);
    }
  }
  cVar1 = *pcRam20110c20;
joined_r0x0c460cda:
  if (cVar1 == '\x03') {
    func_0x0c4c7fa0(iRam20110c10,0x2cb9c094);
    uRam20110c84 = 2;
  }
  else if (cVar1 == '\x04') {
    if (iRam20110bfc != 0) {
      func_0x0c4c88c8(uRam20110c0c,&UNK_0c520811);
      iRam20110bfc = 0;
    }
    func_0x0c4c7fa0(iRam20110c10,0x2cb9c094);
  }
  else if (cVar1 == '\x02') {
    func_0x0c4c7fa0(iRam20110c10,0x2cb9c06c);
    uRam20110c84 = 3;
    iVar4 = FUN_0c4606d0();
    uVar2 = uRam20110c18;
    if (iVar4 != 0) {
      if (pcRam20110c20[1] == '\0') {
        uVar5 = FUN_0c125c38(0x2cb9bc5c);
        func_0x0c4c9490(uVar2,uVar5);
      }
      else {
        func_0x0c4c9490(uRam20110c18,pcVar6);
      }
      uVar2 = uRam20110c14;
      if (pcRam20110c20[0x41] == '\0') {
        uVar5 = FUN_0c125c38(0x2cb9bc70);
        func_0x0c4c9490(uVar2,uVar5);
      }
      else {
        func_0x0c4c9490(uRam20110c14,pcRam20110c20 + 0x41);
      }
      FUN_0c4606e4(0);
    }
    FUN_0c460998();
  }
  else {
    func_0x0c4c7fa0(iRam20110c10,0x2cb9c094);
    uVar2 = uRam20110c18;
    uRam20110c84 = 2;
    uVar5 = FUN_0c125c38(0x2cb9c03c);
    func_0x0c4c9490(uVar2,uVar5);
    uVar2 = uRam20110c14;
    uVar5 = FUN_0c125c38(0x2cb9c054);
    func_0x0c4c9490(uVar2,uVar5);
    if (iRam20110bfc != 0) {
      func_0x0c4c88c8(uRam20110c0c,&UNK_0c520811);
      iRam20110bfc = 0;
    }
    func_0x0c4c7ef0(uRam20110c0c,1);
    func_0x0c4c8980(0x20110bb8,0,0x40);
    func_0x0c4c8980(0x20110b78,0,0x40);
  }
  if (cRam20110c00 == '\0') {
    FUN_0c460998();
    return;
  }
  if (iRam20110c04 == 0) {
    iRam20110c04 = func_0x0c4c7ed0(&UNK_0c520acd,200);
  }
  return;
}


