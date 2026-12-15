// FUN_0c36cca0 @ 0xc36cca0  (thumb)

undefined4 FUN_0c36cca0(undefined4 param_1,int param_2,undefined4 *param_3)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  byte *pbVar5;
  char *pcVar6;
  char cVar7;
  byte *pbVar8;
  uint uVar9;
  char cVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined1 auStack_30 [8];
  char acStack_28 [8];
  
  if (param_2 < 3) {
    return 0xfffffffa;
  }
  FUN_0ca4ef40(6,0,0x2cc04a38,0x2cda1b94,*param_3);
  iVar4 = FUN_0c347cb4(*param_3,auStack_30);
  if (iVar4 < 0) {
    return 0xfffffffb;
  }
  uVar3 = FUN_0ca4803c(param_3[1]);
  iVar4 = func_0x0c5975d8(param_3[2]);
  iVar11 = iVar4 + 1;
  pbVar5 = (byte *)FUN_0ca57fd4(iVar11);
  if (pbVar5 == (byte *)0x0) {
    return 0xfffffff7;
  }
  func_0x0c595e30(pbVar5,param_3[2],iVar11);
  pbVar5[iVar4] = 0;
  uVar13 = iVar11 / 2;
  if ((uint)(iVar11 - (iVar11 >> 0x1f)) < 0x12) {
    acStack_28[0] = '\0';
    acStack_28[1] = '\0';
    acStack_28[2] = '\0';
    acStack_28[3] = '\0';
    acStack_28[4] = '\0';
    acStack_28[5] = '\0';
    acStack_28[6] = '\0';
    acStack_28[7] = '\0';
    uVar14 = uVar13 & 0xff;
    if ((uVar13 & 0xff) == 0) {
      uVar13 = 0;
      goto LAB_0c36cd9a;
    }
  }
  else {
    uVar13 = 8;
    uVar14 = uVar13;
  }
  acStack_28[4] = '\0';
  acStack_28[5] = '\0';
  acStack_28[6] = '\0';
  acStack_28[7] = '\0';
  acStack_28[0] = '\0';
  acStack_28[1] = '\0';
  acStack_28[2] = '\0';
  acStack_28[3] = '\0';
  pcVar6 = acStack_28;
  pbVar8 = pbVar5;
  do {
    while( true ) {
      bVar1 = *pbVar8;
      uVar12 = (uint)bVar1;
      bVar2 = pbVar8[1];
      uVar9 = (uint)bVar2;
      if ((uVar12 - 0x30 & 0xff) < 10) break;
      if (5 < uVar12 - 0x41) {
        if (uVar12 - 0x61 < 6) {
          cVar10 = (bVar1 + 0xa9) * '\x10';
        }
        else {
          cVar10 = '\0';
        }
        goto LAB_0c36cd36;
      }
      cVar7 = (char)(uVar9 - 0x30);
      cVar10 = (bVar1 - 0x37) * '\x10';
      if (9 < (uVar9 - 0x30 & 0xff)) goto LAB_0c36cd7e;
LAB_0c36cd40:
      *pcVar6 = cVar7 + cVar10;
LAB_0c36cd44:
      pbVar8 = pbVar8 + 2;
      pcVar6 = pcVar6 + 1;
      if (pbVar5 + uVar14 * 2 == pbVar8) goto LAB_0c36cd9a;
    }
    cVar10 = (char)((uVar12 - 0x30 & 0xf) << 4);
LAB_0c36cd36:
    cVar7 = (char)(uVar9 - 0x30);
    if ((uVar9 - 0x30 & 0xff) < 10) goto LAB_0c36cd40;
LAB_0c36cd7e:
    if (5 < uVar9 - 0x41) {
      if (uVar9 - 0x61 < 6) {
        cVar10 = cVar10 + bVar2 + 0xa9;
      }
      *pcVar6 = cVar10;
      goto LAB_0c36cd44;
    }
    pbVar8 = pbVar8 + 2;
    *pcVar6 = (bVar2 - 0x37) + cVar10;
    pcVar6 = pcVar6 + 1;
  } while (pbVar5 + uVar14 * 2 != pbVar8);
LAB_0c36cd9a:
  iVar4 = FUN_0c34dfdc(param_1,auStack_30,uVar3,acStack_28,uVar13);
  FUN_0ca57f88(pbVar5);
  if (iVar4 != 0) {
    return 0xfffffff7;
  }
  return 0;
}


