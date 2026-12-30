// FUN_0c489be8 @ 0xc489be8  (thumb)

void FUN_0c489be8(byte *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  undefined2 uVar2;
  short *psVar3;
  undefined2 *extraout_r1;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  
  uVar6 = (uint)*param_1;
  if (uVar6 != 0) {
    FUN_0c130d20(3,0x2cb866d4,0x2cba699c,0x2cd24144,uVar6);
    return;
  }
  pcVar4 = *(char **)(param_1 + 0x18);
  if (*pcVar4 == '\x14') {
    if (pcVar4[1] == '\x03') {
      FUN_0c130d20(6,0x2cba8048,0x2cba699c,0x2cd24144,*(undefined4 *)(pcVar4 + 0x10));
      psVar3 = *(short **)(pcVar4 + 0x14);
      if (psVar3 != (short *)0x0) {
        if (*psVar3 != 0x14) {
          FUN_0c130d20(3,0x2cba8008,0x2cba699c,0x2cd24144,*psVar3,0x14);
          return;
        }
        psVar3 = psVar3 + 1;
      }
      FUN_0c487000(*(undefined4 *)(pcVar4 + 0x10),psVar3);
      return;
    }
  }
  else {
    FUN_0c124180(0x2cba7f20,0x102,0);
  }
  uVar2 = FUN_0c124180(0x2cba7f20,0x103);
  extraout_r1[1] = uVar2;
  iVar5 = *(int *)(param_4 + 0x18);
  *extraout_r1 = uVar2;
  *(int *)(uVar6 + 0x6c) = iVar5;
  pcVar4 = (char *)(uint)*(byte *)(iVar5 + 0x1c);
  cVar1 = *pcVar4;
  if (cVar1 != '\0') {
    FUN_0c130d20(3,0x2cb866d4,0x2cba699c,0x2cd2412c,cVar1);
    return;
  }
  pcVar4 = *(char **)(pcVar4 + 0x18);
  if (*pcVar4 == '\x14') {
    if (pcVar4[1] == '\x04') {
      FUN_0c130d20(6,0x2cba8070,0x2cba699c,0x2cd2412c);
      FUN_0c130d20(6,0x2cba8090,0x2cba699c,0x2cd2412c);
      FUN_0c130d20(6,0x2cba80b8,0x2cba699c,0x2cd2412c,*(undefined4 *)(pcVar4 + 0x18));
      FUN_0c130d20(6,0x2cba80e4,0x2cba699c,0x2cd2412c,*(undefined4 *)(pcVar4 + 0x10));
      psVar3 = *(short **)(pcVar4 + 0x14);
      if (psVar3 != (short *)0x0) {
        if (*psVar3 == 0x14) {
          FUN_0c4881e4(*(undefined4 *)(pcVar4 + 0x10),psVar3 + 1);
          return;
        }
        FUN_0c130d20(3,0x2cba8008,0x2cba699c,0x2cd2412c,*psVar3,0x14);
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
  FUN_0c4881e4(*(undefined4 *)(pcVar4 + 0x10));
  return;
}


