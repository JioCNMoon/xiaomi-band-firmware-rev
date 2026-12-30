// FUN_0c2f9dd8 @ 0xc2f9dd8  (thumb)

int FUN_0c2f9dd8(undefined4 *param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  char *unaff_r11;
  bool bVar11;
  char *apcStack_2c [2];
  
  if ((param_1 == (undefined4 *)0x0) || (unaff_r11 = (char *)*param_1, unaff_r11 == (char *)0x0)) {
    FUN_0c064b8a(0x2c6f0474,0xe8,0);
  }
  if (*unaff_r11 == '/') {
    iVar8 = 0;
    iVar9 = 0;
    iVar10 = iRam200b11dc;
    while (iVar7 = iVar10, iVar10 != 0) {
      pbVar4 = (byte *)(iVar10 + 0x1f);
      pbVar5 = (byte *)(unaff_r11 + -1);
LAB_0c2f9e32:
      pbVar4 = pbVar4 + 1;
      bVar1 = *pbVar4;
      pbVar5 = pbVar5 + 1;
      bVar2 = *pbVar5;
      if (bVar1 != 0) {
        if ((bVar2 == 0) || (bVar2 == 0x2f)) goto LAB_0c2f9eb6;
        if (bVar2 <= bVar1) goto code_r0x0c2f9eb4;
        goto LAB_0c2f9ec2;
      }
      if ((bVar2 == 0) || (bVar2 == 0x2f)) {
        unaff_r11 = (char *)FUN_0c2f8388(unaff_r11);
        apcStack_2c[0] = unaff_r11;
        if (*unaff_r11 == '\0') {
          iVar3 = 0;
          goto LAB_0c2f9e18;
        }
        uVar6 = *(ushort *)(iVar10 + 0xe) & 0xf;
        if (uVar6 == 3) {
          iVar3 = 0;
          goto LAB_0c2f9e18;
        }
        if (uVar6 == 8) {
          iVar3 = _suspendTimers(iVar10,param_1);
          if (iVar3 < 0) {
LAB_0c2f9ebe:
            apcStack_2c[0] = (char *)0x0;
            iVar7 = iVar10;
            goto LAB_0c2f9e18;
          }
          iVar7 = param_1[1];
          bVar11 = iVar10 != iVar7;
          iVar10 = iVar7;
          if ((bVar11) && ((*(ushort *)(iVar7 + 0xe) & 0xf) == 3)) {
            iVar9 = param_1[2];
            iVar8 = param_1[3];
            if (*(char *)param_1[4] == '\0') {
              iVar3 = 0;
            }
            else {
              apcStack_2c[0] = (char *)0x0;
              iVar3 = FUN_0c0685e8(apcStack_2c,0x2c70ab86,(char *)param_1[4],unaff_r11);
              if (iVar3 < 1) {
                iVar3 = -0xc;
                apcStack_2c[0] = (char *)0x0;
              }
              else {
                FUN_0c0707a4(param_1[5]);
                iVar3 = 0;
                param_1[5] = apcStack_2c[0];
              }
            }
            goto LAB_0c2f9e18;
          }
        }
        iVar8 = iVar10;
        iVar9 = 0;
        iVar10 = *(int *)(iVar10 + 8);
      }
      else {
LAB_0c2f9ec2:
        iVar9 = iVar10;
        iVar10 = *(int *)(iVar10 + 4);
      }
    }
    iVar3 = -2;
    apcStack_2c[0] = (char *)0x0;
LAB_0c2f9e18:
    *param_1 = unaff_r11;
    param_1[1] = iVar7;
    param_1[2] = iVar9;
    param_1[3] = iVar8;
    param_1[4] = apcStack_2c[0];
  }
  else {
    iVar3 = -0x16;
  }
  return iVar3;
code_r0x0c2f9eb4:
  if (bVar2 < bVar1) {
LAB_0c2f9eb6:
    iVar3 = -2;
    iVar10 = 0;
    goto LAB_0c2f9ebe;
  }
  goto LAB_0c2f9e32;
}


