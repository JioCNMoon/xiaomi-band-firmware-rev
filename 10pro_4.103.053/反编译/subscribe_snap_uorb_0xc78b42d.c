// subscribe_snap_uorb @ 0xc78b42d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void subscribe_snap_uorb(undefined4 param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = _DAT_0c78b4d0;
  cVar1 = *(char *)(param_2 + 0x1c);
  *_DAT_0c78b4d0 = param_3;
  if (cVar1 == '\x16') {
    iVar3 = _DAT_0c78b4e0;
  }
  else if (cVar1 == '\x17') {
    iVar3 = _DAT_0c78b4e4;
  }
  else if (cVar1 == '\b') {
    iVar3 = _DAT_0c78b4ec;
  }
  else if (cVar1 == '\x03') {
    iVar3 = _DAT_0c78b4f0;
  }
  else if (cVar1 == '\a') {
    iVar3 = _DAT_0c78b4f4;
  }
  else if (cVar1 == '\t') {
    iVar3 = _DAT_0c78b4f8;
  }
  else if (cVar1 == '\n') {
    iVar3 = _DAT_0c78b4fc;
  }
  else if (cVar1 == '\x10') {
    iVar3 = _DAT_0c78b500;
  }
  else if (cVar1 == '\v') {
    iVar3 = _DAT_0c78b504;
  }
  else if (cVar1 == '\r') {
    iVar3 = _DAT_0c78b508;
  }
  else if (cVar1 == '\x0e') {
    iVar3 = _DAT_0c78b50c;
  }
  else if (cVar1 == '\x11') {
    iVar3 = _DAT_0c78b510;
  }
  else if (cVar1 == '\x15') {
    iVar3 = _DAT_0c78b4e8;
  }
  else {
    if (cVar1 != '\x1a') {
      func_0x0ca4ef40(4,0,_DAT_0c78b4dc,_DAT_0c78b4d8,_DAT_0c78b4d4,cVar1);
      return;
    }
    iVar3 = _DAT_0c78b514;
  }
  (**(code **)(iVar3 + 0xc))(param_1,param_2 + 0x280);
  *puVar2 = 0xffffffff;
  return;
}


