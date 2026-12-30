// FUN_0c0faac4 @ 0xc0faac4  (thumb)

uint FUN_0c0faac4(int *param_1)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  byte bVar6;
  uint uVar7;
  byte *unaff_r4;
  int *unaff_r5;
  byte *unaff_r6;
  byte *pbVar8;
  byte *unaff_r8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbStack_24;
  
  pbVar9 = pbRam200eefa4;
  if ((param_1 == (int *)0x0) ||
     (unaff_r8 = (byte *)*param_1, unaff_r5 = param_1, unaff_r8 == (byte *)0x0)) {
    FUN_0c124180(0x2cb259d8,0xe6,0);
    pbStack_24 = unaff_r8;
LAB_0c0fac50:
    uVar3 = 0;
    param_1 = unaff_r5;
    unaff_r8 = pbStack_24;
  }
  else {
    if (*unaff_r8 != 0x2f) {
      return 0xffffffea;
    }
    if (pbRam200eefa4 != (byte *)0x0) {
      pbVar8 = (byte *)0x0;
      bVar6 = pbRam200eefa4[0x1c];
      pbVar10 = pbRam200eefa4 + 0x1c;
      unaff_r4 = (byte *)0x0;
      uVar3 = 0x2f;
      pbVar2 = unaff_r8;
      if (bVar6 != 0) goto LAB_0c0fab1a;
      uVar3 = 0x2f;
LAB_0c0fab68:
      uVar7 = uVar3;
      pbStack_24 = unaff_r8;
      unaff_r6 = pbVar8;
      if (uVar3 != 0) goto LAB_0c0fab46;
joined_r0x0c0fab6e:
      do {
        unaff_r8 = pbStack_24;
        if (uVar3 == 0) goto LAB_0c0fab2e;
        if (uVar3 == 0x2f) {
          do {
            pbVar10 = pbStack_24;
            unaff_r8 = pbVar10 + 1;
            uVar3 = (uint)*unaff_r8;
            pbStack_24 = unaff_r8;
          } while (uVar3 == 0x2f);
          if (uVar3 == 0x2e) {
            if (pbVar10[2] == 0x2f) {
              do {
                pbStack_24 = pbStack_24 + 1;
                uVar3 = (uint)*pbStack_24;
                unaff_r8 = pbStack_24;
                if (uVar3 == 0) goto LAB_0c0fab2e;
              } while (uVar3 != 0x2f);
              do {
                pbVar10 = pbStack_24;
                unaff_r8 = pbVar10 + 1;
                uVar3 = (uint)*unaff_r8;
                pbStack_24 = unaff_r8;
              } while (uVar3 == 0x2f);
              if (uVar3 == 0x2e) {
                if (pbVar10[2] != 0x2f) goto LAB_0c0fab90;
                do {
                  pbStack_24 = pbStack_24 + 1;
                  uVar3 = (uint)*pbStack_24;
                  unaff_r8 = pbStack_24;
                  if (uVar3 == 0) goto LAB_0c0fab2e;
                } while (uVar3 != 0x2f);
                do {
                  pbVar10 = pbStack_24;
                  unaff_r8 = pbVar10 + 1;
                  uVar3 = (uint)*unaff_r8;
                  pbStack_24 = unaff_r8;
                } while (uVar3 == 0x2f);
                if (uVar3 == 0x2e) {
                  if (pbVar10[2] != 0x2f) goto LAB_0c0fab90;
                  do {
                    unaff_r8 = unaff_r8 + 1;
                    if (*unaff_r8 == 0) break;
                  } while (*unaff_r8 != 0x2f);
                  bVar6 = *unaff_r8;
                  while (bVar6 == 0x2f) {
                    unaff_r8 = unaff_r8 + 1;
                    bVar6 = *unaff_r8;
                  }
                  if ((bVar6 == 0x2e) && (unaff_r8[1] == 0x2f)) {
                    unaff_r8 = (byte *)FUN_0c0faa94(unaff_r8);
                  }
                  uVar3 = (uint)*unaff_r8;
                  pbStack_24 = unaff_r8;
                }
              }
              goto LAB_0c0fab8c;
            }
          }
          else {
LAB_0c0fab8c:
            unaff_r8 = pbStack_24;
            if (uVar3 == 0) goto LAB_0c0fab2e;
          }
LAB_0c0fab90:
          pbStack_24 = unaff_r8;
          if ((*(ushort *)(pbVar9 + 0xe) & 0xf) == 3) goto LAB_0c0fac50;
          pbVar8 = pbVar9;
          if ((*(ushort *)(pbVar9 + 0xe) & 0xf) == 8) {
            uVar3 = FUN_0c0faccc(pbVar9,param_1);
            if ((int)uVar3 < 0) {
              pbStack_24 = (byte *)0x0;
              goto LAB_0c0fab2e;
            }
            pbVar10 = (byte *)param_1[1];
            if ((pbVar9 != pbVar10) && (pbVar8 = pbVar10, (*(ushort *)(pbVar10 + 0xe) & 0xf) == 3))
            {
              unaff_r6 = (byte *)param_1[3];
              unaff_r4 = (byte *)param_1[2];
              pbVar9 = pbVar10;
              if (*(char *)param_1[4] == '\0') {
                uVar3 = 0;
              }
              else {
                uVar3 = 0;
                pbStack_24 = (byte *)0x0;
                iVar4 = FUN_0c12a874(&pbStack_24,0x2cb5c644,(char *)param_1[4],unaff_r8);
                if (iVar4 < 1) {
                  pbStack_24 = (byte *)0x0;
                  uVar3 = 0xfffffff4;
                }
                else {
                  aod_alarm_cb(param_1[5]);
                  param_1[5] = (int)pbStack_24;
                }
              }
              goto LAB_0c0fab2e;
            }
          }
          pbVar9 = *(byte **)(pbVar8 + 8);
          unaff_r4 = (byte *)0x0;
          if (pbVar9 != (byte *)0x0) {
            do {
              bVar6 = pbVar9[0x1c];
              pbVar10 = pbVar9 + 0x1c;
              uVar3 = (uint)*unaff_r8;
              pbVar2 = unaff_r8;
              if (bVar6 == 0) goto LAB_0c0fab68;
LAB_0c0fab1a:
              do {
                pbVar5 = pbVar2;
                bVar1 = *pbVar5;
                unaff_r6 = pbVar8;
                if ((bVar1 == 0) || (bVar1 == 0x2f)) {
LAB_0c0fab24:
                  uVar3 = 0xfffffffe;
                  pbStack_24 = (byte *)0x0;
                  pbVar9 = (byte *)0x0;
                  goto LAB_0c0fab2e;
                }
                if (bVar6 < bVar1) goto LAB_0c0fab4a;
                if (bVar1 < bVar6) goto LAB_0c0fab24;
                pbVar10 = pbVar10 + 1;
                bVar6 = *pbVar10;
                pbVar2 = pbVar5 + 1;
              } while (bVar6 != 0);
              uVar7 = (uint)pbVar5[1];
              pbStack_24 = unaff_r8;
              if (uVar7 == 0) goto joined_r0x0c0fab6e;
LAB_0c0fab46:
              pbStack_24 = unaff_r8;
              unaff_r6 = pbVar8;
              if (uVar7 == 0x2f) goto joined_r0x0c0fab6e;
LAB_0c0fab4a:
              unaff_r4 = pbVar9;
              pbVar9 = *(byte **)(unaff_r4 + 4);
              if (pbVar9 == (byte *)0x0) break;
            } while( true );
          }
          uVar3 = 0xfffffffe;
          pbStack_24 = pbVar9;
          unaff_r6 = pbVar8;
          goto LAB_0c0fab2e;
        }
        pbStack_24 = pbStack_24 + 1;
        uVar3 = (uint)*pbStack_24;
      } while( true );
    }
    uVar3 = 0xfffffffe;
    pbStack_24 = (byte *)0x0;
    unaff_r4 = pbRam200eefa4;
    unaff_r6 = pbRam200eefa4;
  }
LAB_0c0fab2e:
  *param_1 = (int)unaff_r8;
  param_1[1] = (int)pbVar9;
  param_1[2] = (int)unaff_r4;
  param_1[3] = (int)unaff_r6;
  param_1[4] = (int)pbStack_24;
  return uVar3;
}


