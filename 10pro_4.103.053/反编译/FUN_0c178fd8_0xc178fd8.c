// FUN_0c178fd8 @ 0xc178fd8  (thumb)

uint FUN_0c178fd8(void)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  code *pcVar8;
  uint uVar9;
  uint uVar10;
  
  if (cRam2010139c == '\0') {
    cRam2010139c = 1;
    if (cRam20101394 != '\0') {
      uVar2 = FUN_0c17d984();
      if ((uVar2 == 0) && (uRam201013ac = uRam201013ac + 1, 100 < uRam201013ac)) {
        uRam201013ac = uVar2;
        FUN_0c175ce8(2,0x2cbe0954,0x57,0x2cd86d28,0x2cbe0988);
      }
      do {
        sRam20101396 = 0;
        puVar3 = (uint *)FUN_0c175b60(0x20101388);
        do {
          while( true ) {
            do {
              puVar1 = puVar3;
              if (puVar1 == (uint *)0x0) {
                puVar3 = (uint *)FUN_0c175b60(0x20101388);
                uVar4 = 0xffffffff;
                goto joined_r0x0c179086;
              }
              puVar3 = (uint *)FUN_0c175b80(0x20101388,puVar1);
            } while ((int)((uint)(byte)puVar1[5] << 0x1f) < 0);
            uVar4 = FUN_0c17d9b8(puVar1[1]);
            if (*puVar1 <= uVar4) break;
            if (((char)sRam20101396 == '\0') && (puVar1[4] == 0)) {
              if ((int)((uint)(byte)puVar1[5] << 0x1e) < 0) {
                FUN_0c175a30(0x20101388,puVar1);
                sRam20101396 = CONCAT11(sRam20101396._1_1_,1);
                FUN_0c17a334(puVar1);
              }
              else {
                *(byte *)(puVar1 + 5) = (byte)puVar1[5] | 1;
              }
            }
          }
          uVar4 = puVar1[4];
          if ((int)uVar4 < 1) {
            uVar7 = FUN_0c17d984();
            pcVar8 = (code *)puVar1[2];
            puVar1[1] = uVar7;
            if ((pcVar8 == (code *)0x0) || (uVar4 == 0)) goto LAB_0c179186;
LAB_0c179146:
            (*pcVar8)(puVar1);
          }
          else {
            puVar1[4] = uVar4 - 1;
            uVar4 = FUN_0c17d984();
            pcVar8 = (code *)puVar1[2];
            puVar1[1] = uVar4;
            if (pcVar8 != (code *)0x0) goto LAB_0c179146;
LAB_0c179186:
          }
          if (((char)sRam20101396 == '\0') && (puVar1[4] == 0)) {
            if ((int)((uint)(byte)puVar1[5] << 0x1e) < 0) {
              FUN_0c175a30(0x20101388,puVar1);
              sRam20101396 = CONCAT11(sRam20101396._1_1_,1);
              FUN_0c17a334(puVar1);
            }
            else {
              *(byte *)(puVar1 + 5) = (byte)puVar1[5] | 1;
            }
          }
        } while (sRam20101396 == 0);
      } while( true );
    }
    cRam2010139c = cRam20101394;
  }
  return 1;
joined_r0x0c179086:
  if (puVar3 == (uint *)0x0) {
    iVar6 = FUN_0c17d9b8(uVar2);
    iRam201013a4 = iRam201013a4 + iVar6;
    uVar2 = FUN_0c17d9b8(uRam201013a8);
    if (499 < uVar2) {
      uVar2 = (uint)(iRam201013a4 * 100) / uVar2;
      if ((uVar2 & 0xff) < 0x65) {
        cRam20101395 = 'd' - (char)uVar2;
      }
      else {
        cRam20101395 = '\0';
      }
      iRam201013a4 = 0;
      uRam201013a8 = FUN_0c17d984();
    }
    uRam20101398 = uVar4;
    cRam2010139c = 0;
    return uVar4;
  }
  uVar7 = puVar3[5];
  uVar10 = uVar4;
  if (((byte)uVar7 & 1) == 0) {
    uVar5 = FUN_0c17d9b8(puVar3[1]);
    uVar9 = *puVar3 - uVar5;
    uVar10 = (byte)uVar7 & 1;
    if (uVar5 < *puVar3) {
      if (uVar9 <= uVar4) {
        uVar4 = uVar9;
      }
      puVar3 = (uint *)FUN_0c175b80(0x20101388,puVar3);
      goto joined_r0x0c179086;
    }
  }
  puVar3 = (uint *)FUN_0c175b80(0x20101388,puVar3);
  uVar4 = uVar10;
  goto joined_r0x0c179086;
}


