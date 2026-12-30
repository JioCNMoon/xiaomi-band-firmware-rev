// FUN_0c3d2004 @ 0xc3d2004  (thumb)

void FUN_0c3d2004(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  
  if (*param_2 == '\x01') {
    if (param_2[10] == '\x03') {
      FUN_0c130d20(6,0x2cb7e254,0x2cb7e208,3,param_4);
      *(undefined1 *)(param_1 + 0x51) = 0;
      if (param_2[0x6c] != '\0') {
        *(undefined1 *)(param_1 + 0x53) = 1;
        FUN_0c130d20(6,0x2cb7e268,0x2cb7e208,1,param_4);
        return;
      }
    }
    else if (param_2[10] == '\x02') {
      *(undefined1 *)(param_1 + 0x54) = 0;
      cVar1 = param_2[0xf];
      if (cVar1 != '\0') {
        *(undefined1 *)(param_1 + 0x54) = 1;
        FUN_0c130d20(6,0x2cb7e280,0x2cb7e208,cVar1,param_4);
      }
      FUN_0c130d20(6,0x2cb7e290,0x2cb7e208);
      *(undefined1 *)(param_1 + 0x51) = 1;
      return;
    }
  }
  return;
}


