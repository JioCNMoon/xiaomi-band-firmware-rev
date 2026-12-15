// topic_snap_gesture_handler @ 0xc78b519  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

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
      iVar5 = _DAT_0c78b634;
    }
    else {
      if (cVar1 == '\x17') {
        iVar5 = _DAT_0c78b640;
      }
      else if (cVar1 == '\b') {
        iVar5 = _DAT_0c78b648;
      }
      else if (cVar1 == '\x03') {
        iVar5 = _DAT_0c78b64c;
      }
      else if (cVar1 == '\a') {
        iVar5 = _DAT_0c78b650;
      }
      else if (cVar1 == '\t') {
        iVar5 = _DAT_0c78b654;
      }
      else if (cVar1 == '\n') {
        iVar5 = _DAT_0c78b658;
      }
      else if (cVar1 == '\x10') {
        iVar5 = _DAT_0c78b65c;
      }
      else if (cVar1 == '\v') {
        iVar5 = _DAT_0c78b660;
      }
      else if (cVar1 == '\r') {
        iVar5 = _DAT_0c78b664;
      }
      else if (cVar1 == '\x0e') {
        iVar5 = _DAT_0c78b668;
      }
      else if (cVar1 == '\x11') {
        iVar5 = _DAT_0c78b66c;
      }
      else if (cVar1 == '\x15') {
        iVar5 = _DAT_0c78b644;
      }
      else {
        if (cVar1 != '\x1a') {
          func_0x0ca4ef40(4,0,_DAT_0c78b630,_DAT_0c78b62c,_DAT_0c78b628,cVar1);
          goto LAB_0c78b584;
        }
        iVar5 = _DAT_0c78b670;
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
      func_0x0ca4ef40(4,0,_DAT_0c78b63c,_DAT_0c78b62c,_DAT_0c78b638,iVar5 - iVar3);
      return 0;
    }
    uVar2 = 0xfffffffe;
  }
  return uVar2;
}


