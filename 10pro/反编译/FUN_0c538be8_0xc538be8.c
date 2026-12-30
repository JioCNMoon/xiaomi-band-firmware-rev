// FUN_0c538be8 @ 0xc538be8  (thumb)

/* WARNING: Instruction at (ram,0x0c5f8c96) overlaps instruction at (ram,0x0c5f8c94)
    */
/* WARNING: Control flow encountered bad instruction data */

void FUN_0c538be8(uint param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  int *piVar9;
  int unaff_r9;
  uint unaff_r10;
  byte *unaff_r11;
  undefined1 uVar10;
  undefined8 uVar11;
  
  if (iRam20119b58 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f40c,0x2cbccb60);
  }
  else {
    piVar9 = (int *)(int)*(char *)(iRam20119b58 + 0xc);
    if ((((int)piVar9 - 6U & 0xff) < 2) || (piVar9 == (int *)0x1)) {
      FUN_0c9a7288(iRam20119b34,1);
    }
    else {
      uVar10 = 0x27;
      uVar11 = FUN_0c9a7288(iRam20119b34,0);
      puVar4 = (undefined1 *)((ulonglong)uVar11 >> 0x20);
      iVar3 = (int)uVar11;
      switch(piVar9) {
      case (int *)0x0:
        do {
FUN_0c5f8c48:
          uVar6 = 0x20119b58 - param_1;
          if ((uint)(piVar9[7] - (int)unaff_r11) <= 0x20119b58 - param_1) {
            uVar6 = piVar9[7] - (int)unaff_r11;
          }
          iVar2 = FUN_0c11129c((int)uVar11,unaff_r11 + (int)((ulonglong)uVar11 >> 0x20),uVar6);
          iVar3 = iRam20119b34;
          if (iVar2 < 1) {
            FUN_0c130d20(6,0x2cc00cfc);
            uVar6 = piVar9[4];
            iVar3 = piVar9[5];
            piVar9[2] = param_1 + uVar6;
            piVar9[3] = iVar3 + (uint)CARRY4(param_1,uVar6);
            goto code_r0x0c5f8ba6;
          }
          pbVar5 = unaff_r11 + iRam20119b34 + -1;
          unaff_r11 = unaff_r11 + iVar2;
          do {
            pbVar7 = pbVar5 + (2 - iRam20119b34);
            unaff_r10 = unaff_r10 + pbVar5[1];
            pbVar5 = pbVar5 + 1;
          } while (pbVar7 < unaff_r11);
          param_1 = param_1 + iVar2;
          cVar1 = *(char *)(unaff_r9 + 0x14);
          if (param_1 < 0x20119b58) {
            if (cVar1 != '\0') goto code_r0x0c5f8c94;
            FUN_0c135d0c(20000);
          }
          else {
            *(uint *)(unaff_r11 + iRam20119b34) =
                 unaff_r10 * 0x1000000 | (unaff_r10 >> 8 & 0xff) << 0x10 |
                 (unaff_r10 >> 0x10 & 0xff) << 8 | unaff_r10 >> 0x18;
            unaff_r11 = unaff_r11 + 4;
            if (cVar1 == '\0') {
              FUN_0c135d0c(20000);
code_r0x0c5f8cd8:
              uVar6 = piVar9[4];
              iVar3 = piVar9[5];
              uVar8 = param_1 + piVar9[2];
              iVar2 = piVar9[3] + (uint)CARRY4(param_1,piVar9[2]);
              piVar9[2] = uVar8;
              piVar9[3] = iVar2;
              if ((int)((iVar2 - iVar3) - (uint)(uVar8 < uVar6)) < 0 !=
                  (SBORROW4(iVar2,iVar3) != SBORROW4(iVar2 - iVar3,(uint)(uVar8 < uVar6)))) {
                return;
              }
code_r0x0c5f8ba6:
              if (2 < *piVar9) {
                FUN_0c0f9e48();
                uVar6 = piVar9[4];
                iVar3 = piVar9[5];
              }
              piVar9[2] = 0;
              piVar9[3] = 0;
              *piVar9 = -1;
              if (uVar6 == 0 && iVar3 == 0) {
                if ((cRam201253cc != '\0') && (iVar3 = FUN_0c6531b4(0x2cc00c1c,0x14), iVar3 != 0)) {
                  FUN_0c130d20(3,0x2cc00674,0x14);
                }
                FUN_0c130d20(6,0x2cc00d18);
              }
              if (iRam20119b34 != 0) {
                aod_alarm_cb();
                iRam20119b34 = 0;
              }
              FUN_0c130d20(6,0x2cc00d2c);
              return;
            }
code_r0x0c5f8c94:
            iVar3 = FUN_0c6531b4(iVar3,(uint)unaff_r11 & 0xffff);
FUN_0c5f8c9c:
            if (iVar3 != 0) {
              FUN_0c130d20(3,0x2cc00674,unaff_r11);
            }
            FUN_0c135d0c(20000);
            if (0x20119b57 < param_1) goto code_r0x0c5f8cd8;
          }
          unaff_r11 = (byte *)0x0;
FUN_0c5f8cae:
          uVar11 = CONCAT44(iRam20119b34,*piVar9);
        } while( true );
      case (int *)0x1:
        *puVar4 = uVar10;
        puVar4[1] = 0x20;
        puVar4[2] = 0x11;
        puVar4[4] = 0x58;
        puVar4[3] = 0x9b;
        param_1 = 0;
        unaff_r11 = (byte *)0x5;
        unaff_r10 = 0;
        unaff_r9 = 0x201253b8;
        goto FUN_0c5f8c48;
      case (int *)0x2:
        goto FUN_0c5f8cae;
      case (int *)0x3:
        goto FUN_0c5f8c9c;
      case (int *)0x4:
        func_0x0cb83d4e();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case (int *)0x5:
        goto FUN_0c5f8c48;
      }
    }
  }
  return;
}


