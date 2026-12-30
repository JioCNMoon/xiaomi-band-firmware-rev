// confirm_btn_cb @ 0xc1e0c7c  (thumb)

char confirm_btn_cb(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  cVar1 = cRam200bfc4c;
  if (cRam200bfc4c != '\0') {
    cVar1 = '\0';
    iVar2 = iRam200bfc50 + 4;
    for (piVar3 = piRam200bfc54; piVar3 != (int *)0x0; piVar3 = *(int **)((int)piVar3 + iVar2)) {
      if (param_1 == *piVar3) {
        if (param_2 == piVar3[1]) {
          cVar1 = '\x01';
        }
        if (param_2 == piVar3[1]) {
          *(undefined1 *)(piVar3 + 2) = 1;
        }
      }
    }
  }
  return cVar1;
}


