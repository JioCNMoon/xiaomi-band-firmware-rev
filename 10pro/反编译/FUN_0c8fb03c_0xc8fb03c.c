// FUN_0c8fb03c @ 0xc8fb03c  (thumb)

void FUN_0c8fb03c(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  undefined1 uVar5;
  byte *pbVar6;
  int *piVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  byte *pbVar14;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined4 uStack_34;
  uint uStack_30;
  byte *pbStack_2c;
  byte *pbVar15;
  
  uVar2 = func_0x0ca00c88(param_2);
  if (uVar2 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar2 << 1));
    pbVar4 = (byte *)((int)&uStack_34 + 1);
    if (uVar2 != 0) goto LAB_0c8fb25a;
  }
  else {
    uVar16 = uVar2 + 0x10 & 0xfffffff0;
    pbVar4 = (byte *)FUN_0c689664(uVar16);
    uStack_34 = uVar16 | 1;
    uStack_30 = uVar2;
    pbStack_2c = pbVar4;
LAB_0c8fb25a:
    pbVar4 = (byte *)func_0x0ca01220(pbVar4,param_2,uVar2);
  }
  uVar1 = uStack_34;
  uVar16 = uRam2013d554;
  pbVar4[uVar2] = 0;
  uVar9 = uStack_34 & 1;
  pbVar4 = pbStack_2c;
  uVar2 = uStack_30;
  if ((uStack_34 & 1) == 0) {
    pbVar4 = (byte *)((int)&uStack_34 + 1);
    uVar2 = uStack_34 >> 1 & 0x7f;
  }
  uVar12 = uVar2;
  uVar11 = uVar2;
  pbVar15 = pbVar4;
  if (3 < uVar2) {
    do {
      pbVar14 = pbVar15 + 4;
      uVar11 = uVar11 * 0x5bd1e995 ^
               (*(int *)pbVar15 * 0x5bd1e995 ^ (uint)(*(int *)pbVar15 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar15 = pbVar14;
    } while (pbVar14 != pbVar4 + (uVar2 - 4 & 0xfffffffc) + 4);
    uVar12 = uVar2 & 3;
    pbVar15 = pbVar4 + (uVar2 - 4 & 0xfffffffc) + 4;
  }
  if (uVar12 == 2) {
LAB_0c8fb1b8:
    uVar11 = uVar11 ^ (uint)pbVar15[1] << 8;
  }
  else {
    if (uVar12 == 3) {
      uVar11 = uVar11 ^ (uint)pbVar15[2] << 0x10;
      goto LAB_0c8fb1b8;
    }
    if (uVar12 != 1) goto joined_r0x0c8fb1d6;
  }
  uVar11 = (*pbVar15 ^ uVar11) * 0x5bd1e995;
joined_r0x0c8fb1d6:
  if (uRam2013d554 != 0) {
    uVar12 = (uVar11 ^ uVar11 >> 0xd) * 0x5bd1e995;
    uVar18 = uRam2013d554 - 1;
    uVar11 = uRam2013d554 & uVar18;
    uVar12 = uVar12 ^ uVar12 >> 0xf;
    if (uVar11 == 0) {
      uVar17 = uVar12 & uVar18;
    }
    else {
      uVar17 = uVar12;
      if (uRam2013d554 <= uVar12) {
        uVar17 = uVar12 - uRam2013d554 * (uVar12 / uRam2013d554);
      }
    }
    piVar7 = *(int **)(iRam2013d550 + uVar17 * 4);
    if (piVar7 != (int *)0x0) {
      for (piVar7 = (int *)*piVar7; piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
        uVar10 = piVar7[1];
        if (uVar12 == uVar10) {
LAB_0c8fb138:
          uVar10 = (uint)*(byte *)(piVar7 + 2);
          pbVar15 = (byte *)(piVar7 + 2);
          if ((int)(uVar10 << 0x1f) < 0) goto LAB_0c8fb142;
LAB_0c8fb206:
          if (uVar2 == uVar10 >> 1) {
            if (uVar2 != 0) {
              pbVar6 = pbVar4 + -1;
              pbVar14 = pbVar15;
              while( true ) {
                pbVar14 = pbVar14 + 1;
                pbVar6 = pbVar6 + 1;
                if (*pbVar14 != *pbVar6) break;
                if (pbVar15 + ((uVar10 >> 1) - (int)pbVar14) == (byte *)0x0)
                goto joined_r0x0c8fb276;
              }
              goto LAB_0c8fb15a;
            }
            goto joined_r0x0c8fb276;
          }
        }
        else {
          if (uVar11 != 0) {
            do {
              if (uVar16 <= uVar10) {
                uVar10 = uVar10 - uVar16 * (uVar10 / uVar16);
              }
              if ((uVar17 != uVar10) || (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0))
              goto joined_r0x0c8fb164;
              uVar10 = piVar7[1];
            } while (uVar12 != uVar10);
            goto LAB_0c8fb138;
          }
          do {
            if ((uVar17 != (uVar18 & uVar10)) || (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0))
            goto joined_r0x0c8fb164;
            uVar10 = piVar7[1];
          } while (uVar12 != uVar10);
          uVar10 = (uint)*(byte *)(piVar7 + 2);
          pbVar15 = (byte *)(piVar7 + 2);
          if (-1 < (int)(uVar10 << 0x1f)) goto LAB_0c8fb206;
LAB_0c8fb142:
          if ((*(uint *)(pbVar15 + 4) == uVar2) &&
             (iVar3 = FUN_0c130b48(*(undefined4 *)(pbVar15 + 8),pbVar4,uVar2), iVar3 == 0)) {
joined_r0x0c8fb276:
            if (uVar9 != 0) {
              FUN_0c688864(pbStack_2c,uStack_34 & 0xfffffffe);
            }
            bVar8 = pbVar15[0xc];
            goto LAB_0c8fb174;
          }
        }
LAB_0c8fb15a:
      }
    }
  }
joined_r0x0c8fb164:
  if ((uVar1 & 1) != 0) {
    FUN_0c688864(pbStack_2c,uStack_34 & 0xfffffffe);
  }
  bVar8 = 0;
LAB_0c8fb174:
  *(byte *)(param_1 + 0x274) = bVar8;
  iVar3 = func_0x0ca00ad8(*(undefined4 *)(param_1 + 0x14),0x20);
  if (iVar3 != 0) {
    uVar2 = (uint)*(byte *)(param_1 + 0x274);
    if (uVar2 < 4) {
      uVar5 = *(undefined1 *)(uVar2 + 0x2cdb4080);
      uVar13 = *(undefined4 *)(uVar2 * 4 + 0x2cdb4070);
    }
    else {
      uVar13 = 0x300;
      uVar5 = 4;
    }
    func_0x0ca00970(*(undefined4 *)(param_1 + 0x14),uVar5);
    func_0x0ca00540(*(undefined4 *)(param_1 + 0x14),uVar13);
  }
  return;
}


