// FUN_0c4dc49c @ 0xc4dc49c  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0c4dc49c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char acStack_30 [12];
  
  readjust_scroll(acStack_30,1);
  cRam20114b7f = acStack_30[0] == '\x02';
  cVar3 = cRam20114b80;
  cVar5 = cRam20114b7f;
  if (cRam20114b80 == '\0') {
    cRam20114b7e = cRam20114b80;
    cVar4 = '\0';
    goto LAB_0c4dc5a0;
  }
  if (cRam200d55c5 == '\0') {
    cRam20114b7e = cRam200d55c5;
    if (((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) {
      cVar4 = '\0';
      goto LAB_0c4dc5a0;
    }
LAB_0c4dc51c:
    func_0x0c4c8960(param_1,1);
    func_0x0c4c8960(param_2,1);
    func_0x0c4c8960(param_3,1);
    iVar2 = iRam20114ba4;
    if (iRam20114ba4 != 0) {
      iVar1 = FUN_0c512028(iRam20114ba4);
      if (iVar1 != 0) {
        func_0x0c4c8e30(iVar1,0xff,0);
      }
      iVar1 = FUN_0c512034(iVar2);
      if (iVar1 != 0) {
        func_0x0c4c8e30(iVar1,0xff,0);
      }
      iVar2 = FUN_0c512040(iVar2);
      if (iVar2 != 0) {
        func_0x0c4c8e30(iVar2,0xff,0);
      }
    }
  }
  else {
    cVar3 = cRam200d55c5;
    if (acStack_30[0] != '\x02') {
      cRam20114b7e = '\0';
      if (param_1 == 0) {
        cVar5 = '\0';
        cVar4 = '\0';
        goto LAB_0c4dc5a0;
      }
      if (param_2 == 0) {
        cVar5 = '\0';
        cVar4 = '\0';
        goto LAB_0c4dc5a0;
      }
      if (param_3 == 0) {
        cVar5 = '\0';
        cVar4 = '\0';
        goto LAB_0c4dc5a0;
      }
      goto LAB_0c4dc51c;
    }
    cRam20114b7e = '\x01';
    if (((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) {
      cVar5 = cRam200d55c5;
      cVar4 = '\x01';
      goto LAB_0c4dc5a0;
    }
    if (cRam20114b81 == '\0') {
      func_0x0c4c91b0(param_1,1);
      func_0x0c4c8960(param_2,1);
      func_0x0c4c8960(param_3,1);
    }
    else {
      func_0x0c4c8960(param_1);
      func_0x0c4c8960(uRam20114b8c,1);
      func_0x0c4c91b0(uRam20114b88,1);
    }
  }
  iVar2 = func_0x0c4c9578(param_1);
  cVar3 = cRam20114b80;
  cVar5 = cRam20114b7f;
  cVar4 = cRam20114b7e;
  if (iVar2 != 0) {
    FUN_0c4d9390();
    cVar3 = cRam20114b80;
    cVar5 = cRam20114b7f;
    cVar4 = cRam20114b7e;
  }
LAB_0c4dc5a0:
  FUN_0c130d20(6,0x2cbb96a0,0x2cb7aa24,0x2cd2a058,cVar4,cVar3,cRam200d55c5,cVar5,cRam20114b81);
  return;
}


