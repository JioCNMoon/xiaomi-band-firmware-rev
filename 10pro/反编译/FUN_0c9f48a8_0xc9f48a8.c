// FUN_0c9f48a8 @ 0xc9f48a8  (thumb)

void FUN_0c9f48a8(undefined4 param_1,uint param_2,char *param_3,uint param_4)

{
  uint uVar1;
  
  if ((param_3 != (char *)0x0) && (0x47 < param_4)) {
    do {
      if (*param_3 == '\0') {
        uVar1 = (uint)(byte)param_3[4];
        if ((param_3[4] & 2U) == 0) {
          if ((bRam20140d6c != 0) && (pcRam20140ec0 != (code *)0x0)) {
            (*pcRam20140ec0)();
            uVar1 = (uint)(byte)param_3[4];
          }
        }
        else if (pcRam20140ec0 != (code *)0x0) {
          (*pcRam20140ec0)(1);
          uVar1 = (uint)(byte)param_3[4];
        }
        bRam20140d6c = (byte)((uVar1 << 0x1e) >> 0x1f);
      }
      param_2 = param_2 + 1;
      param_3 = param_3 + 0x48;
    } while (param_2 < param_4 / 0x48);
  }
  return;
}


