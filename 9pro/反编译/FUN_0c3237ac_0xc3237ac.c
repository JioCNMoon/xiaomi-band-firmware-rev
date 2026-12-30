// FUN_0c3237ac @ 0xc3237ac  (thumb)

undefined4 FUN_0c3237ac(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  char in_NG;
  
  while( true ) {
    if (in_NG != '\0') {
      *(char *)(param_2 + 2) = (char)param_4;
    }
    param_2 = *(int *)(param_2 + -8);
    if (param_2 == 0) break;
    param_4 = (uint)*(byte *)(param_2 + 2);
    in_NG = (int)(param_4 << 0x1d) < 0;
    if ((bool)in_NG) {
      param_4 = param_4 & 0xfffffffb | 1;
    }
  }
  renderPage(param_1,0,1);
  return 1;
}


