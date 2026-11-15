/* CURL_TIMECOND_IFMODSINCE @ 0xc2ef9de */

char CURL_TIMECOND_IFMODSINCE(undefined4 param_1,undefined1 param_2,int *param_3,int *param_4)

{
  char cVar1;
  int iVar2;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r7 + 0x104) = param_2;
  cVar1 = func_0x0c2ec4d0(param_1,unaff_r7 + 4,0x2d);
  if (cVar1 == '\0') {
    iVar2 = *(int *)(unaff_r7 + 0x40);
    *param_4 = iVar2;
    if (0 < iVar2) {
      (**(code **)(unaff_r7 + 0x2d8))(param_3,iVar2 * 6);
      if (*param_3 == 0) {
        return '\x03';
      }
      func_0x0c4c8e04(*param_3,unaff_r7 + 0x44,*param_4 * 6);
    }
    cVar1 = *(char *)(unaff_r7 + 0x10);
  }
  return cVar1;
}

