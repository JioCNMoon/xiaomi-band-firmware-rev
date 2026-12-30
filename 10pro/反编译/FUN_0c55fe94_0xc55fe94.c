// FUN_0c55fe94 @ 0xc55fe94  (thumb)

void FUN_0c55fe94(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 in_r3;
  
  if ((iRam2011ce30 != 0) && (iVar2 = FUN_0c55d2bc(), iVar2 != 0)) {
    iVar3 = func_0x0c4c86e0(iRam2011ce30,0);
    if ((iVar3 != 0) && (iVar3 = func_0x0c4c86e0(iVar3,1), iVar3 != 0)) {
      uVar4 = FUN_0c125c38(0x2cbd6fd8);
      func_0x0c4c9490(iVar3,uVar4);
    }
    if (*(char *)(iVar2 + 2) == '\0') {
      uVar4 = func_0x0c4c86e0(iRam2011ce30,0xffffffff);
      uVar5 = FUN_0c125c38(0x2cbd6fec);
      func_0x0c4c9490(uVar4,uVar5);
      return;
    }
    if (iRam2011ce34 != 0) {
      iVar2 = *(int *)(iRam2011ce34 + 0x1c);
      if (iVar2 == 0) {
        FUN_0c130d20(3,0x2cbd712c,0x2cbd7984,0x2cd36e74,in_r3);
      }
      else {
        cVar1 = *(char *)(iVar2 + 0x18);
        if (cVar1 == '\x02') {
          uVar4 = FUN_0c125c38(0x2cbd703c);
          func_0x0c4c9490(iVar2,uVar4);
        }
        else if (cVar1 == '\x03') {
          uVar4 = FUN_0c125c38(0x2cbd7050);
          func_0x0c4c9490(iVar2,uVar4);
        }
        else if (cVar1 == '\x01') {
          uVar4 = FUN_0c125c38(0x2cbd7024);
          func_0x0c4c9490(iVar2,uVar4);
        }
      }
      iVar2 = *(int *)(iRam2011ce34 + 0x20);
      if (iVar2 == 0) {
        FUN_0c130d20(3,0x2cbd712c,0x2cbd7984,0x2cd36e74,in_r3);
      }
      else {
        cVar1 = *(char *)(iVar2 + 0x18);
        if (cVar1 == '\x02') {
          uVar4 = FUN_0c125c38(0x2cbd703c);
          func_0x0c4c9490(iVar2,uVar4);
        }
        else if (cVar1 == '\x03') {
          uVar4 = FUN_0c125c38(0x2cbd7050);
          func_0x0c4c9490(iVar2,uVar4);
        }
        else if (cVar1 == '\x01') {
          uVar4 = FUN_0c125c38(0x2cbd7024);
          func_0x0c4c9490(iVar2,uVar4);
        }
      }
      iVar2 = *(int *)(iRam2011ce34 + 0x24);
      if (iVar2 == 0) {
        FUN_0c130d20(3,0x2cbd712c,0x2cbd7984,0x2cd36e74);
        return;
      }
      cVar1 = *(char *)(iVar2 + 0x18);
      if (cVar1 == '\x02') {
        uVar4 = FUN_0c125c38(0x2cbd703c);
        func_0x0c4c9490(iVar2,uVar4);
        return;
      }
      if (cVar1 == '\x03') {
        uVar4 = FUN_0c125c38(0x2cbd7050);
        func_0x0c4c9490(iVar2,uVar4);
        return;
      }
      if (cVar1 == '\x01') {
        uVar4 = FUN_0c125c38(0x2cbd7024);
        func_0x0c4c9490(iVar2,uVar4);
      }
    }
  }
  return;
}


