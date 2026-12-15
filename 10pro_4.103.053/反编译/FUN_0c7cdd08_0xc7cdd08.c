// FUN_0c7cdd08 @ 0xc7cdd08  (thumb)

void FUN_0c7cdd08(ushort *param_1,ushort *param_2,uint *param_3,int *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  
  if ((param_1 == (ushort *)0x0) || (param_2 == (ushort *)0x0)) {
LAB_0c7cdeb8:
    *param_3 = 0;
    *param_4 = 10;
    return;
  }
  uVar2 = (uint)*param_1;
  bVar5 = uVar2 == 0xffff;
  uVar3 = uVar2;
  if (bVar5) {
    uVar2 = 0xe0000001;
    uVar3 = 0x1fffffff;
  }
  bVar5 = !bVar5;
  uVar4 = (uint)*param_2;
  if (uVar4 != 0xffff) {
    if (uVar4 <= uVar3) {
      uVar3 = uVar4;
    }
    if ((int)uVar2 < (int)uVar4) {
      uVar2 = uVar4;
    }
    bVar5 = true;
  }
  uVar4 = (uint)param_1[1];
  if (uVar4 != 0xffff) {
    if (uVar4 <= uVar3) {
      uVar3 = uVar4;
    }
    if ((int)uVar2 < (int)uVar4) {
      uVar2 = uVar4;
    }
    bVar5 = true;
  }
  uVar4 = (uint)param_2[1];
  if (uVar4 != 0xffff) {
    if (uVar4 <= uVar3) {
      uVar3 = uVar4;
    }
    if ((int)uVar2 < (int)uVar4) {
      uVar2 = uVar4;
    }
    bVar5 = true;
  }
  uVar4 = (uint)param_1[2];
  if (uVar4 != 0xffff) {
    if (uVar4 <= uVar3) {
      uVar3 = uVar4;
    }
    if ((int)uVar2 < (int)uVar4) {
      uVar2 = uVar4;
    }
    bVar5 = true;
  }
  uVar4 = (uint)param_2[2];
  if (uVar4 != 0xffff) {
    if (uVar4 <= uVar3) {
      uVar3 = uVar4;
    }
    if ((int)uVar2 < (int)uVar4) {
      uVar2 = uVar4;
    }
    bVar5 = true;
  }
  uVar4 = (uint)param_1[3];
  if (uVar4 != 0xffff) {
    if (uVar4 <= uVar3) {
      uVar3 = uVar4;
    }
    if ((int)uVar2 < (int)uVar4) {
      uVar2 = uVar4;
    }
    bVar5 = true;
  }
  uVar4 = (uint)param_2[3];
  if (uVar4 != 0xffff) {
    if (uVar4 <= uVar3) {
      uVar3 = uVar4;
    }
    if ((int)uVar2 < (int)uVar4) {
      uVar2 = uVar4;
    }
    bVar5 = true;
  }
  uVar4 = (uint)param_1[4];
  if (uVar4 != 0xffff) {
    if (uVar4 <= uVar3) {
      uVar3 = uVar4;
    }
    if ((int)uVar2 < (int)uVar4) {
      uVar2 = uVar4;
    }
    bVar5 = true;
  }
  uVar4 = (uint)param_2[4];
  if (uVar4 != 0xffff) {
    if (uVar4 <= uVar3) {
      uVar3 = uVar4;
    }
    if ((int)uVar2 < (int)uVar4) {
      uVar2 = uVar4;
    }
    bVar5 = true;
  }
  uVar4 = (uint)param_1[5];
  if (uVar4 != 0xffff) {
    if (uVar4 <= uVar3) {
      uVar3 = uVar4;
    }
    if ((int)uVar2 < (int)uVar4) {
      uVar2 = uVar4;
    }
    bVar5 = true;
  }
  uVar4 = (uint)param_2[5];
  if (uVar4 != 0xffff) {
    if (uVar4 <= uVar3) {
      uVar3 = uVar4;
    }
    if ((int)uVar2 < (int)uVar4) {
      uVar2 = uVar4;
    }
    bVar5 = true;
  }
  uVar4 = (uint)param_1[6];
  uVar1 = (uint)param_2[6];
  if (uVar4 == 0xffff) {
    if (uVar1 == 0xffff) {
      if (!bVar5) goto LAB_0c7cdeb8;
      goto LAB_0c7cde70;
    }
  }
  else {
    if (uVar4 <= uVar3) {
      uVar3 = uVar4;
    }
    if ((int)uVar2 < (int)uVar4) {
      uVar2 = uVar4;
    }
    if (uVar1 == 0xffff) goto LAB_0c7cde70;
  }
  if (uVar1 <= uVar3) {
    uVar3 = uVar1;
  }
  if ((int)uVar2 < (int)uVar1) {
    uVar2 = uVar1;
  }
LAB_0c7cde70:
  uVar4 = (uVar3 / 10) * 10;
  if (uVar3 != (uVar3 / 10) * 10) {
    uVar4 = uVar4 - 10;
  }
  uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
  *param_4 = ((int)(uVar2 + 9) / 10) * 10;
  *param_3 = uVar4;
  if (*param_4 <= (int)uVar4) {
    *param_4 = uVar4 + 10;
  }
  return;
}


