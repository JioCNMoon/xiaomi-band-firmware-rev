// FUN_0c6202f8 @ 0xc6202f8  (thumb)

void FUN_0c6202f8(int param_1,int *param_2,undefined4 param_3,int *param_4,int *param_5)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int unaff_r10;
  
  if (param_5 == (int *)0x0) {
    iVar5 = 2000;
    goto LAB_0c62034c;
  }
  iVar5 = 2000;
  do {
    unaff_r10 = *param_2;
    iVar3 = *(int *)(unaff_r10 + 0x18);
    if (((iVar3 == 0) || ((int)((uint)*(byte *)(iVar3 + 6) << 0x1e) < 0)) ||
       (piVar4 = (int *)FUN_0c61e808(iVar3,1,*(undefined4 *)(*(int *)(param_1 + 0x10) + 0xac)),
       piVar4 == (int *)0x0)) goto LAB_0c62039e;
    bVar1 = *(byte *)(piVar4 + 2);
    piVar2 = param_2;
    while( true ) {
      param_2 = piVar4;
      if ((bVar1 & 0xf) == 6) {
        FUN_0c61e8e4(param_1,param_2,piVar2,param_3,param_4);
        return;
      }
      if (bVar1 == 0x45) break;
      iVar5 = iVar5 + -1;
      if (iVar5 == 0) goto LAB_0c620396;
LAB_0c62034c:
      piVar4 = (int *)FUN_0c61e830(param_1,param_2,1);
      bVar1 = *(byte *)(piVar4 + 2);
      piVar2 = param_2;
      if ((bVar1 & 0xf) == 0) {
        FUN_0c612048(param_1,param_2,0x2cb4fec4);
        goto LAB_0c6203ec;
      }
    }
    param_5 = (int *)FUN_0c61ddc0(*param_2,param_3);
    if ((*(byte *)(param_5 + 2) & 0xf) != 0) {
      iVar5 = param_4[1];
      *param_5 = *param_4;
      param_5[1] = iVar5;
      bVar1 = *(byte *)(param_4 + 2);
      *(byte *)(param_5 + 2) = bVar1;
      if (-1 < (int)((uint)bVar1 << 0x19)) {
        return;
      }
      if (-1 < (int)((uint)*(byte *)(*param_2 + 5) << 0x1a)) {
        return;
      }
      if ((*(byte *)(*param_4 + 5) & 0x18) == 0) {
        return;
      }
      FUN_0c61632c(param_1);
      return;
    }
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
LAB_0c620396:
  FUN_0c611ff0(param_1,0x2cc05678);
LAB_0c62039e:
  if ((char)param_5[2] == ' ') {
LAB_0c6203ec:
    param_5 = (int *)FUN_0c61de64(param_1,unaff_r10,param_3);
  }
  iVar5 = param_4[1];
  *param_5 = *param_4;
  param_5[1] = iVar5;
  *(char *)(param_5 + 2) = (char)param_4[2];
  *(undefined1 *)(unaff_r10 + 6) = 0;
  if ((((int)((uint)*(byte *)(param_4 + 2) << 0x19) < 0) &&
      ((int)((uint)*(byte *)(unaff_r10 + 5) << 0x1a) < 0)) &&
     ((*(byte *)(*param_4 + 5) & 0x18) != 0)) {
    FUN_0c61632c(param_1,unaff_r10);
  }
  return;
}


