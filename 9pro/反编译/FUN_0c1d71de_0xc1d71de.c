// FUN_0c1d71de @ 0xc1d71de  (thumb)

uint FUN_0c1d71de(int param_1,int *param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int aiStack_1c [2];
  
  aiStack_1c[0] = param_4;
  if (param_2 == (int *)0x0) {
    param_2 = aiStack_1c;
  }
  iVar5 = *param_2;
  uVar2 = (uint)*(byte *)(param_1 + iVar5);
  iVar6 = iVar5 + 1;
  if (-1 < *(char *)(param_1 + iVar5)) {
    *param_2 = iVar6;
    return uVar2;
  }
  if ((uVar2 & 0xe0) == 0xc0) {
    *param_2 = iVar6;
    if ((*(byte *)(param_1 + iVar6) & 0xc0) == 0x80) {
      uVar2 = (uVar2 & 0x1f) * 0x40 + (*(byte *)(param_1 + iVar6) & 0x3f);
      iVar5 = iVar5 + 2;
LAB_0c1d7228:
      *param_2 = iVar5;
      return uVar2;
    }
  }
  else if ((uVar2 & 0xf0) == 0xe0) {
    *param_2 = iVar6;
    bVar1 = *(byte *)(param_1 + iVar6);
    if ((bVar1 & 0xc0) == 0x80) {
      *param_2 = iVar5 + 2;
      uVar3 = (uint)*(byte *)(param_1 + iVar5 + 2);
      if ((uVar3 & 0xc0) == 0x80) {
        uVar2 = (uVar2 & 0xf) * 0x1000 + (uVar3 & 0x3f) + (bVar1 & 0x3f) * 0x40;
        iVar5 = iVar5 + 3;
        goto LAB_0c1d7228;
      }
    }
  }
  else {
    *param_2 = iVar6;
    if (((uVar2 & 0xf8) == 0xf0) && (bVar1 = *(byte *)(param_1 + iVar6), (bVar1 & 0xc0) == 0x80)) {
      *param_2 = iVar5 + 2;
      uVar3 = (uint)*(byte *)(param_1 + iVar5 + 2);
      if ((uVar3 & 0xc0) == 0x80) {
        *param_2 = iVar5 + 3;
        uVar4 = (uint)*(byte *)(param_1 + iVar5 + 3);
        if ((uVar4 & 0xc0) == 0x80) {
          uVar2 = (uVar3 & 0x3f) * 0x40 + (uVar4 & 0x3f) +
                  ((bVar1 & 0x3f) << 0xc | (uVar2 & 7) << 0x12);
          iVar5 = iVar5 + 4;
          goto LAB_0c1d7228;
        }
      }
    }
  }
  return 0;
}


