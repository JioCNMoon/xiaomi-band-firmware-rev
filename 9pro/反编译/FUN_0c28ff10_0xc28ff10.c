//  @ 0xc28ff10  (thumb)

uint * FUN_0c28ff10(uint *param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  byte bVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 unaff_r5;
  uint *puVar10;
  uint unaff_r6;
  uint unaff_r8;
  uint *puVar11;
  int unaff_r9;
  int unaff_r10;
  int *piVar12;
  bool bVar13;
  
  if (param_1 == (uint *)0x0) {
    puVar1 = (uint *)func_0x0c06b0e8(3,0x2c69a446,0x2c6c58e6,0x2c6c6153);
LAB_0c28ff26:
    return puVar1;
  }
  puVar9 = (undefined4 *)0x200cea3c;
  if (_uRam200cea3c == 0) {
    return param_1;
  }
  puVar10 = (uint *)param_1[2];
  puVar1 = (uint *)func_0x0c06b0e8(6,0x2c6c533f,0x2c6c58e6,0x2c6c6153,(byte)*puVar10);
  uVar5 = *(uint *)(iRam200cacd0 + 0x44);
  uVar7 = (byte)*puVar10 - 2;
  bVar13 = uVar7 == 0xb;
  puVar3 = &UNK_0c28ff5c;
  switch(uVar7) {
  case 0:
    func_0x0c30fba8(0,uRam200cea44,uVar5,(short)((uint)unaff_r5 >> 0x10),uVar7);
    func_0x0c070790(uRam200cea40);
    puVar1 = (uint *)func_0x0c070790(0x200cea34);
    return puVar1;
  case 1:
    puVar11 = puVar1 + unaff_r10 * 2;
    if (bVar13) {
      func_0x0c30ff2a();
      puVar1 = (uint *)0x0;
    }
    else {
      if ((uVar5 & 1) == 0) {
        if ((int)(uVar5 << 0x1e) < 0) {
          if (unaff_r6 == 2) {
            bVar4 = 0;
            piVar12 = (int *)0x0;
            for (piVar6 = (int *)puVar1[unaff_r10 * 2]; piVar6 != (int *)0x0;
                piVar6 = (int *)piVar6[-2]) {
              if (*(char *)(*piVar6 + 8) == '\x02') {
                if (piVar12 == (int *)0x0) {
                  piVar12 = piVar6;
                }
                bVar4 = bVar4 + 1;
              }
            }
            if (0x62 < bVar4) {
              func_0x0c46a6f2(puVar11,piVar12);
              func_0x0c30ff2a(puVar10,*piVar12);
              func_0x0c070790(piVar12 + -2);
            }
          }
          uVar5 = unaff_r6 * 6 & 0xff;
          for (piVar12 = (int *)puVar10[unaff_r10 * 2 + 1]; piVar12 != (int *)0x0;
              piVar12 = (int *)piVar12[-1]) {
            if (*(int *)(*piVar12 + 4) == unaff_r9) goto code_r0x0c30ffa0;
            bVar4 = *(byte *)(*piVar12 + 8);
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
      piVar12 = (int *)0x0;
code_r0x0c30ffa0:
      puVar9 = (undefined4 *)func_0x0c30e73e(4);
      *puVar9 = 0x200cea3c;
      if (piVar12 == (int *)0x0) {
        func_0x0c30e82e(puVar11,puVar9);
      }
      else {
        func_0x0c30e8a8(puVar11,piVar12[-2],puVar9);
      }
      puVar1 = (uint *)0x1;
    }
    func_0x0c30e100(puVar10);
    return puVar1;
  case 2:
    do {
      func_0x0c30ff2a(puVar1,puVar3);
      func_0x0c070790(puVar9);
      while (puVar2 = (undefined4 *)func_0x0c30e8ce(unaff_r6), puVar2 == (undefined4 *)0x0) {
        unaff_r6 = unaff_r6 + 8;
        if (unaff_r6 == unaff_r8) {
          puVar1 = (uint *)func_0x0c30e100(puVar10);
          return puVar1;
        }
      }
      puVar9 = puVar2 + -2;
      puVar3 = (undefined *)*puVar2;
      puVar1 = puVar10;
    } while( true );
  case 3:
    unaff_r6 = *puVar10;
    puVar9 = (undefined4 *)func_0x0c071170(0x1c);
    func_0x0c4349c0(puVar9,0,0x1c);
    *(char *)((int)puVar9 + 0x17) = (char)unaff_r8;
    *puVar9 = puVar10;
    *(char *)(puVar9 + 6) = (char)(unaff_r8 >> 8);
    *(short *)(puVar9 + 1) = (short)puVar10[2];
    func_0x0c30f108(puVar10[1],(int)puVar9 + 0xe);
    if (unaff_r6 != 0) {
      bVar4 = *(byte *)((int)puVar10 + 0x2a);
      *(undefined1 *)((int)puVar9 + 0x15) = 2;
      *(byte *)((int)puVar9 + 0x16) = bVar4;
      uVar7 = (uint)(byte)puVar10[3];
      uVar5 = 8;
      bVar13 = uVar7 == 0xc2;
      if (bVar13) {
        uVar7 = 1;
      }
      goto code_r0x0c3100f0;
    }
    break;
  case 4:
  case 5:
  case 8:
  case 9:
  case 10:
    return puVar1;
  case 6:
code_r0x0c3100f0:
    *(char *)((int)puVar9 + 0x15) = (char)uVar7;
    uVar7 = *(uint *)(unaff_r6 + 0x8c);
    if (bVar13) {
      uVar7 = (uVar7 << 8) >> 0x1f;
    }
    func_0x0c4349f0((int)puVar9 + 6,uVar5 * (uVar7 + 0xc) + unaff_r6 + 4);
    break;
  case 7:
    goto code_r0x0c31011e;
  case 0xb:
    puVar1 = (uint *)func_0x0c4349f0();
    _uRam200cea3c = _uRam200cea3c | 0x8000;
    if ((uRam200cea3c._1_1_ & 0x20) <= (*(byte *)((int)puVar10 + 1) & 0x20)) {
      puVar1 = (uint *)func_0x0c4349f0(0x200cea6a,(byte *)((int)puVar10 + 0x2e),0x10);
      _uRam200cea3c = _uRam200cea3c | 0x2000;
    }
    if ((uRam200cea3c._1_1_ & 0x10) <= (*(byte *)((int)puVar10 + 1) & 0x10)) {
      puVar1 = (uint *)func_0x0c4349f0(0x200cea3e,(byte *)((int)puVar10 + 2));
      _uRam200cea3c = _uRam200cea3c | 0x1000;
    }
    uVar5 = *(byte *)((int)puVar10 + 1) & 0x44 | _uRam200cea3c >> 8 & 0xff;
    uRam200cea3c = CONCAT11((char)uVar5,(undefined1)uRam200cea3c);
    if (-1 < (int)((uVar5 & *(byte *)((int)puVar10 + 1)) << 0x1f)) {
      puVar1 = (uint *)func_0x0c42872c(puVar10 + 5,10);
      if (puVar1 == (uint *)0x0) {
        func_0x0c4349f0(0x200cea50,puVar10 + 5,2);
        puVar1 = (uint *)func_0x0c4349f0(0x200cea52,(byte *)((int)puVar10 + 0x16),8);
      }
    }
    return puVar1;
  default:
    goto LAB_0c28ff26;
  }
  if ((byte)puVar10[3] == 1) {
    uVar8 = 0x65;
  }
  else {
code_r0x0c31011e:
    uVar8 = 0x66;
  }
  puVar1 = (uint *)func_0x0c30fba8(unaff_r6,0,puVar9,0x1c,uVar8);
  return puVar1;
}


