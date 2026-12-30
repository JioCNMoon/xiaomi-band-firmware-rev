// FUN_0c70ef24 @ 0xc70ef24  (thumb)

undefined4 FUN_0c70ef24(undefined4 *param_1,int param_2,undefined4 param_3)

{
  ushort uVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  byte abStack_24 [12];
  
  uVar1 = *(ushort *)(param_2 + 7);
  uVar5 = (uint)uVar1;
  pcVar7 = (code *)*param_1;
  uVar2 = param_1[3];
  abStack_24[0] = (byte)uVar1;
  if (uVar5 < 0x80) {
    if (pcVar7 != (code *)0x0) {
      if ((uVar2 == 0xffffffff) || ((uint)param_1[2] < uVar2 + 1)) goto LAB_0c70efa8;
      iVar4 = (*pcVar7)(param_1,abStack_24,1);
      if (iVar4 == 0) goto LAB_0c70eff6;
      uVar2 = param_1[3];
    }
    uVar6 = uVar2 + 1;
    param_1[3] = uVar6;
    if (uVar5 == 0) goto LAB_0c70efbe;
    pcVar7 = (code *)*param_1;
  }
  else {
    abStack_24[0] = abStack_24[0] | 0x80;
    bVar3 = (byte)((uVar5 << 0x11) >> 0x18);
    abStack_24[1] = bVar3 | 0x80;
    if (uVar1 >> 0xe == 0) {
      uVar6 = 2;
      iVar4 = 1;
    }
    else {
      bVar3 = (byte)(uVar1 >> 8);
      abStack_24[2] = bVar3 >> 6 | 0x80;
      uVar6 = 3;
      bVar3 = bVar3 >> 6;
      iVar4 = 2;
    }
    abStack_24[iVar4] = bVar3;
    if (pcVar7 == (code *)0x0) {
      uVar6 = uVar6 + uVar2;
      goto LAB_0c70efbe;
    }
    if ((CARRY4(uVar6,uVar2)) || ((uint)param_1[2] < uVar6 + uVar2)) goto LAB_0c70efa8;
    iVar4 = (*pcVar7)(param_1,abStack_24,uVar6);
    if (iVar4 == 0) goto LAB_0c70eff6;
    pcVar7 = (code *)*param_1;
    uVar6 = uVar6 + param_1[3];
    param_1[3] = uVar6;
  }
  if (pcVar7 != (code *)0x0) {
    if ((CARRY4(uVar5,uVar6)) || ((uint)param_1[2] < uVar5 + uVar6)) {
LAB_0c70efa8:
      iVar4 = param_1[4];
      if (iVar4 == 0) {
        iVar4 = 0x2cc20790;
      }
      param_1[4] = iVar4;
      return 0;
    }
    iVar4 = (*pcVar7)(param_1,param_3,uVar5);
    if (iVar4 == 0) {
LAB_0c70eff6:
      iVar4 = param_1[4];
      if (iVar4 == 0) {
        iVar4 = 0x2cc205e4;
      }
      param_1[4] = iVar4;
      return 0;
    }
    uVar6 = param_1[3];
  }
LAB_0c70efbe:
  param_1[3] = uVar5 + uVar6;
  return 1;
}


