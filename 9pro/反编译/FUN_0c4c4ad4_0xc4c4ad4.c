// FUN_0c4c4ad4 @ 0xc4c4ad4  (thumb)

int FUN_0c4c4ad4(int param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  char *pcVar2;
  undefined1 auStack_30 [12];
  float fStack_24;
  
  pcVar2 = *(char **)(param_1 + 0x14);
  func_0x0c4349c0(0x200ee2a0,0,0x1c);
  if (*pcVar2 == '\0') {
    FUN_0c4c2ee0(pcVar2);
    iVar1 = -2;
  }
  else if (pcVar2[1] == '\0') {
    FUN_0c4c4a70(param_2,auStack_30);
    if ((-1 < (int)((uint)(fStack_24 < 100.0) << 0x1f)) &&
       (fStack_24 == 1e+06 || fStack_24 < 1e+06 != NAN(fStack_24))) {
      iVar1 = FUN_0c4c4a94(pcVar2,auStack_30);
      if (iVar1 < 1) {
        return iVar1;
      }
      param_3[5] = 0x200ee2a0;
      *param_3 = *param_3 | 0x20;
      return iVar1;
    }
    iVar1 = -1;
  }
  else {
    iVar1 = -3;
  }
  return iVar1;
}


