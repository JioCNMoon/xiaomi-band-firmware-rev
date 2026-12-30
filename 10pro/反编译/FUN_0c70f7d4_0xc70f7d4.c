// FUN_0c70f7d4 @ 0xc70f7d4  (thumb)

undefined4 FUN_0c70f7d4(undefined4 *param_1,int param_2,ushort *param_3)

{
  ushort uVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  byte abStack_24 [12];
  
  uVar1 = *param_3;
  uVar5 = (uint)uVar1;
  if ((*(byte *)(param_2 + 2) < 0x40) && ((uint)*(ushort *)(param_2 + 7) < uVar5 + 2)) {
    iVar3 = param_1[4];
    if (iVar3 == 0) {
      iVar3 = 0x2cc2079c;
    }
    param_1[4] = iVar3;
    return 0;
  }
  pcVar7 = (code *)*param_1;
  uVar4 = param_1[3];
  abStack_24[0] = (byte)uVar1;
  if (uVar5 < 0x80) {
    if (pcVar7 != (code *)0x0) {
      if ((uVar4 == 0xffffffff) || ((uint)param_1[2] < uVar4 + 1)) goto LAB_0c70f892;
      iVar3 = (*pcVar7)(param_1,abStack_24,1);
      if (iVar3 == 0) goto LAB_0c70f8d4;
      uVar4 = param_1[3];
    }
    uVar6 = uVar4 + 1;
    param_1[3] = uVar6;
    if (uVar5 == 0) goto LAB_0c70f8a8;
    pcVar7 = (code *)*param_1;
  }
  else {
    abStack_24[0] = abStack_24[0] | 0x80;
    bVar2 = (byte)((uVar5 << 0x11) >> 0x18);
    abStack_24[1] = bVar2 | 0x80;
    if (uVar1 >> 0xe == 0) {
      iVar3 = 1;
      uVar6 = 2;
    }
    else {
      bVar2 = (byte)(uVar1 >> 8);
      abStack_24[2] = bVar2 >> 6 | 0x80;
      uVar6 = 3;
      bVar2 = bVar2 >> 6;
      iVar3 = 2;
    }
    abStack_24[iVar3] = bVar2;
    if (pcVar7 == (code *)0x0) {
      uVar6 = uVar6 + uVar4;
      goto LAB_0c70f8a8;
    }
    if ((CARRY4(uVar4,uVar6)) || ((uint)param_1[2] < uVar4 + uVar6)) goto LAB_0c70f892;
    iVar3 = (*pcVar7)(param_1,abStack_24,uVar6);
    if (iVar3 == 0) goto LAB_0c70f8d4;
    pcVar7 = (code *)*param_1;
    uVar6 = uVar6 + param_1[3];
    param_1[3] = uVar6;
  }
  if (pcVar7 != (code *)0x0) {
    if ((CARRY4(uVar5,uVar6)) || ((uint)param_1[2] < uVar5 + uVar6)) {
LAB_0c70f892:
      iVar3 = param_1[4];
      if (iVar3 == 0) {
        iVar3 = 0x2cc20790;
      }
      param_1[4] = iVar3;
      return 0;
    }
    iVar3 = (*pcVar7)(param_1,param_3 + 1,uVar5);
    if (iVar3 == 0) {
LAB_0c70f8d4:
      iVar3 = param_1[4];
      if (iVar3 == 0) {
        iVar3 = 0x2cc205e4;
      }
      param_1[4] = iVar3;
      return 0;
    }
    uVar6 = param_1[3];
  }
LAB_0c70f8a8:
  param_1[3] = uVar5 + uVar6;
  return 1;
}


