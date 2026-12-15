// topic_snap_gesture_handler @ 0xc78b518  (thumb)

undefined4 topic_snap_gesture_handler(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (param_2 == 0) {
LAB_0c78b584:
    uVar2 = 0xffffffff;
  }
  else {
    func_0x0c596e18(param_2,0,0xb04);
    cVar1 = *(char *)(param_1 + 0x1c);
    if (cVar1 == '\x16') {
      iVar5 = 0x2cde01bc;
    }
    else {
      if (cVar1 == '\x17') {
        iVar5 = 0x2cde01cc;
      }
      else if (cVar1 == '\b') {
        iVar5 = 0x2cde01dc;
      }
      else if (cVar1 == '\x03') {
        iVar5 = 0x2cde01ec;
      }
      else if (cVar1 == '\a') {
        iVar5 = 0x2cde01fc;
      }
      else if (cVar1 == '\t') {
        iVar5 = 0x2cde020c;
      }
      else if (cVar1 == '\n') {
        iVar5 = 0x2cde021c;
      }
      else if (cVar1 == '\x10') {
        iVar5 = 0x2cde022c;
      }
      else if (cVar1 == '\v') {
        iVar5 = 0x2cde023c;
      }
      else if (cVar1 == '\r') {
        iVar5 = 0x2cde024c;
      }
      else if (cVar1 == '\x0e') {
        iVar5 = 0x2cde025c;
      }
      else if (cVar1 == '\x11') {
        iVar5 = 0x2cde026c;
      }
      else if (cVar1 == '\x15') {
        iVar5 = 0x2cde027c;
      }
      else {
        if (cVar1 != '\x1a') {
          FUN_0ca4ef40(4,0,0x2cc94718,0x2cc946f0,0x2cde01a8,cVar1);
          goto LAB_0c78b584;
        }
        iVar5 = 0x2cde028c;
      }
      if (*(int *)(iVar5 + 8) == 0) goto LAB_0c78b584;
    }
    iVar3 = func_0x0c596bc8();
    iVar4 = func_0x0c596660(*(undefined4 *)(iVar5 + 4));
    *(int *)(param_2 + 0xb00) = iVar4;
    if (iVar4 != 0) {
      func_0x0c596e18(iVar4,0,*(undefined4 *)(iVar5 + 4));
      (**(code **)(iVar5 + 8))(param_1 + 0xc,*(undefined4 *)(param_2 + 0xb00),0,param_2 + 0xc);
      iVar5 = func_0x0c596bc8();
      FUN_0ca4ef40(4,0,0x2cc9473c,0x2cc946f0,0x2cde0178,iVar5 - iVar3);
      return 0;
    }
    uVar2 = 0xfffffffe;
  }
  return uVar2;
}


