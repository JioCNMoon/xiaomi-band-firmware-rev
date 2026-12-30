// FUN_0c489b3c @ 0xc489b3c  (thumb)

void FUN_0c489b3c(byte *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  char cVar2;
  undefined2 uVar3;
  short *psVar4;
  undefined2 *extraout_r1;
  byte *pbVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined1 uVar10;
  undefined8 uVar11;
  
  uVar8 = (uint)*param_1;
  if (uVar8 != 0) {
    FUN_0c130d20(3,0x2cb866d4,0x2cba699c,0x2cd24184);
    return;
  }
  pbVar5 = *(byte **)(param_1 + 0x18);
  uVar10 = 0x13 < *pbVar5;
  if (*pbVar5 == 0x14) {
    param_4 = (uint)pbVar5[1];
    uVar10 = 7 < param_4;
    if (param_4 == 8) {
      uVar9 = *(undefined4 *)(pbVar5 + 0x10);
      FUN_0c130d20(6,0x2cba7fe0,0x2cba699c,0x2cd24184);
      psVar4 = *(short **)(pbVar5 + 0x14);
      if (psVar4 != (short *)0x0) {
        if (*psVar4 != 0x14) {
          FUN_0c130d20(3,0x2cba8008,0x2cba699c,0x2cd24184);
          return;
        }
        psVar4 = psVar4 + 1;
      }
      FUN_0c488240(uVar9,psVar4,*(undefined2 **)(pbVar5 + 0x18) + 1,**(undefined2 **)(pbVar5 + 0x18)
                  );
      return;
    }
  }
  else {
    FUN_0c124180(0x2cba7f20,0x130,0);
  }
  uVar11 = FUN_0c124180(0x2cba7f20,0x131);
  bVar1 = pbVar5[(-(uint)!(bool)uVar10 - (int)uVar11) + 0x1f];
  iVar6 = *(int *)(param_4 + 0x18);
  *(int *)(uVar8 + 0x6c) = iVar6;
  *(ushort *)((ulonglong)uVar11 >> 0x20) = (ushort)bVar1;
  pbVar5 = (byte *)(uint)*(byte *)(iVar6 + 0x1c);
  uVar8 = (uint)*pbVar5;
  if (uVar8 != 0) {
    FUN_0c130d20(3,0x2cb866d4,0x2cba699c,0x2cd24144,uVar8);
    return;
  }
  pcVar7 = *(char **)(pbVar5 + 0x18);
  if (*pcVar7 == '\x14') {
    if (pcVar7[1] == '\x03') {
      FUN_0c130d20(6,0x2cba8048,0x2cba699c,0x2cd24144,*(undefined4 *)(pcVar7 + 0x10));
      psVar4 = *(short **)(pcVar7 + 0x14);
      if (psVar4 != (short *)0x0) {
        if (*psVar4 != 0x14) {
          FUN_0c130d20(3,0x2cba8008,0x2cba699c,0x2cd24144,*psVar4,0x14);
          return;
        }
        psVar4 = psVar4 + 1;
      }
      FUN_0c487000(*(undefined4 *)(pcVar7 + 0x10),psVar4);
      return;
    }
  }
  else {
    FUN_0c124180(0x2cba7f20,0x102,0);
  }
  uVar3 = FUN_0c124180(0x2cba7f20,0x103);
  extraout_r1[1] = uVar3;
  iVar6 = *(int *)(param_4 + 0x18);
  *extraout_r1 = uVar3;
  *(int *)(uVar8 + 0x6c) = iVar6;
  pcVar7 = (char *)(uint)*(byte *)(iVar6 + 0x1c);
  cVar2 = *pcVar7;
  if (cVar2 != '\0') {
    FUN_0c130d20(3,0x2cb866d4,0x2cba699c,0x2cd2412c,cVar2);
    return;
  }
  pcVar7 = *(char **)(pcVar7 + 0x18);
  if (*pcVar7 == '\x14') {
    if (pcVar7[1] == '\x04') {
      FUN_0c130d20(6,0x2cba8070,0x2cba699c,0x2cd2412c);
      FUN_0c130d20(6,0x2cba8090,0x2cba699c,0x2cd2412c);
      FUN_0c130d20(6,0x2cba80b8,0x2cba699c,0x2cd2412c,*(undefined4 *)(pcVar7 + 0x18));
      FUN_0c130d20(6,0x2cba80e4,0x2cba699c,0x2cd2412c,*(undefined4 *)(pcVar7 + 0x10));
      psVar4 = *(short **)(pcVar7 + 0x14);
      if (psVar4 != (short *)0x0) {
        if (*psVar4 == 0x14) {
          FUN_0c4881e4(*(undefined4 *)(pcVar7 + 0x10),psVar4 + 1);
          return;
        }
        FUN_0c130d20(3,0x2cba8008,0x2cba699c,0x2cd2412c,*psVar4,0x14);
        return;
      }
      goto LAB_0c489d30;
    }
  }
  else {
    FUN_0c124180(0x2cba7f20,0xd9,0);
  }
  FUN_0c124180(0x2cba7f20,0xda,0);
LAB_0c489d30:
  FUN_0c4881e4(*(undefined4 *)(pcVar7 + 0x10));
  return;
}


