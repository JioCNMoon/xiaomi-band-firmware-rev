// FUN_0c0aba5c @ 0xc0aba5c  (thumb)

uint FUN_0c0aba5c(byte *param_1,int *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int iStack_14;
  
  if (param_2 == (int *)0x0) {
    iVar6 = 1;
    param_2 = &iStack_14;
    iVar7 = 0;
    pbVar5 = param_1;
  }
  else {
    iVar7 = *param_2;
    iVar6 = iVar7 + 1;
    pbVar5 = param_1 + iVar7;
  }
  uVar4 = (uint)*pbVar5;
  if ((char)*pbVar5 < '\0') {
    if ((uVar4 & 0xe0) == 0xc0) {
      *param_2 = iVar6;
      bVar1 = param_1[iVar6];
      if ((bVar1 & 0xc0) == 0x80) {
        *param_2 = iVar7 + 2;
        return (uVar4 & 0x1f) * 0x40 + (bVar1 & 0x3f);
      }
    }
    else if ((uVar4 & 0xf0) == 0xe0) {
      *param_2 = iVar6;
      bVar1 = param_1[iVar6];
      if ((bVar1 & 0xc0) == 0x80) {
        *param_2 = iVar7 + 2;
        bVar2 = param_1[iVar7 + 2];
        if ((bVar2 & 0xc0) == 0x80) {
          *param_2 = iVar7 + 3;
          return (uVar4 & 0xf) * 0x1000 + (bVar1 & 0x3f) * 0x40 + (bVar2 & 0x3f);
        }
      }
    }
    else {
      *param_2 = iVar6;
      if (((uVar4 & 0xf8) == 0xf0) && (bVar1 = param_1[iVar6], (bVar1 & 0xc0) == 0x80)) {
        *param_2 = iVar7 + 2;
        bVar2 = param_1[iVar7 + 2];
        if ((bVar2 & 0xc0) == 0x80) {
          *param_2 = iVar7 + 3;
          bVar3 = param_1[iVar7 + 3];
          if ((bVar3 & 0xc0) == 0x80) {
            *param_2 = iVar7 + 4;
            return (bVar3 & 0x3f) +
                   ((bVar1 & 0x3f) << 0xc | (uVar4 & 7) << 0x12) + (bVar2 & 0x3f) * 0x40;
          }
        }
      }
    }
    return 0;
  }
  *param_2 = iVar6;
  return uVar4;
}


