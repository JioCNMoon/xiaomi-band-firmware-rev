// media_session_init @ 0xc70441c  (thumb)

void media_session_init(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(char *)(param_1 + 0x40) != '\0') {
    (**(code **)(iRam200eb21c + 0xbc))
              (0x2cc4d45c,0x2cc4d4d4,&UNK_0c704535,*(code **)(iRam200eb21c + 0xbc),param_4);
    *(undefined1 *)(param_1 + 0x40) = 0;
  }
  uRam20109d00 = 0;
  return;
}


