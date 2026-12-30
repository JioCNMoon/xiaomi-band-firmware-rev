// FUN_0c0ad260 @ 0xc0ad260  (thumb)

uint FUN_0c0ad260(void)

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
  
  if (cRam20103204 == '\0') {
    cRam20103204 = 1;
    if (cRam201031fc != '\0') {
      uVar2 = FUN_0c0b114c();
      if ((uVar2 == 0) && (uRam20103214 = uRam20103214 + 1, 100 < uRam20103214)) {
        uRam20103214 = uVar2;
        FUN_0c0a9fa0(2,0x2cb397bc,0x57,0x2cce5eb0,0x2cb397f0);
      }
      do {
        sRam201031fe = 0;
        puVar3 = (uint *)FUN_0c0a9e18(0x201031f0);
        do {
          while( true ) {
            do {
              puVar1 = puVar3;
              if (puVar1 == (uint *)0x0) {
                puVar3 = (uint *)FUN_0c0a9e18(0x201031f0);
                uVar4 = 0xffffffff;
                goto joined_r0x0c0ad30e;
              }
              puVar3 = (uint *)FUN_0c0a9e38(0x201031f0,puVar1);
            } while ((int)((uint)(byte)puVar1[5] << 0x1f) < 0);
            uVar4 = FUN_0c0b1174(puVar1[1]);
            if (*puVar1 <= uVar4) break;
            if (((char)sRam201031fe == '\0') && (puVar1[4] == 0)) {
              if ((int)((uint)(byte)puVar1[5] << 0x1e) < 0) {
                FUN_0c0a9ce8(0x201031f0,puVar1);
                sRam201031fe = CONCAT11(sRam201031fe._1_1_,1);
                FUN_0c0adae4(puVar1);
              }
              else {
                *(byte *)(puVar1 + 5) = (byte)puVar1[5] | 1;
              }
            }
          }
          uVar4 = puVar1[4];
          if ((int)uVar4 < 1) {
            uVar7 = FUN_0c0b114c();
            pcVar8 = (code *)puVar1[2];
            puVar1[1] = uVar7;
            if ((pcVar8 == (code *)0x0) || (uVar4 == 0)) goto LAB_0c0ad40e;
LAB_0c0ad3ce:
            (*pcVar8)(puVar1);
          }
          else {
            puVar1[4] = uVar4 - 1;
            uVar4 = FUN_0c0b114c();
            pcVar8 = (code *)puVar1[2];
            puVar1[1] = uVar4;
            if (pcVar8 != (code *)0x0) goto LAB_0c0ad3ce;
LAB_0c0ad40e:
          }
          if (((char)sRam201031fe == '\0') && (puVar1[4] == 0)) {
            if ((int)((uint)(byte)puVar1[5] << 0x1e) < 0) {
              FUN_0c0a9ce8(0x201031f0,puVar1);
              sRam201031fe = CONCAT11(sRam201031fe._1_1_,1);
              FUN_0c0adae4(puVar1);
            }
            else {
              *(byte *)(puVar1 + 5) = (byte)puVar1[5] | 1;
            }
          }
        } while (sRam201031fe == 0);
      } while( true );
    }
    cRam20103204 = cRam201031fc;
  }
  return 1;
joined_r0x0c0ad30e:
  if (puVar3 == (uint *)0x0) {
    iVar6 = FUN_0c0b1174(uVar2);
    iRam2010320c = iRam2010320c + iVar6;
    uVar2 = FUN_0c0b1174(uRam20103210);
    if (499 < uVar2) {
      uVar2 = (uint)(iRam2010320c * 100) / uVar2;
      if ((uVar2 & 0xff) < 0x65) {
        cRam201031fd = 'd' - (char)uVar2;
      }
      else {
        cRam201031fd = '\0';
      }
      iRam2010320c = 0;
      uRam20103210 = FUN_0c0b114c();
    }
    uRam20103200 = uVar4;
    cRam20103204 = 0;
    return uVar4;
  }
  uVar7 = puVar3[5];
  uVar10 = uVar4;
  if (((byte)uVar7 & 1) == 0) {
    uVar5 = FUN_0c0b1174(puVar3[1]);
    uVar9 = *puVar3 - uVar5;
    uVar10 = (byte)uVar7 & 1;
    if (uVar5 < *puVar3) {
      if (uVar9 <= uVar4) {
        uVar4 = uVar9;
      }
      puVar3 = (uint *)FUN_0c0a9e38(0x201031f0,puVar3);
      goto joined_r0x0c0ad30e;
    }
  }
  puVar3 = (uint *)FUN_0c0a9e38(0x201031f0,puVar3);
  uVar4 = uVar10;
  goto joined_r0x0c0ad30e;
}


