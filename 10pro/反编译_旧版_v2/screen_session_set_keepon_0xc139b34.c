// screen_session_set_keepon @ 0xc139b34  (FUN_0c3a2658)

int screen_session_set_keepon(int param_1,short *param_2,uint param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  
  if (*param_2 == 0) {
    cVar2 = *(char *)(param_1 + 1);
    if (cVar2 == '\x02') {
      iVar3 = *(int *)(param_1 + 4);
      iVar1 = func_0x0c141368(iVar3,0);
LAB_0c139b76:
      *(byte *)(iVar3 + 0x24) = *(byte *)(iVar3 + 0x24) & 0xbf;
      *(byte *)(iVar3 + 0x34) = *(byte *)(iVar3 + 0x34) & 0xfe;
      return iVar1;
    }
LAB_0c139b4c:
    if (cVar2 == '\x06') {
      return -0x5f;
    }
    if (cVar2 == '\x01') {
      if (-1 < (int)((uint)*(byte *)(*(int *)(param_1 + 4) + 0x24) << 0x19)) {
        iVar1 = func_0x0c13de94(param_1,param_2);
        return iVar1;
      }
      return -0x6a;
    }
    return -9;
  }
  if (*param_2 == 2) {
    if (0xf < param_3) {
      cVar2 = *(char *)(param_1 + 1);
      if (cVar2 == '\x02') {
        iVar3 = *(int *)(param_1 + 4);
        iVar1 = func_0x0c141368(iVar3);
        if (-1 < iVar1) {
          *(byte *)(iVar3 + 0x24) = *(byte *)(iVar3 + 0x24) | 0x40;
          *(byte *)(iVar3 + 0x34) = *(byte *)(iVar3 + 0x34) | 1;
          return iVar1;
        }
        goto LAB_0c139b76;
      }
      goto LAB_0c139b4c;
    }
  }
  else {
    func_0x0c124180(0x2cb2ac78,0x539,0x2cb22bec);
  }
  return -0x16;
}


