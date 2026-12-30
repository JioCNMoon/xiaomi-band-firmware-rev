// FUN_0c7a8348 @ 0xc7a8348  (thumb)

void FUN_0c7a8348(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 char *param_5)

{
  int *piVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 uVar6;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  uint uVar7;
  char *pcVar8;
  uint *puVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_5 == (char *)0x0) {
    FUN_0c7a64a4(3,0x2cc88208,0x2cc89f64,0x2a4,0x2cc89fe0,0x2cc89f80,0x2cb343d8,0x2cc89bb8);
    cVar3 = cRam00000000;
  }
  else {
    cVar3 = *param_5;
  }
  if (cVar3 == '\x03') {
    puVar9 = *(uint **)(param_5 + 8);
  }
  else {
    FUN_0c7a64a4(3,0x2cc88208,0x2cc89f64,0x2a5,0x2cc8a044,0x2cc89f80,0x2cb343d8,0x2cc8a020);
    puVar9 = *(uint **)(param_5 + 8);
  }
  if (puVar9 == (uint *)0x0) {
    FUN_0c7a64a4(3,0x2cc88208,0x2cc89f64,0x2a7,0x2cc8a084,0x2cc89f80,0x2cb343d8,0x2cc89e30);
  }
  uVar7 = *puVar9;
  if ((uVar7 & 3) != 1) {
    FUN_0c7a64a4(3,0x2cc88208,0x2cc89f64,0x2a8,0x2cc8a100,0x2cc89f80,0x2cb343d8,0x2cc8a0c4);
    uVar7 = *puVar9;
  }
  if (uVar7 == 0x3a) {
    uVar10 = FUN_0c1e41fc(param_1);
    uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
    uVar11 = 0;
    FUN_0c1d6f14(param_1,uVar5,param_3,param_4,*(undefined4 *)(param_5 + 4));
    pcVar8 = (char *)puVar9[2];
    if (pcVar8 == (char *)0x0) {
      FUN_0c7a64a4(3,0x2cc88208,0x2cc89f64,0x2ad,0x2cc8a15c,0x2cc89f80,0x2cb343d8,0x2cc8a140,uVar11)
      ;
                    /* WARNING: Does not return */
      pcVar2 = (code *)software_udf(0xff,0xc7a84e6);
      (*pcVar2)();
    }
    uVar6 = extraout_r1;
    if (*(int *)(pcVar8 + 4) != 0) {
      do {
        if (*pcVar8 != '\x03') {
          FUN_0c7a64a4(3,0x2cc88208,0x2cc89f64,0x2af,0x2cc8a1c4,0x2cc89f80,0x2cb343d8,0x2cc8a19c,
                       uVar11);
          uVar6 = extraout_r1_01;
        }
        FUN_0c7a8348(param_1,uVar6,(int)uVar10,uVar5,pcVar8);
        piVar1 = (int *)(pcVar8 + 0x10);
        pcVar8 = pcVar8 + 0xc;
        uVar6 = extraout_r1_00;
      } while (*piVar1 != 0);
      return;
    }
  }
  else {
    uStack_30 = 0;
    uStack_2c = 3;
    iVar4 = FUN_0c7a8270(param_1,puVar9,&uStack_30);
    if (iVar4 == 0) {
      FUN_0c7a64a4(3,0x2cc88208,0x2cc89f64,0x2b7,0x2cc8a240,0x2cc89f80,0x2cb343d8,0x2cc8a204);
    }
    FUN_0c1d6f14(param_1,*(undefined4 *)(param_5 + 4),param_3,param_4,*(undefined4 *)(param_5 + 4));
  }
  return;
}


