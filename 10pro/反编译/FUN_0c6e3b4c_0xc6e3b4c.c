// FUN_0c6e3b4c @ 0xc6e3b4c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c6e3b66) */
/* WARNING: Removing unreachable block (ram,0x0c6e3b6e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c6e3b4c(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  if (*(byte *)(param_3 + 4) < 0x5f) {
    *(undefined1 *)(param_3 + 4) = 0x5f;
  }
  if ((param_4 == 700) && (param_2 == 0)) {
    *_FUN_0c6e3bac = 2;
  }
  else if ((param_4 == 500) && (param_2 == 1)) {
    *_FUN_0c6e3bac = 2;
  }
  if (cRam20136e48 == '\x02') {
    if ((param_4 < 1000) || (*(byte *)(param_3 + 4) < 0x5d)) {
      if ((799 < param_4) && (0x5e < *(byte *)(param_3 + 4))) {
        *_FUN_0c6e3bac = 4;
      }
    }
    else {
      cRam20136e48 = '\x04';
    }
  }
  *piRam201411b4 = *piRam201411b4 + 1;
  return;
}


