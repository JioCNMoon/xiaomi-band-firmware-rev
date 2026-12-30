// FUN_0c28ff10 @ 0xc28ff10  (thumb)

uint * FUN_0c28ff10(uint *param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  byte bVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 unaff_r5;
  uint *puVar9;
  uint unaff_r6;
  uint unaff_r8;
  uint *puVar10;
  int unaff_r9;
  int unaff_r10;
  int *piVar11;
  bool bVar12;
  
  if (param_1 == (uint *)0x0) {
    puVar1 = (uint *)FUN_0c06b0e8(3,0x2c69a446,0x2c6c58e6,0x2c6c6153);
LAB_0c28ff26:
    return puVar1;
  }
  puVar8 = (undefined4 *)0x200cea3c;
  if (_uRam200cea3c == 0) {
    return param_1;
  }
  puVar9 = (uint *)param_1[2];
  puVar1 = (uint *)FUN_0c06b0e8(6,0x2c6c533f,0x2c6c58e6,0x2c6c6153,(byte)*puVar9);
  uVar5 = *(uint *)(iRam200cacd0 + 0x44);
  uVar7 = (byte)*puVar9 - 2;
  bVar12 = uVar7 == 0xb;
  uVar3 = 0xc28ff5c;
  switch(uVar7) {
  case 0:
    FUN_0c30fba8(0,uRam200cea44,uVar5,(short)((uint)unaff_r5 >> 0x10),uVar7);
    FUN_0c070790(uRam200cea40);
    puVar1 = (uint *)FUN_0c070790(0x200cea34);
    return puVar1;
  case 1:
    puVar10 = puVar1 + unaff_r10 * 2;
    if (bVar12) {
      FUN_0c30ff2a();
      puVar1 = (uint *)0x0;
    }
    else {
      if ((uVar5 & 1) == 0) {
        if ((int)(uVar5 << 0x1e) < 0) {
          if (unaff_r6 == 2) {
            bVar4 = 0;
            piVar11 = (int *)0x0;
            for (piVar6 = (int *)puVar1[unaff_r10 * 2]; piVar6 != (int *)0x0;
                piVar6 = (int *)piVar6[-2]) {
              if (*(char *)(*piVar6 + 8) == '\x02') {
                if (piVar11 == (int *)0x0) {
                  piVar11 = piVar6;
                }
                bVar4 = bVar4 + 1;
              }
            }
            if (0x62 < bVar4) {
              FUN_0c46a6f2(puVar10,piVar11);
              FUN_0c30ff2a(puVar9,*piVar11);
              FUN_0c070790(piVar11 + -2);
            }
          }
          uVar5 = unaff_r6 * 6 & 0xff;
          for (piVar11 = (int *)puVar9[unaff_r10 * 2 + 1]; piVar11 != (int *)0x0;
              piVar11 = (int *)piVar11[-1]) {
            if (*(int *)(*piVar11 + 4) == unaff_r9) goto code_r0x0c30ffa0;
            bVar4 = *(byte *)(*piVar11 + 8);
            if ((unaff_r6 <= bVar4) || (uVar5 == 0)) goto code_r0x0c30ffa0;
            if (uVar5 < bVar4) {
              bVar4 = 0;
            }
            else {
              bVar4 = (char)uVar5 - bVar4;
            }
            uVar5 = (uint)bVar4;
          }
        }
      }
      else {
        uRam200cea44 = CONCAT31(uRam200cea44._1_3_,0xff);
      }
      piVar11 = (int *)0x0;
code_r0x0c30ffa0:
      puVar8 = (undefined4 *)FUN_0c30e73e(4);
      *puVar8 = 0x200cea3c;
      if (piVar11 == (int *)0x0) {
        FUN_0c30e82e(puVar10,puVar8);
      }
      else {
        FUN_0c30e8a8(puVar10,piVar11[-2],puVar8);
      }
      puVar1 = (uint *)0x1;
    }
    FUN_0c30e100(puVar9);
    return puVar1;
  case 2:
    do {
      FUN_0c30ff2a(puVar1,uVar3);
      FUN_0c070790(puVar8);
      while (puVar2 = (undefined4 *)FUN_0c30e8ce(unaff_r6), puVar2 == (undefined4 *)0x0) {
        unaff_r6 = unaff_r6 + 8;
        if (unaff_r6 == unaff_r8) {
          puVar1 = (uint *)FUN_0c30e100(puVar9);
          return puVar1;
        }
      }
      puVar8 = puVar2 + -2;
      uVar3 = *puVar2;
      puVar1 = puVar9;
    } while( true );
  case 3:
    unaff_r6 = *puVar9;
    puVar8 = (undefined4 *)FUN_0c071170(0x1c);
    func_0x0c4349c0(puVar8,0,0x1c);
    *(char *)((int)puVar8 + 0x17) = (char)unaff_r8;
    *puVar8 = puVar9;
    *(char *)(puVar8 + 6) = (char)(unaff_r8 >> 8);
    *(short *)(puVar8 + 1) = (short)puVar9[2];
    FUN_0c30f108(puVar9[1],(int)puVar8 + 0xe);
    if (unaff_r6 != 0) {
      bVar4 = *(byte *)((int)puVar9 + 0x2a);
      *(undefined1 *)((int)puVar8 + 0x15) = 2;
      *(byte *)((int)puVar8 + 0x16) = bVar4;
      uVar7 = (uint)(byte)puVar9[3];
      uVar5 = 8;
      bVar12 = uVar7 == 0xc2;
      if (bVar12) {
        uVar7 = 1;
      }
      goto FUN_0c3100f0;
    }
    break;
  case 4:
  case 5:
  case 8:
  case 9:
  case 10:
    return puVar1;
  case 6:
FUN_0c3100f0:
    *(char *)((int)puVar8 + 0x15) = (char)uVar7;
    uVar7 = *(uint *)(unaff_r6 + 0x8c);
    if (bVar12) {
      uVar7 = (uVar7 << 8) >> 0x1f;
    }
    func_0x0c4349f0((int)puVar8 + 6,uVar5 * (uVar7 + 0xc) + unaff_r6 + 4);
    break;
  case 7:
    goto FUN_0c31011e;
  case 0xb:
    puVar1 = (uint *)func_0x0c4349f0();
    _uRam200cea3c = _uRam200cea3c | 0x8000;
    if ((uRam200cea3c._1_1_ & 0x20) <= (*(byte *)((int)puVar9 + 1) & 0x20)) {
      puVar1 = (uint *)func_0x0c4349f0(0x200cea6a,(byte *)((int)puVar9 + 0x2e),0x10);
      _uRam200cea3c = _uRam200cea3c | 0x2000;
    }
    if ((uRam200cea3c._1_1_ & 0x10) <= (*(byte *)((int)puVar9 + 1) & 0x10)) {
      puVar1 = (uint *)func_0x0c4349f0(0x200cea3e,(byte *)((int)puVar9 + 2));
      _uRam200cea3c = _uRam200cea3c | 0x1000;
    }
    uVar5 = *(byte *)((int)puVar9 + 1) & 0x44 | _uRam200cea3c >> 8 & 0xff;
    uRam200cea3c = CONCAT11((char)uVar5,(undefined1)uRam200cea3c);
    if (-1 < (int)((uVar5 & *(byte *)((int)puVar9 + 1)) << 0x1f)) {
      puVar1 = (uint *)FUN_0c42872c(puVar9 + 5,10);
      if (puVar1 == (uint *)0x0) {
        func_0x0c4349f0(0x200cea50,puVar9 + 5,2);
        puVar1 = (uint *)func_0x0c4349f0(0x200cea52,(byte *)((int)puVar9 + 0x16),8);
      }
    }
    return puVar1;
  default:
    goto LAB_0c28ff26;
  }
  if ((byte)puVar9[3] == 1) {
    uVar3 = 0x65;
  }
  else {
FUN_0c31011e:
    uVar3 = 0x66;
  }
  puVar1 = (uint *)FUN_0c30fba8(unaff_r6,0,puVar8,0x1c,uVar3);
  return puVar1;
}


