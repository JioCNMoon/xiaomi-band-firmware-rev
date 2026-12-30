// FUN_0c571574 @ 0xc571574  (thumb)

void FUN_0c571574(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint unaff_r4;
  int iVar4;
  int iVar5;
  uint uVar6;
  int unaff_r6;
  undefined4 uVar7;
  undefined4 *unaff_r7;
  int unaff_r8;
  undefined4 uVar8;
  undefined4 uVar9;
  int unaff_r9;
  int *unaff_r11;
  char in_NG;
  char in_OV;
  uint uStack00000000;
  uint uStack00000004;
  
code_r0x0c571574:
  if (in_NG == in_OV) {
    param_4 = unaff_r4;
  }
  uVar6 = unaff_r7[0xb];
  if ((int)unaff_r7[0xb] < (int)unaff_r4) {
    uVar6 = unaff_r4;
  }
  uStack00000000 = unaff_r7[0xc];
  unaff_r7[10] = param_4 & 0xff;
  unaff_r7[0xb] = uVar6 & 0xff;
  uStack00000004 = unaff_r4;
  FUN_0c130d20(param_1,0x2cbdbb80,0x2cbdbb58);
  FUN_0c98e298(unaff_r7[9],unaff_r7[8],unaff_r7[0xc],unaff_r4);
  unaff_r4 = unaff_r4 + 1;
  if (unaff_r4 != unaff_r7[0xd]) goto LAB_0c571546;
  do {
    iVar5 = unaff_r4 + 0x20;
    iVar3 = unaff_r7[7] + 1;
    unaff_r8 = unaff_r8 + -0x20;
    if (iVar3 == 4) {
      iVar2 = unaff_r7[0xc];
      unaff_r7[5] = unaff_r7[5] + 1;
      iVar4 = unaff_r7[3] + (uint)*(byte *)(unaff_r7[2] + -0x23);
      iVar3 = unaff_r7[2];
      do {
        iVar1 = iVar3;
        iVar2 = iVar2 + 1;
        if (unaff_r7[4] == iVar2) {
          uVar7 = *unaff_r7;
          uVar8 = unaff_r7[1];
          uStack00000000 = unaff_r9;
          FUN_0c130d20(6,0x2cbdbba0,0x2cbdac74,0x2cd38050);
          if ((unaff_r7[5] == 1) && (unaff_r9 == 1)) {
            uVar6 = unaff_r7[0xb];
            func_0x0c4c8d60(uVar8,0x2cbbd668,uVar6);
            if (uVar6 < 0x1a) {
              iVar3 = 0;
            }
            else {
              iVar3 = uVar6 - 0x19;
            }
            func_0x0c4c8d60(uVar7,0x2cbbd668,iVar3);
            uVar7 = unaff_r7[9];
            FUN_0c98abcc(uVar7,1,iVar3,unaff_r7[0xb]);
            FUN_0c5fc1fc(unaff_r7[0x10]);
            func_0x0c4c8090(uVar7);
            link_timeout(uVar7);
LAB_0c571646:
            iRam2011d1c4 = iVar4;
            if (iVar4 != 0) {
              func_0x0c4c8d60(*(undefined4 *)(*unaff_r11 + 0x10),0x2cbbd668,iVar4);
              goto LAB_0c571682;
            }
          }
          else {
            if ((uint)unaff_r7[10] < (uint)unaff_r7[0xb]) {
              uVar9 = unaff_r7[0xb];
              func_0x0c4c8d60(uVar8,0x2cbbd668,uVar9);
              uVar8 = unaff_r7[10];
              func_0x0c4c8d60(uVar7,0x2cbbd668,uVar8);
              FUN_0c98abcc(unaff_r7[9],1,uVar8,uVar9);
            }
            else {
              func_0x0c4c8d60(uVar8,0x2cbbd668,0x3c);
              func_0x0c4c8d60(uVar7,0x2cbbd668,0x1e);
              FUN_0c98abcc(unaff_r7[9],1,0x1e,0x3c);
            }
            FUN_0c5fc1fc(unaff_r7[0x10]);
            uVar7 = unaff_r7[9];
            func_0x0c4c8090(uVar7);
            link_timeout(uVar7);
            if (0 < (int)unaff_r7[5]) {
              iVar4 = iVar4 / (int)unaff_r7[5];
              goto LAB_0c571646;
            }
            iRam2011d1c4 = 0;
          }
          func_0x0c4c9490(*(undefined4 *)(*unaff_r11 + 0x10),0x2cb2de68);
LAB_0c571682:
          func_0x0c4c9188(*(undefined4 *)(*unaff_r11 + 0x10),1,0x10,0x129);
          iVar3 = FUN_0c3fb834();
          if (iVar3 != 0) {
            func_0x0c4c9188(*(undefined4 *)(*unaff_r11 + 0x10),3,0xfffffff0,0x129);
          }
          iVar5 = *unaff_r11;
          uVar7 = func_0x0c4c8f30(*(undefined4 *)(iVar5 + 8));
          iVar3 = *unaff_r11;
          *(undefined4 *)(iVar5 + 0x14) = uVar7;
          func_0x0c4c8420(*(undefined4 *)(iVar3 + 0x14),0x130);
          func_0x0c4c8bf8(*(undefined4 *)(*unaff_r11 + 0x14),0);
          FUN_0c3ff898(*(undefined4 *)(*unaff_r11 + 0x14),0x2010cef8,0x66,0);
          func_0x0c4c8830(*(undefined4 *)(*unaff_r11 + 0x14),1,0);
          uVar8 = *(undefined4 *)(*unaff_r11 + 0x14);
          uVar7 = FUN_0c125c38(0x2cbdb2a0);
          func_0x0c4c9490(uVar8,uVar7);
          func_0x0c4c9188(*(undefined4 *)(*unaff_r11 + 0x14),1,0x10,0x16f);
          iVar3 = FUN_0c3fb834();
          if (iVar3 != 0) {
            func_0x0c4c8830(*(undefined4 *)(*unaff_r11 + 0x14),3,0);
          }
          func_0x0c4c8090(*(undefined4 *)(*unaff_r11 + 0x14));
          return;
        }
        iVar3 = iVar1 + 0x2c;
      } while (*(short *)(iVar1 + 10) == 0);
      unaff_r8 = 0;
      iVar5 = 0x20;
      iVar3 = 0;
      unaff_r7[2] = iVar1 + 0x2c;
      unaff_r7[3] = iVar4;
      unaff_r7[4] = unaff_r7[4];
      unaff_r7[0xc] = iVar2;
      unaff_r7[6] = iVar1;
    }
    unaff_r6 = unaff_r7[6] + (iVar3 + 2) * 4;
    unaff_r4 = iVar3 << 5;
    unaff_r7[0xd] = iVar5;
    unaff_r7[7] = iVar3;
LAB_0c571546:
    do {
      if ((1 << (unaff_r8 + unaff_r4 & 0xff) & *(uint *)(unaff_r6 + 4)) != 0) {
        uStack00000000 = unaff_r4;
        FUN_0c130d20(6,0x2cbdbb68,0x2cbdbb58);
        unaff_r9 = unaff_r9 + 1;
        if (unaff_r4 - 1 < 100) {
          param_4 = unaff_r7[10];
          param_1 = 6;
          in_OV = SBORROW4(param_4,unaff_r4);
          in_NG = (int)(param_4 - unaff_r4) < 0;
          goto code_r0x0c571574;
        }
      }
      unaff_r4 = unaff_r4 + 1;
    } while (unaff_r4 != unaff_r7[0xd]);
  } while( true );
}


