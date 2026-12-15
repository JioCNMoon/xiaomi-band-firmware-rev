// FUN_0c212414 @ 0xc212414  (thumb)

uint FUN_0c212414(undefined4 *param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  uVar3 = (uint)*(byte *)*param_1;
  pbVar4 = (byte *)*param_1;
code_r0x0c21241e:
  switch(uVar3) {
  case 10:
  case 0xd:
    if (param_2 != 0) {
      return 10;
    }
  case 9:
  case 0xb:
  case 0xc:
  case 0x20:
    uVar3 = (uint)pbVar4[1];
    pbVar4 = pbVar4 + 1;
    goto code_r0x0c21241e;
  case 0x2f:
    if (pbVar4[1] == 0x2f) {
      uVar3 = 0x2f;
      pbVar4 = pbVar4 + 1;
      if (param_2 != 0) {
        return 10;
      }
      do {
        pbVar5 = pbVar4 + 1;
        if ((uVar3 == 0xd) || (uVar3 == 10)) break;
        uVar3 = (uint)*pbVar5;
        pbVar4 = pbVar5;
      } while (uVar3 != 0);
    }
    else {
      if (pbVar4[1] != 0x2a) {
        return 0x2f;
      }
      bVar2 = pbVar4[2];
      pbVar4 = pbVar4 + 2;
      if (bVar2 == 0) {
        uVar3 = 0;
        goto code_r0x0c2124a4;
      }
      if (param_2 == 0) {
        while ((bVar2 != 0x2a || (pbVar4[1] != 0x2f))) {
          pbVar4 = pbVar4 + 1;
          bVar2 = *pbVar4;
          if (bVar2 == 0) goto code_r0x0c21249c;
        }
      }
      else {
        while( true ) {
          if (bVar2 == 0xd) {
            return 10;
          }
          if (bVar2 == 10) {
            return 10;
          }
          if ((bVar2 == 0x2a) && (pbVar4[1] == 0x2f)) break;
          pbVar4 = pbVar4 + 1;
          bVar2 = *pbVar4;
          if (bVar2 == 0) goto code_r0x0c21249c;
        }
      }
      uVar3 = (uint)pbVar4[2];
      pbVar4 = pbVar4 + 2;
    }
    goto code_r0x0c21241e;
  case 0x3d:
    if (pbVar4[1] == 0x3e) {
      uVar3 = 0xffffffa4;
    }
    else {
      uVar3 = 0x3d;
    }
    return uVar3;
  }
LAB_0c21249e:
  if (0x7f < uVar3) {
    iVar1 = FUN_0c275f6c(uVar3);
    if (iVar1 == 0) {
      return uVar3;
    }
    return 0xffffff83;
  }
code_r0x0c2124a4:
  if (-1 < (int)((*(uint *)(((int)uVar3 >> 5) * 4 + 0x2cd8af00) >> (uVar3 & 0x1f)) << 0x1f)) {
    return uVar3;
  }
  if (uVar3 != 0x69) {
    if (uVar3 == 0x6f) {
      if (pbVar4[1] != 0x66) {
        return 0xffffff83;
      }
      uVar3 = (uint)pbVar4[2];
      if (uVar3 < 0x80) {
        if ((int)((*(uint *)(((int)uVar3 >> 5) * 4 + 0x2cd8aef0) >> (uVar3 & 0x1f)) << 0x1f) < 0) {
          return 0xffffff83;
        }
      }
      else {
        iVar1 = FUN_0c275f88();
        if (iVar1 != 0) {
          return 0xffffff83;
        }
      }
      return 0xffffffdb;
    }
    if (uVar3 == 0x65) {
      if (pbVar4[1] != 0x78) {
        return 0xffffff83;
      }
      if (pbVar4[2] != 0x70) {
        return 0xffffff83;
      }
      if (pbVar4[3] != 0x6f) {
        return 0xffffff83;
      }
      if (pbVar4[4] != 0x72) {
        return 0xffffff83;
      }
      if (pbVar4[5] != 0x74) {
        return 0xffffff83;
      }
      uVar3 = (uint)pbVar4[6];
      if (uVar3 < 0x80) {
        if ((int)((*(uint *)(((int)uVar3 >> 5) * 4 + 0x2cd8aef0) >> (uVar3 & 0x1f)) << 0x1f) < 0) {
          return 0xffffff83;
        }
      }
      else {
        iVar1 = FUN_0c275f88();
        if (iVar1 != 0) {
          return 0xffffff83;
        }
      }
      *param_1 = pbVar4 + 6;
      return 0xffffffcd;
    }
    if (uVar3 != 0x66) {
      return 0xffffff83;
    }
    if (pbVar4[1] != 0x75) {
      return 0xffffff83;
    }
    if (pbVar4[2] != 0x6e) {
      return 0xffffff83;
    }
    if (pbVar4[3] != 99) {
      return 0xffffff83;
    }
    if (pbVar4[4] != 0x74) {
      return 0xffffff83;
    }
    if (pbVar4[5] != 0x69) {
      return 0xffffff83;
    }
    if (pbVar4[6] != 0x6f) {
      return 0xffffff83;
    }
    if (pbVar4[7] != 0x6e) {
      return 0xffffff83;
    }
    uVar3 = (uint)pbVar4[8];
    if (uVar3 < 0x80) {
      if ((int)((*(uint *)(((int)uVar3 >> 5) * 4 + 0x2cd8aef0) >> (uVar3 & 0x1f)) << 0x1f) < 0) {
        return 0xffffff83;
      }
    }
    else {
      iVar1 = FUN_0c275f88();
      if (iVar1 != 0) {
        return 0xffffff83;
      }
    }
    return 0xffffffc5;
  }
  bVar2 = pbVar4[1];
  if (bVar2 == 0x6e) {
    uVar3 = (uint)pbVar4[2];
    if (uVar3 < 0x80) {
      if ((int)((*(uint *)(((int)uVar3 >> 5) * 4 + 0x2cd8aef0) >> (uVar3 & 0x1f)) << 0x1f) < 0) {
        return 0xffffff83;
      }
    }
    else {
      iVar1 = FUN_0c275f88();
      if (iVar1 != 0) {
        bVar2 = pbVar4[1];
        goto LAB_0c21255c;
      }
    }
    uVar3 = 0xffffffb7;
  }
  else {
LAB_0c21255c:
    if ((((bVar2 != 0x6d) || (pbVar4[2] != 0x70)) || (pbVar4[3] != 0x6f)) ||
       ((pbVar4[4] != 0x72 || (pbVar4[5] != 0x74)))) {
      return 0xffffff83;
    }
    uVar3 = (uint)pbVar4[6];
    if (uVar3 < 0x80) {
      if ((int)((*(uint *)(((int)uVar3 >> 5) * 4 + 0x2cd8aef0) >> (uVar3 & 0x1f)) << 0x1f) < 0) {
        return 0xffffff83;
      }
    }
    else {
      iVar1 = FUN_0c275f88();
      if (iVar1 != 0) {
        return 0xffffff83;
      }
    }
    uVar3 = 0xffffffcf;
    *param_1 = pbVar4 + 6;
  }
  return uVar3;
code_r0x0c21249c:
  uVar3 = 0;
  goto LAB_0c21249e;
}


