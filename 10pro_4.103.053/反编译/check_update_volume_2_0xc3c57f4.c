// check_update_volume_2 @ 0xc3c57f4  (thumb)

void check_update_volume_2(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 auStack_b0 [5];
  undefined4 auStack_9c [19];
  undefined4 uStack_50;
  undefined4 uStack_44;
  undefined4 uStack_34;
  
  iVar1 = FUN_0c3a094c(param_2);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)FUN_0ca57fd4(8);
    FUN_0c3a103c(param_2);
    uVar3 = FUN_0c3a0e60();
    *puVar2 = uVar3;
    pcVar4 = (char *)FUN_0c3a0a20(param_2);
    puVar2[1] = pcVar4;
    if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
      FUN_0c3c5000(3,0x2cc12354,0x2cc1233c,0x58);
      puVar2[1] = 0x2cc1238c;
    }
    FUN_0c3a0974(param_2,puVar2);
    auStack_b0[0] = uRam2cda5a30;
    auStack_b0[1] = uRam2cda5a34;
    auStack_b0[2] = uRam2cda5a38;
    auStack_b0[3] = uRam2cda5a3c;
    uVar3 = puVar2[1];
    auStack_b0[4] = uRam2cda5a40;
    puVar2 = auStack_b0;
    while( true ) {
      puVar6 = puVar2 + 1;
      uVar5 = FUN_0c3b71d4(uVar3,*puVar2,0x2ccef414);
      uStack_34 = 6;
      uStack_44 = 1;
      uStack_50 = uVar5;
      FUN_0c3c5024(uVar5,auStack_9c);
      FUN_0ca57f88(uVar5);
      if (puVar6 == auStack_9c) break;
      puVar2 = puVar6;
      if (puVar6 == auStack_b0 + 4) {
        uVar3 = FUN_0c3b71d4(0x2ccef414,0x2cc85440,0x2cc43270);
        uStack_34 = 6;
        uStack_44 = 1;
        uStack_50 = uVar3;
        FUN_0c3c5024(uVar3,auStack_9c);
        FUN_0ca57f88(uVar3);
        return;
      }
    }
  }
  return;
}


