/* monitor_start @ 0xc8d035c */

undefined4 monitor_start(uint param_1,uint param_2,int param_3,int *param_4)

{
  char cVar1;
  int iVar2;
  int *unaff_r4;
  uint in_r12;
  uint in_lr;
  
  while( true ) {
    if (param_2 == param_1) {
      if (unaff_r4[2] == param_2) {
        cVar1 = (char)unaff_r4[3];
        if (cVar1 == '\0') {
          param_3 = unaff_r4[4];
        }
        else if (cVar1 == '\x01') {
          iVar2 = unaff_r4[4] * param_3 + 0x32;
          param_3 = (int)((longlong)iRam0c8d0394 * (longlong)iVar2 >> 0x25) - (iVar2 >> 0x1f);
        }
        else if (cVar1 != '\x02') {
          return 0;
        }
        *param_4 = param_3;
        return 1;
      }
    }
    else if (in_lr != (in_r12 & param_1)) {
      return 0;
    }
    unaff_r4 = (int *)*unaff_r4;
    if (unaff_r4 == (int *)0x0) break;
    param_1 = unaff_r4[1];
  }
  return 0;
}

