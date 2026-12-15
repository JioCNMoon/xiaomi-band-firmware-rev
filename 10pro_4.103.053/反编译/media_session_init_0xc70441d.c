// media_session_init @ 0xc70441d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void media_session_init(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  
  if (*(char *)(param_1 + 0x40) != '\0') {
    pcVar1 = *(code **)(*(int *)(_LAB_0c704448 + 0x1c) + 0xbc);
    (*pcVar1)(_LAB_0c704454,_LAB_0c704450,_LAB_0c70444c,pcVar1,param_4);
    *(undefined1 *)(param_1 + 0x40) = 0;
  }
  *_LAB_0c704458 = 0;
  return;
}


