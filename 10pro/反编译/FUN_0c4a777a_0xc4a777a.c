// FUN_0c4a777a @ 0xc4a777a  (thumb)

void FUN_0c4a777a(int param_1)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = *(char **)(param_1 + 0x18);
  if (pcVar2 == (char *)0x0) {
    return;
  }
  if ((((iRam20113124 == 0) || (iRam20113128 == 0)) || (iRam2011312c == 0)) || (iRam20113118 == 0))
  {
    FUN_0c130d20(6,0x2cbad724,0x2cba8be0,0x2cd2593c);
    return;
  }
  if (*pcVar2 == '\x02') {
    if (pcVar2[0x11] == '\x01') goto LAB_0c4a7854;
    if (pcVar2[0x11] == '\x02') {
      isArray(iRam20113124,0);
      func_0x0c4c8960(iRam20113128,1);
      func_0x0c4c8960(iRam20113118,1);
      func_0x0c4c8ef0(iRam2011312c,iRam20113124,0xe,0,8);
    }
  }
  else {
    if (*pcVar2 != '\a') {
      return;
    }
    if (pcVar2[0xc] == '\0') {
      isArray(iRam20113124,0);
      func_0x0c4c8960(iRam20113128,1);
      func_0x0c4c8960(iRam20113118,1);
      func_0x0c4c8ef0(iRam2011312c,iRam20113124,0xe,0,8);
    }
    else {
LAB_0c4a7854:
      isArray(iRam20113124,1);
      func_0x0c4c91b0(iRam20113128,1);
      func_0x0c4c91b0(iRam20113118,1);
      func_0x0c4c8ef0(iRam2011312c,iRam20113118,0xe,0,8);
    }
  }
  cVar1 = pcVar2[0x16];
  if (cVar1 != '\x01') {
    if (cVar1 != '\x02') goto LAB_0c4a77e2;
    cVar1 = '\0';
  }
  isArray(iRam20113128,cVar1);
LAB_0c4a77e2:
  if (iRam2011312c != 0) {
    cVar1 = pcVar2[0x14];
    if (cVar1 != '\x01') {
      if (cVar1 != '\x02') {
        return;
      }
      cVar1 = '\0';
    }
    isArray(iRam2011312c,cVar1);
  }
  return;
}


