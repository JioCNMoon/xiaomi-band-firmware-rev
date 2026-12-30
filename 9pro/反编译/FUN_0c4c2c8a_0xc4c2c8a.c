// FUN_0c4c2c8a @ 0xc4c2c8a  (thumb)

int FUN_0c4c2c8a(undefined4 param_1,undefined4 param_2,uint *param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  undefined1 auStack_28 [12];
  float fStack_1c;
  
  pcVar2 = *(char **)(param_4 + 0x10);
  uRam200ee298 = 0;
  uRam200ee29c = 0;
  if (*pcVar2 == '\0') {
    FUN_0c4c1ca4(pcVar2);
    iVar1 = -2;
  }
  else if (pcVar2[1] == '\0') {
    FUN_0c4c1d98(param_2,auStack_28);
    if ((-1 < (int)((uint)(fStack_1c < 100.0) << 0x1f)) &&
       (fStack_1c == 1e+06 || fStack_1c < 1e+06 != NAN(fStack_1c))) {
      iVar1 = FUN_0c4c1dbc(pcVar2,auStack_28);
      if (iVar1 < 1) {
        return iVar1;
      }
      param_3[4] = 0x200ee298;
      *param_3 = *param_3 | 0x10;
      return iVar1;
    }
    iVar1 = -1;
  }
  else {
    iVar1 = -3;
  }
  return iVar1;
}


