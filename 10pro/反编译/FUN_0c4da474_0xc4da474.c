// FUN_0c4da474 @ 0xc4da474  (thumb)

void FUN_0c4da474(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  undefined4 auStack_40 [9];
  
  pcVar6 = (char *)param_1[2];
  iVar5 = param_1[1];
  if (*param_1 == 1) {
    pcVar6 = (char *)0x0;
  }
  uVar2 = FUN_0c4ba58c(10);
  cVar1 = FUN_0c4ba58c(0);
  iVar3 = FUN_0c4cd894(uVar2);
  if (iVar3 == 0) {
    iVar3 = FUN_0c4b9ec0();
    if (iVar3 == 0) {
      if (cVar1 == '\x03') {
        func_0x0c4c91b0(iVar5,1);
        func_0x0c4c9160(iVar5,0,0);
      }
      else if (cVar1 == '\x02') {
        func_0x0c4c8960(iVar5,1);
      }
    }
    else if (cVar1 == '\x03') {
      uVar2 = FUN_0c125c38(0x2cbb91f4);
      func_0x0c4c9490(iVar5,uVar2);
      func_0x0c4c8a70(iVar5,0xffffff,0);
    }
    else if (cVar1 == '\x02') {
      if (pcVar6 == (char *)0x0) {
        pcVar6 = (char *)FUN_0c4d5d28();
        if (*pcVar6 == '\0') {
          pcVar6 = (char *)FUN_0c125c38(0x2cbb9208);
        }
      }
      func_0x0c4c9490(iVar5,pcVar6);
      func_0x0c4c8a70(iVar5,0xffffff,0);
    }
  }
  else {
    if (cVar1 == '\x03') {
      uVar2 = FUN_0c125c38(0x2cbb91f4);
      func_0x0c4c9490(iVar5,uVar2);
      auStack_40[0] = CONCAT13(auStack_40[0]._3_1_,0xffffff);
      func_0x0c4c8a70(iVar5,auStack_40[0],0);
      return;
    }
    if (cVar1 == '\x02') {
      func_0x0c4c8980(auStack_40,0,0x20);
      uVar2 = FUN_0c4ba58c(0xb);
      uVar4 = FUN_0c125c54(uRam2cd276e8,uRam2cd276ec,uVar2);
      FUN_0c12a8bc(auStack_40,0x20,uVar4,uVar2);
      func_0x0c4c9490(iVar5,auStack_40);
      func_0x0c4c8a70(iVar5,0x4788ff,0);
    }
  }
  return;
}


