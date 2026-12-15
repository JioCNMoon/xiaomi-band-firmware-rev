// FUN_0ca3cf98 @ 0xca3cf98  (thumb)

int FUN_0ca3cf98(int param_1,char *param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  char cVar4;
  char *pcVar5;
  int iVar6;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0xec) == 0) {
      param_1 = 0;
    }
    else {
      param_1 = *(int *)(param_1 + 0xdb0);
    }
  }
  iStack_24 = 0;
  iStack_20 = 0;
  iStack_1c = 0;
  iVar1 = FUN_0ca2d03c(param_2,0,0);
  if (iVar1 < 0) {
    FUN_0ca2cffc(0xfffffff2);
    return -1;
  }
  cVar4 = *param_2;
  if (cVar4 != '\0') {
    iVar1 = 0;
    iVar6 = 0;
    pcVar5 = param_2;
    do {
      while (iVar1 = iVar1 + 1, cVar4 == '/') {
        pcVar5 = pcVar5 + 1;
        cVar4 = *pcVar5;
        iVar6 = iVar6 + 1;
        if (cVar4 == '\0') goto LAB_0ca3cee4;
        if (iVar6 == 100) goto LAB_0ca3cec2;
        iVar1 = 0;
      }
      cVar4 = pcVar5[1];
      pcVar5 = pcVar5 + 1;
      if (cVar4 == '\0') goto LAB_0ca3cee4;
    } while (iVar1 != 0xff);
LAB_0ca3cec2:
    FUN_0ca2cffc(0xffffffdc);
    return -1;
  }
LAB_0ca3cee4:
  if (0x1ff < param_3) {
    FUN_0ca2cffc(0xffffffea);
    return -1;
  }
  FUN_0ca2cf70();
  uVar2 = FUN_0ca3bab4(param_1,param_2,0,&iStack_24,&iStack_20,&iStack_1c);
  iVar1 = FUN_0ca3b884(uVar2,0,&iStack_1c);
  if (iStack_24 == 0) {
    if (iStack_20 == 0) {
      if (iStack_1c == 0) goto LAB_0ca3cf66;
      goto LAB_0ca3cf4c;
    }
    FUN_0ca2cffc(0xffffffec);
  }
  else if (iStack_1c == 0) {
    if (iVar1 == 0) {
LAB_0ca3cf66:
      FUN_0ca2cffc(0xfffffffe);
    }
    else if (*(int *)(*(int *)(iVar1 + 8) + 0xf0) == 0) {
      pbVar3 = (byte *)FUN_0ca31cf0();
      if (pbVar3 != (byte *)0x0) {
        *pbVar3 = *pbVar3 | 0x40;
        *(uint *)(pbVar3 + 0x34) = param_3;
        iVar1 = FUN_0ca3488c(pbVar3,0,0,0);
        iVar1 = iVar1 + -1;
        if (iVar1 != 0) {
          iVar1 = -1;
        }
        goto LAB_0ca3cf58;
      }
    }
    else {
      FUN_0ca2cffc(0xffffffe2);
    }
  }
  else {
LAB_0ca3cf4c:
    FUN_0ca2cffc(0xffffffd8);
  }
  iVar1 = -1;
LAB_0ca3cf58:
  FUN_0ca2cfb4();
  return iVar1;
}


