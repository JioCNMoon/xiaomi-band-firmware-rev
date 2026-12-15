// FUN_0c94ac20 @ 0xc94ac20  (thumb)

int FUN_0c94ac20(int *param_1,int param_2)

{
  int iVar1;
  short *psVar2;
  short *psVar3;
  int iStack_3c;
  undefined1 auStack_38 [36];
  
  if (*param_1 == 0) {
    if (param_1[2] == 0) {
      return param_2;
    }
    iVar1 = param_1[3];
  }
  else {
    if ((param_1[2] != 0) && (0 < param_1[3])) goto LAB_0c94ac3a;
    iVar1 = param_1[1];
  }
  if (iVar1 < 1) {
    return param_2;
  }
LAB_0c94ac3a:
  iStack_3c = 0;
  iVar1 = FUN_0ca28204(auStack_38,0x2cbd3c64,0x41);
  if (-1 < iVar1) {
    iVar1 = FUN_0ca279bc(auStack_38,0xe01,&iStack_3c);
    FUN_0ca265b8(auStack_38);
    if ((-1 < iVar1) && (iStack_3c - 3U < 2)) {
      param_1 = param_1 + 2;
    }
  }
  psVar3 = (short *)*param_1;
  if ((psVar3 != (short *)0x0) && (0 < param_1[1])) {
    psVar2 = psVar3 + param_1[1] * 3;
    do {
      if ((*psVar3 <= param_2) && (param_2 <= psVar3[1])) {
        return psVar3[2] + param_2;
      }
      psVar3 = psVar3 + 3;
    } while (psVar2 != psVar3);
  }
  return param_2;
}


