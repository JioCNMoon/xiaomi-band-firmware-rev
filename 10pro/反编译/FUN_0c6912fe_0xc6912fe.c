// FUN_0c6912fe @ 0xc6912fe  (thumb)

void FUN_0c6912fe(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar1 = 0;
  while (iVar1 < param_4) {
    iVar4 = (int)*(short *)(param_1 + iVar1 * 2);
    iVar1 = iVar1 + 1;
    if (iVar3 < iVar4) {
      iVar3 = iVar4;
    }
    if (-iVar3 != iVar4 && iVar3 <= -iVar4) {
      iVar3 = (int)(short)-iVar4;
    }
  }
  uVar2 = 0;
  for (; iVar3 <= param_3 >> 1; iVar3 = (int)(short)(iVar3 << 1)) {
    if (iVar3 == 0) goto LAB_0c691314;
    uVar2 = uVar2 + 1;
  }
  iVar3 = 0;
LAB_0c691314:
  for (; iVar3 < param_4; iVar3 = iVar3 + 1) {
    *(short *)(param_2 + iVar3 * 2) =
         (short)((int)*(short *)(param_1 + iVar3 * 2) << (uVar2 & 0xff));
  }
  return;
}


