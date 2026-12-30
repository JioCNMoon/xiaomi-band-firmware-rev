// FUN_0c0581ec @ 0xc0581ec  (thumb)

undefined4 FUN_0c0581ec(int *param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte abStack_20 [3];
  byte bStack_1d;
  byte abStack_1c [4];
  
  piVar1 = param_1;
  if (param_1 == (int *)0x0) {
    param_3 = param_1;
    piVar1 = (int *)FUN_0c064b8a(0x2c5dd105,0x1085);
  }
  if (*piVar1 != 1) {
    if (*piVar1 != 3) {
      return 0xffffffea;
    }
    param_1 = piVar1 + -0x1a;
  }
  if (param_3 == (int *)0xa69) {
    uVar3 = bluelet_gattc_register_notification(param_1);
    return uVar3;
  }
  if (param_3 != (int *)0xa6a) {
    return 0xffffffe7;
  }
  gattc_discover_timeout(param_1,0x1001f,1,abStack_20);
  abStack_20[0] = abStack_20[0] & 0xf0;
  FUN_0c057d80(param_1,0x1001f,1,abStack_20);
  abStack_1c[0] = 0;
  FUN_0c483584(param_1);
  gattc_discover_timeout(param_1,0x10025,1,abStack_1c);
  abStack_1c[0] = abStack_1c[0] & 0xfc | 1;
  FUN_0c057d80(param_1,0x10025,1,abStack_1c);
  FUN_0c06e82c(1000);
  iVar5 = 0x1389;
  do {
    FUN_0c06e82c(10);
    gattc_discover_timeout(param_1,0x10025,1,&bStack_1d);
    if ((bStack_1d & 3) == 0) break;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  FUN_0c478c18(param_1);
  FUN_0c483584(param_1);
  gattc_discover_timeout(param_1,0x2b,1,abStack_1c);
  abStack_1c[0] = abStack_1c[0] & 0xf3 | 0xc;
  FUN_0c057d80(param_1,0x2b,1,abStack_1c);
  gattc_discover_timeout(param_1,0x2806,1,abStack_1c);
  abStack_1c[0] = abStack_1c[0] & 0xfd;
  FUN_0c057d80(param_1,0x2806,1,abStack_1c);
  FUN_0c06e82c(100);
  gattc_discover_timeout(param_1,0x2806,1,abStack_1c);
  abStack_1c[0] = abStack_1c[0] & 0xf7 | 8;
  FUN_0c057d80(param_1,0x2806,1,abStack_1c);
  FUN_0c06e82c(0x14);
  FUN_0c478c18(param_1);
  gattc_discover_timeout(param_1,0x14,1,abStack_1c);
  if ((abStack_1c[0] & 0xc0) == 0) {
    gattc_discover_timeout(param_1,0x13,1,abStack_1c);
    abStack_1c[0] = abStack_1c[0] & 0x80 | 0x3f;
    FUN_0c057d80(param_1,0x13,1,abStack_1c);
    gattc_discover_timeout(param_1,0x14,1,abStack_20);
    abStack_20[0] = abStack_20[0] | 0xc0;
    FUN_0c057d80(param_1,0x14,1,abStack_20);
    iVar5 = 1000;
    do {
      FUN_0c06e82c(1000);
      gattc_discover_timeout(param_1,0x1003a,1,abStack_1c);
      iVar5 = iVar5 + -1;
      bVar2 = abStack_1c[0] & 0x80;
      if (iVar5 == 0) {
        return 0xffffffff;
      }
      uVar6 = (uint)abStack_1c[0];
      abStack_1c[0] = bVar2;
    } while (-1 < (int)(uVar6 << 0x18));
    gattc_discover_timeout(param_1,100,1,abStack_20);
    uVar7 = (uint)abStack_20[0];
    gattc_discover_timeout(param_1,99,1,abStack_20);
    uVar6 = (uint)abStack_20[0];
    gattc_discover_timeout(param_1,0x14,1,abStack_20);
    abStack_20[0] = abStack_20[0] & 0x3f;
    FUN_0c057d80(param_1,0x14,1,abStack_20);
    FUN_0c4836f8(param_1);
    if (((uVar7 & 0xe | (uVar7 << 0x19) >> 0x1e & 1) == 0xf) &&
       ((uVar6 & 0xe | (uVar6 << 0x1a) >> 0x1f) == 0xf)) {
      uVar4 = 0;
      uVar3 = 0x2c5dd19e;
      goto LAB_0c058364;
    }
  }
  else {
    FUN_0c06b0e8(3,0x2c5dd462);
  }
  uVar4 = 0xffffffff;
  uVar3 = 0x2c5e0665;
LAB_0c058364:
  FUN_0c06b0e8(6,0x2c5dd483,uVar3);
  return uVar4;
}


