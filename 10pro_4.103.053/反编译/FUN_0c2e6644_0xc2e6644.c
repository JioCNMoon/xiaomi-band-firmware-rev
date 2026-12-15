// FUN_0c2e6644 @ 0xc2e6644  (thumb)

void FUN_0c2e6644(undefined4 *param_1)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  byte *pbVar10;
  byte *in_r12;
  longlong lVar11;
  byte *apbStack_1c [2];
  
  pbVar5 = (byte *)param_1[2];
  pbVar10 = (byte *)*param_1;
  for (pbVar7 = pbVar10; apbStack_1c[0] = pbVar7, pbVar7 < pbVar5; pbVar7 = pbVar7 + 1) {
    bVar1 = *pbVar7;
    if ((byte)(bVar1 - 9) < 0x18) {
      if ((int)((0x80001bU >> (uint)(byte)(bVar1 - 9)) << 0x1f) < 0) goto joined_r0x0c2e669c;
LAB_0c2e66b0:
      if (pbVar7 < pbVar5) {
        if (0x3e < bVar1) {
          if (bVar1 != 0x5d) {
            if (bVar1 == 0x7b) {
              lVar11 = FUN_0c2e5af4(apbStack_1c);
              goto LAB_0c2e66f0;
            }
            if (bVar1 != 0x5b) goto LAB_0c2e670c;
          }
          lVar11 = ZEXT48(pbVar5) << 0x20;
          apbStack_1c[0] = pbVar7 + 1;
          goto LAB_0c2e66f0;
        }
        if (bVar1 < 0x28) goto LAB_0c2e670c;
        switch(bVar1) {
        case 0x28:
          lVar11 = FUN_0c2e2108(apbStack_1c);
          goto LAB_0c2e66f0;
        case 0x2f:
          pbVar7 = pbVar7 + 1;
        default:
          apbStack_1c[0] = pbVar7;
          if (pbVar7 < pbVar5) {
LAB_0c2e670c:
            bVar2 = false;
            pbVar8 = pbVar7;
            goto LAB_0c2e6730;
          }
          break;
        case 0x3c:
          apbStack_1c[0] = pbVar7 + 1;
          if (pbVar5 <= apbStack_1c[0]) goto code_r0x0c2e67b8;
          if (pbVar7[1] == 0x3c) goto code_r0x0c2e67f0;
          goto code_r0x0c2e6782;
        case 0x3e:
          apbStack_1c[0] = pbVar7 + 1;
          if (pbVar5 <= apbStack_1c[0]) {
            lVar11 = CONCAT44(pbVar5,3);
            goto LAB_0c2e66a0;
          }
          if (pbVar7[1] != 0x3e) goto code_r0x0c2e675e;
code_r0x0c2e67f0:
          lVar11 = ZEXT48(pbVar5) << 0x20;
          apbStack_1c[0] = pbVar7 + 2;
          goto LAB_0c2e66f0;
        }
      }
      break;
    }
    if (bVar1 != 0) {
      if (bVar1 != 0x25) goto LAB_0c2e66b0;
      if (pbVar7 < pbVar5) {
        do {
          pbVar8 = pbVar7 + 1;
          if ((*pbVar7 == 0xd) || (*pbVar7 == 10)) break;
          pbVar7 = pbVar8;
        } while (pbVar5 != pbVar8);
      }
    }
joined_r0x0c2e669c:
  }
  lVar11 = ZEXT48(pbVar5) << 0x20;
  goto LAB_0c2e66a0;
code_r0x0c2e6782:
  do {
    uVar6 = (uint)*apbStack_1c[0];
    uVar9 = uVar6 - 9 & 0xff;
    if (uVar9 < 0x18) {
      if (-1 < (int)((0x80001bU >> uVar9) << 0x1f)) {
code_r0x0c2e67fe:
        if (5 < (uVar6 & 0xffffffdf) - 0x41) {
          if ((apbStack_1c[0] < pbVar5) && (uVar6 != 0x3e)) goto code_r0x0c2e675e;
          break;
        }
      }
    }
    else if (uVar6 != 0) {
      if (uVar6 == 0x25) {
        if (apbStack_1c[0] < pbVar5) {
          do {
            pbVar7 = apbStack_1c[0] + 1;
            if ((*apbStack_1c[0] == 0xd) || (*apbStack_1c[0] == 10)) break;
            apbStack_1c[0] = pbVar7;
          } while (pbVar5 != pbVar7);
        }
      }
      else if (9 < uVar6 - 0x30) goto code_r0x0c2e67fe;
    }
    apbStack_1c[0] = apbStack_1c[0] + 1;
  } while (apbStack_1c[0] < pbVar5);
code_r0x0c2e67b8:
  lVar11 = ZEXT48(pbVar5) << 0x20;
  apbStack_1c[0] = apbStack_1c[0] + 1;
  goto LAB_0c2e66f0;
code_r0x0c2e675e:
  uVar3 = 3;
  goto code_r0x0c2e66f4;
LAB_0c2e6730:
  do {
    pbVar4 = pbVar8 + 1;
    uVar6 = (uint)*pbVar8;
    if (uVar6 < 0x3f) {
      if (uVar6 < 0x20) {
        if (0xd < uVar6) goto LAB_0c2e6726;
        uVar6 = 0x3601 >> uVar6;
      }
      else {
        uVar6 = 0x50008321 >> (uVar6 - 0x20 & 0xff);
      }
      if (-1 < (int)(uVar6 << 0x1f)) goto LAB_0c2e6726;
LAB_0c2e6746:
      if (bVar2) {
        pbVar7 = in_r12;
      }
      lVar11 = ZEXT48(pbVar5) << 0x20;
      apbStack_1c[0] = pbVar7;
      goto LAB_0c2e66f0;
    }
    if (uVar6 == 0x7b) goto LAB_0c2e6746;
    if (uVar6 < 0x7c) {
      if ((uVar6 == 0x5b) || (uVar6 == 0x5d)) goto LAB_0c2e6746;
    }
    else if (uVar6 == 0x7d) goto LAB_0c2e6746;
LAB_0c2e6726:
    bVar2 = true;
    pbVar8 = pbVar4;
    in_r12 = pbVar4;
  } while (pbVar5 != pbVar4);
  lVar11 = ZEXT48(pbVar5) << 0x20;
  apbStack_1c[0] = pbVar5;
LAB_0c2e66f0:
  uVar3 = (undefined4)lVar11;
  if (apbStack_1c[0] < (byte *)((ulonglong)lVar11 >> 0x20)) {
code_r0x0c2e66f4:
    if (pbVar10 == apbStack_1c[0]) {
      uVar3 = 3;
    }
    param_1[3] = uVar3;
    *param_1 = apbStack_1c[0];
    return;
  }
LAB_0c2e66a0:
  pbVar7 = (byte *)((ulonglong)lVar11 >> 0x20);
  if (pbVar7 <= apbStack_1c[0]) {
    apbStack_1c[0] = pbVar7;
  }
  param_1[3] = (int)lVar11;
  *param_1 = apbStack_1c[0];
  return;
}


