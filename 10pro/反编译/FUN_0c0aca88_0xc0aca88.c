// FUN_0c0aca88 @ 0xc0aca88  (thumb)

void FUN_0c0aca88(byte *param_1,uint *param_2,uint *param_3,int *param_4)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int aiStack_24 [2];
  
  if (param_4 == (int *)0x0) {
    iVar5 = 1;
    piVar7 = aiStack_24;
    iVar4 = 0;
    pbVar3 = param_1;
  }
  else {
    iVar4 = *param_4;
    iVar5 = iVar4 + 1;
    pbVar3 = param_1 + iVar4;
    piVar7 = param_4;
  }
  uVar6 = (uint)*pbVar3;
  if ((char)*pbVar3 < '\0') {
    if ((uVar6 & 0xe0) == 0xc0) {
      *piVar7 = iVar5;
      if ((param_1[iVar5] & 0xc0) == 0x80) {
        uVar6 = (param_1[iVar5] & 0x3f) + (uVar6 & 0x1f) * 0x40;
        iVar5 = iVar4 + 2;
        goto LAB_0c0acaac;
      }
    }
    else if ((uVar6 & 0xf0) == 0xe0) {
      *piVar7 = iVar5;
      bVar1 = param_1[iVar5];
      if ((bVar1 & 0xc0) == 0x80) {
        *piVar7 = iVar4 + 2;
        if ((param_1[iVar4 + 2] & 0xc0) == 0x80) {
          uVar6 = (bVar1 & 0x3f) * 0x40 + (param_1[iVar4 + 2] & 0x3f) + (uVar6 & 0xf) * 0x1000;
          iVar5 = iVar4 + 3;
          goto LAB_0c0acaac;
        }
      }
    }
    else {
      if ((uVar6 & 0xf8) != 0xf0) {
        *piVar7 = iVar5;
        *param_2 = 0;
        uVar6 = 0;
        goto LAB_0c0acab6;
      }
      *piVar7 = iVar5;
      bVar1 = param_1[iVar5];
      if ((bVar1 & 0xc0) == 0x80) {
        *piVar7 = iVar4 + 2;
        bVar2 = param_1[iVar4 + 2];
        if ((bVar2 & 0xc0) == 0x80) {
          *piVar7 = iVar4 + 3;
          if ((param_1[iVar4 + 3] & 0xc0) == 0x80) {
            uVar6 = ((uVar6 & 7) << 0x12 | (bVar1 & 0x3f) << 0xc) + (bVar2 & 0x3f) * 0x40 +
                    (param_1[iVar4 + 3] & 0x3f);
            iVar5 = iVar4 + 4;
            goto LAB_0c0acaac;
          }
        }
      }
    }
    *param_2 = 0;
  }
  else {
LAB_0c0acaac:
    *piVar7 = iVar5;
    *param_2 = uVar6;
    if (uVar6 != 0) {
      iVar4 = *param_4;
      uVar6 = (uint)param_1[iVar4];
      if (-1 < (char)param_1[iVar4]) goto LAB_0c0acab6;
      if ((uVar6 & 0xe0) == 0xc0) {
        if ((param_1[iVar4 + 1] & 0xc0) == 0x80) {
          uVar6 = (uVar6 & 0x1f) * 0x40 + (param_1[iVar4 + 1] & 0x3f);
          goto LAB_0c0acab6;
        }
      }
      else if ((uVar6 & 0xf0) == 0xe0) {
        if (((param_1[iVar4 + 1] & 0xc0) == 0x80) && ((param_1[iVar4 + 2] & 0xc0) == 0x80)) {
          uVar6 = (param_1[iVar4 + 1] & 0x3f) * 0x40 + (uVar6 & 0xf) * 0x1000 +
                  (param_1[iVar4 + 2] & 0x3f);
          goto LAB_0c0acab6;
        }
      }
      else if (((((uVar6 & 0xf8) == 0xf0) && ((param_1[iVar4 + 1] & 0xc0) == 0x80)) &&
               ((param_1[iVar4 + 2] & 0xc0) == 0x80)) && ((param_1[iVar4 + 3] & 0xc0) == 0x80)) {
        uVar6 = ((uVar6 & 7) << 0x12 | (param_1[iVar4 + 1] & 0x3f) << 0xc) +
                (param_1[iVar4 + 2] & 0x3f) * 0x40 + (param_1[iVar4 + 3] & 0x3f);
        goto LAB_0c0acab6;
      }
    }
  }
  uVar6 = 0;
LAB_0c0acab6:
  *param_3 = uVar6;
  return;
}


