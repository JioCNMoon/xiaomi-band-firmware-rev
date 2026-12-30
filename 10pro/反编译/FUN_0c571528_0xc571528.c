// FUN_0c571528 @ 0xc571528  (thumb)

void FUN_0c571528(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int unaff_r5;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *unaff_r7;
  int unaff_r8;
  undefined4 uVar7;
  undefined4 uVar8;
  int unaff_r9;
  int *unaff_r11;
  uint uStack00000000;
  
  do {
    unaff_r7[4] = param_1;
    unaff_r7[0xc] = param_3;
    unaff_r7[6] = param_2;
    do {
      iVar1 = unaff_r7[6];
      unaff_r7[0xd] = unaff_r5;
      unaff_r7[7] = param_4;
      uVar5 = param_4 << 5;
      do {
        while (uVar3 = uVar5,
              (1 << (unaff_r8 + uVar3 & 0xff) & *(uint *)(iVar1 + (param_4 + 2) * 4 + 4)) == 0) {
LAB_0c57153e:
          uVar5 = uVar3 + 1;
          if (uVar3 + 1 == unaff_r7[0xd]) goto LAB_0c5715b2;
        }
        uStack00000000 = uVar3;
        FUN_0c130d20(6,0x2cbdbb68,0x2cbdbb58);
        unaff_r9 = unaff_r9 + 1;
        if (99 < uVar3 - 1) goto LAB_0c57153e;
        uVar5 = unaff_r7[10];
        if ((int)uVar3 <= (int)unaff_r7[10]) {
          uVar5 = uVar3;
        }
        uVar2 = unaff_r7[0xb];
        if ((int)unaff_r7[0xb] < (int)uVar3) {
          uVar2 = uVar3;
        }
        uStack00000000 = unaff_r7[0xc];
        unaff_r7[10] = uVar5 & 0xff;
        unaff_r7[0xb] = uVar2 & 0xff;
        FUN_0c130d20(6,0x2cbdbb80,0x2cbdbb58);
        FUN_0c98e298(unaff_r7[9],unaff_r7[8],unaff_r7[0xc],uVar3);
        uVar5 = uVar3 + 1;
      } while (uVar3 + 1 != unaff_r7[0xd]);
LAB_0c5715b2:
      unaff_r5 = uVar3 + 0x21;
      param_4 = unaff_r7[7] + 1;
      unaff_r8 = unaff_r8 + -0x20;
    } while (param_4 != 4);
    param_3 = unaff_r7[0xc];
    param_1 = unaff_r7[4];
    unaff_r7[5] = unaff_r7[5] + 1;
    iVar4 = unaff_r7[3] + (uint)*(byte *)(unaff_r7[2] + -0x23);
    iVar1 = unaff_r7[2];
    do {
      param_2 = iVar1;
      param_3 = param_3 + 1;
      if (param_1 == param_3) {
        uVar6 = *unaff_r7;
        uVar7 = unaff_r7[1];
        uStack00000000 = unaff_r9;
        FUN_0c130d20(6,0x2cbdbba0,0x2cbdac74,0x2cd38050);
        if ((unaff_r7[5] == 1) && (unaff_r9 == 1)) {
          uVar5 = unaff_r7[0xb];
          func_0x0c4c8d60(uVar7,0x2cbbd668,uVar5);
          if (uVar5 < 0x1a) {
            iVar1 = 0;
          }
          else {
            iVar1 = uVar5 - 0x19;
          }
          func_0x0c4c8d60(uVar6,0x2cbbd668,iVar1);
          uVar6 = unaff_r7[9];
          FUN_0c98abcc(uVar6,1,iVar1,unaff_r7[0xb]);
          FUN_0c5fc1fc(unaff_r7[0x10]);
          func_0x0c4c8090(uVar6);
          link_timeout(uVar6);
LAB_0c571646:
          iRam2011d1c4 = iVar4;
          if (iVar4 != 0) {
            func_0x0c4c8d60(*(undefined4 *)(*unaff_r11 + 0x10),0x2cbbd668,iVar4);
            goto LAB_0c571682;
          }
        }
        else {
          if ((uint)unaff_r7[10] < (uint)unaff_r7[0xb]) {
            uVar8 = unaff_r7[0xb];
            func_0x0c4c8d60(uVar7,0x2cbbd668,uVar8);
            uVar7 = unaff_r7[10];
            func_0x0c4c8d60(uVar6,0x2cbbd668,uVar7);
            FUN_0c98abcc(unaff_r7[9],1,uVar7,uVar8);
          }
          else {
            func_0x0c4c8d60(uVar7,0x2cbbd668,0x3c);
            func_0x0c4c8d60(uVar6,0x2cbbd668,0x1e);
            FUN_0c98abcc(unaff_r7[9],1,0x1e,0x3c);
          }
          FUN_0c5fc1fc(unaff_r7[0x10]);
          uVar6 = unaff_r7[9];
          func_0x0c4c8090(uVar6);
          link_timeout(uVar6);
          if (0 < (int)unaff_r7[5]) {
            iVar4 = iVar4 / (int)unaff_r7[5];
            goto LAB_0c571646;
          }
          iRam2011d1c4 = 0;
        }
        func_0x0c4c9490(*(undefined4 *)(*unaff_r11 + 0x10),0x2cb2de68);
LAB_0c571682:
        func_0x0c4c9188(*(undefined4 *)(*unaff_r11 + 0x10),1,0x10,0x129);
        iVar1 = FUN_0c3fb834();
        if (iVar1 != 0) {
          func_0x0c4c9188(*(undefined4 *)(*unaff_r11 + 0x10),3,0xfffffff0,0x129);
        }
        iVar4 = *unaff_r11;
        uVar6 = func_0x0c4c8f30(*(undefined4 *)(iVar4 + 8));
        iVar1 = *unaff_r11;
        *(undefined4 *)(iVar4 + 0x14) = uVar6;
        func_0x0c4c8420(*(undefined4 *)(iVar1 + 0x14),0x130);
        func_0x0c4c8bf8(*(undefined4 *)(*unaff_r11 + 0x14),0);
        FUN_0c3ff898(*(undefined4 *)(*unaff_r11 + 0x14),0x2010cef8,0x66,0);
        func_0x0c4c8830(*(undefined4 *)(*unaff_r11 + 0x14),1,0);
        uVar7 = *(undefined4 *)(*unaff_r11 + 0x14);
        uVar6 = FUN_0c125c38(0x2cbdb2a0);
        func_0x0c4c9490(uVar7,uVar6);
        func_0x0c4c9188(*(undefined4 *)(*unaff_r11 + 0x14),1,0x10,0x16f);
        iVar1 = FUN_0c3fb834();
        if (iVar1 != 0) {
          func_0x0c4c8830(*(undefined4 *)(*unaff_r11 + 0x14),3,0);
        }
        func_0x0c4c8090(*(undefined4 *)(*unaff_r11 + 0x14));
        return;
      }
      iVar1 = param_2 + 0x2c;
    } while (*(short *)(param_2 + 10) == 0);
    unaff_r8 = 0;
    unaff_r5 = 0x20;
    param_4 = 0;
    unaff_r7[2] = param_2 + 0x2c;
    unaff_r7[3] = iVar4;
  } while( true );
}


