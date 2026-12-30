// FUN_0c459b60 @ 0xc459b60  (thumb)

undefined4 FUN_0c459b60(undefined4 param_1,int param_2,undefined4 *param_3,byte *param_4)

{
  int iVar1;
  char *pcVar2;
  byte *pbVar3;
  int unaff_r4;
  undefined4 *puVar4;
  byte *pbVar5;
  uint unaff_r7;
  byte *unaff_r8;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  
  bVar8 = (undefined4 *)(unaff_r7 >> 0x1c) == (undefined4 *)0x0;
  puVar4 = (undefined4 *)(unaff_r7 >> 0x1c);
  while( true ) {
    if (!bVar8) {
      param_4 = (byte *)0x0;
    }
    param_3 = param_3 + 4;
    if (unaff_r4 == 0) break;
    pbVar5 = (byte *)*param_3;
    pbVar3 = unaff_r8;
    if (pbVar5 == (byte *)0x0) {
      uRam00000017 = (uint)*unaff_r8;
      return 0x3f;
    }
    do {
      param_4 = pbVar3 + 1;
      uVar6 = (uint)*pbVar3;
      uVar7 = uVar6;
      if (uVar6 == 0x3d) {
        uVar7 = 0;
      }
      unaff_r4 = uVar7 - *pbVar5;
    } while ((unaff_r4 == 0) && (pbVar3 = param_4, pbVar5 = pbVar5 + 1, uVar7 != 0));
    bVar8 = uVar6 == 0x3d;
    puVar4 = param_3;
  }
  if (param_4 != (byte *)0x0) {
    iRam00000013 = iRam00000013 + 1;
    if (puVar4[1] == 0) {
      pbRam0000000b = (byte *)0x0;
      uRam0000001b = 0;
      return 0x3f;
    }
    pbVar3 = param_4;
    if (1 < puVar4[1] - 1) {
      uRam0000001b = 0;
      uRam0000001f = 0;
      return 0xffffffff;
    }
    goto LAB_0c459cd6;
  }
  iVar1 = puVar4[1];
  if (iVar1 != 1) {
    if (iVar1 != 2) {
      if (iVar1 != 0) {
        uRam0000001f = 0;
        return 0xffffffff;
      }
      pbVar3 = pbRam0000000b;
      iRam00000013 = iRam00000013 + 1;
      goto LAB_0c459cd6;
    }
    pcVar2 = *(char **)(param_2 + (iRam00000013 + 1) * 4);
    if ((pcVar2 == (char *)0x0) || (*pcVar2 == '-')) {
      pbRam0000000b = (byte *)0x0;
      pbVar3 = pbRam0000000b;
      iRam00000013 = iRam00000013 + 1;
      goto LAB_0c459cd6;
    }
  }
  pbVar3 = *(byte **)(param_2 + (iRam00000013 + 1) * 4);
  if ((pbVar3 == (byte *)0x0) || (*pbVar3 == 0x2d)) {
    pbRam0000000b = (byte *)0x0;
    iRam00000013 = iRam00000013 + 1;
    uRam0000001b = 0;
    return 0x3f;
  }
  iRam00000013 = iRam00000013 + 2;
LAB_0c459cd6:
  pbRam0000000b = pbVar3;
  uRam0000001b = 0;
  if ((undefined4 *)puVar4[2] != (undefined4 *)0x0) {
    *(undefined4 *)puVar4[2] = puVar4[3];
    return 0;
  }
  uRam0000001b = 0;
  return puVar4[3];
}


