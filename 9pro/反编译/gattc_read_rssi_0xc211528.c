// gattc_read_rssi @ 0xc211528  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void gattc_read_rssi(int param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  ushort *puVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  
  FUN_0c06b0e8(6,0x2c697f8b,0x2c69769c,_FUN_0c211704);
  if (piRam200caa54 == (int *)0x0) {
    return;
  }
  fVar7 = *(float *)(param_1 + 0xc);
  fVar8 = (360.0 - fVar7) * 10.0;
  uVar9 = (uint)(0.0 < fVar8) * (int)fVar8;
  uVar6 = uVar9 & 0xffff;
  check_support_language(piRam200caa54[9],0x2c77f1f0,(uint)(0.0 < fVar7) * (int)fVar7 & 0xffff);
  sVar1 = (short)uVar9;
  pl_PL(piRam200caa54[5],(int)sVar1);
  uVar9 = uVar6 / 10;
  sVar2 = (short)uVar9;
  *(short *)(piRam200caa54[1] + 0x24) = sVar2 + 0x11d;
  FUN_0c1bb38a();
  *(short *)(piRam200caa54[3] + 0x24) = sVar2 + 0x69;
  FUN_0c1bb38a();
  *(short *)(*piRam200caa54 + 0x24) = sVar2 + 0x11d;
  FUN_0c1bb38a();
  *(short *)(piRam200caa54[2] + 0x24) = sVar2 + 0x69;
  FUN_0c1bb38a();
  if (uVar6 < 0xa0) {
LAB_0c2115d2:
    iVar3 = 0;
LAB_0c211616:
    FUN_0c1dca2a(*piRam200caa54,iVar3);
    iVar3 = 0;
  }
  else if (uVar9 - 0xf < 0x96) {
    FUN_0c1dca2a(*piRam200caa54,0);
    iVar3 = (int)(short)(sVar2 + -0xf);
  }
  else {
    if (0xd < uVar9 - 0xa5) {
      if (uVar9 - 0xb3 < 0x11) {
        iVar3 = 0x96;
      }
      else {
        if (0x94 < uVar9 - 0xc4) {
          if (0xe < uVar9 - 0x15a) goto LAB_0c21163c;
          goto LAB_0c2115d2;
        }
        iVar3 = (int)(short)(0x159 - sVar2);
      }
      goto LAB_0c211616;
    }
    FUN_0c1dca2a(*piRam200caa54,0);
    iVar3 = 0x96;
  }
  FUN_0c1dca2a(piRam200caa54[2],iVar3);
LAB_0c21163c:
  if (((uint)(0.0 < *(float *)(param_1 + 0xc)) * (int)*(float *)(param_1 + 0xc) & 0xffff) == 0) {
    uVar4 = 0xffe52c20;
  }
  else {
    uVar4 = 0xff333333;
  }
  FUN_0c44f140(piRam200caa54[4],uVar4);
  pl_PL(piRam200caa54[6],(int)(short)(sVar1 + 900));
  pl_PL(piRam200caa54[7],(int)(short)(sVar1 + 0x708));
  pl_PL(piRam200caa54[8],(int)(short)(sVar1 + 0xa8c));
  puVar5 = puRam200caae8;
  while ((uVar6 < *puVar5 || (puVar5[4] <= uVar6))) {
    puVar5 = puVar5 + 4;
    if (puRam200caae8 + 0x24 == puVar5) {
LAB_0c2116a2:
      watch_sport_swim_outdoor(piRam200caa54[0xc],piRam200caa54[9],0x14,0,0);
      watch_sport_swim_outdoor(piRam200caa54[10],piRam200caa54[9],0xe,0,0);
      if ((1 < *(byte *)(param_1 + 8) - 3) && (cRam200a3494 != '\0')) {
        FUN_0c06b0e8(6,0x2c697fab,0x2c69769c,_FUN_0c211704);
        FUN_0c20ed10(uRam200cabc0);
      }
      cRam200a3494 = 0;
      return;
    }
  }
  check_support_language(piRam200caa54[10],0x2c64bb12,*(undefined4 *)(puVar5 + 2));
  goto LAB_0c2116a2;
}


