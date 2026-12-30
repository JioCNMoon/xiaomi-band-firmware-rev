// FUN_0c5731b8 @ 0xc5731b8  (thumb)

void FUN_0c5731b8(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int unaff_r6;
  undefined4 uVar7;
  int unaff_r7;
  uint unaff_r8;
  undefined4 uVar8;
  undefined4 uVar9;
  int unaff_r9;
  int *unaff_r11;
  char in_ZR;
  
  do {
    if (in_ZR != '\0') {
      iVar5 = *(int *)(unaff_r7 + 0x10);
      iVar3 = *(int *)(unaff_r7 + 0x14);
      FUN_0c98e370(*(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0xc),
                   *(undefined2 *)(unaff_r7 + 0x30),*(undefined1 *)(iVar5 + -0x23));
      *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + 1;
      iVar3 = iVar3 + (uint)*(byte *)(iVar5 + -0x23);
      do {
        iVar4 = iVar5;
        iVar5 = *(int *)(unaff_r7 + 0x30) + 1;
        *(int *)(unaff_r7 + 0x30) = iVar5;
        if (*(int *)(unaff_r7 + 0x20) == iVar5) {
          uVar7 = *(undefined4 *)(unaff_r7 + 4);
          uVar8 = *(undefined4 *)(unaff_r7 + 8);
          FUN_0c130d20(6,0x2cbdbba0,0x2cbdac74,0x2cd381a8);
          if ((*(int *)(unaff_r7 + 0x1c) == 1) && (unaff_r9 == 1)) {
            uVar6 = *(uint *)(unaff_r7 + 0x38);
            func_0x0c4c8d60(uVar8,0x2cbbd668,uVar6);
            if (uVar6 < 0x1a) {
              iVar5 = 0;
            }
            else {
              iVar5 = uVar6 - 0x19;
            }
            func_0x0c4c8d60(uVar7,0x2cbbd668,iVar5);
            uVar7 = *(undefined4 *)(unaff_r7 + 0x18);
            FUN_0c98abcc(uVar7,1,iVar5,*(undefined4 *)(unaff_r7 + 0x38));
            FUN_0c5fc1fc(*(undefined4 *)(unaff_r7 + 0x48));
            func_0x0c4c8090(uVar7);
            link_timeout(uVar7);
LAB_0c57332a:
            if (iVar3 != 0) {
              func_0x0c4c8d60(*(undefined4 *)(*unaff_r11 + 0x10),0x2cbbd668,iVar3);
              goto LAB_0c5731fa;
            }
          }
          else {
            if (*(uint *)(unaff_r7 + 0x34) < *(uint *)(unaff_r7 + 0x38)) {
              uVar9 = *(undefined4 *)(unaff_r7 + 0x38);
              func_0x0c4c8d60(uVar8,0x2cbbd668,uVar9);
              uVar8 = *(undefined4 *)(unaff_r7 + 0x34);
              func_0x0c4c8d60(uVar7,0x2cbbd668,uVar8);
              FUN_0c98abcc(*(undefined4 *)(unaff_r7 + 0x18),1,uVar8,uVar9);
            }
            else {
              func_0x0c4c8d60(uVar8,0x2cbbd668,0x3c);
              func_0x0c4c8d60(uVar7,0x2cbbd668,0x1e);
              FUN_0c98abcc(*(undefined4 *)(unaff_r7 + 0x18),1,0x1e,0x3c);
            }
            FUN_0c5fc1fc(*(undefined4 *)(unaff_r7 + 0x48));
            uVar7 = *(undefined4 *)(unaff_r7 + 0x18);
            func_0x0c4c8090(uVar7);
            link_timeout(uVar7);
            if (0 < *(int *)(unaff_r7 + 0x1c)) {
              iVar3 = iVar3 / *(int *)(unaff_r7 + 0x1c);
              goto LAB_0c57332a;
            }
          }
          func_0x0c4c9490(*(undefined4 *)(*unaff_r11 + 0x10),0x2cb2de68);
LAB_0c5731fa:
          iVar3 = *unaff_r11;
          uVar7 = func_0x0c4c8f30(*(undefined4 *)(unaff_r7 + 0x24));
          iVar5 = *unaff_r11;
          *(undefined4 *)(iVar3 + 0x14) = uVar7;
          func_0x0c4c8420(*(undefined4 *)(iVar5 + 0x14),0x130);
          FUN_0c3ff898(*(undefined4 *)(*unaff_r11 + 0x14),0x2010ce5c,0x66,0);
          func_0x0c4c8830(*(undefined4 *)(*unaff_r11 + 0x14),2,0);
          uVar8 = *(undefined4 *)(*unaff_r11 + 0x14);
          uVar7 = FUN_0c125c38(0x2cbdb2a0);
          func_0x0c4c9490(uVar8,uVar7);
          func_0x0c4c8ef0(*(undefined4 *)(*unaff_r11 + 0x14),*(undefined4 *)(*unaff_r11 + 0x10),0xe,
                          0);
          func_0x0c4c8090(*(undefined4 *)(*unaff_r11 + 0x14));
          iVar5 = func_0x0c4c79b0(*(undefined4 *)(*unaff_r11 + 0x14));
          if (0x25 < iVar5) {
            FUN_0c3ff898(*(undefined4 *)(*unaff_r11 + 0x14),0x2010ce44,0x66,0);
            func_0x0c4c8ef0(*(undefined4 *)(*unaff_r11 + 0x14),*(undefined4 *)(*unaff_r11 + 0x10),
                            0xe,0);
            return;
          }
          return;
        }
        iVar5 = iVar4 + 0x2c;
      } while (*(short *)(iVar4 + 10) == 0);
      unaff_r6 = 0;
      unaff_r8 = 0x20;
      param_3 = 0;
      *(int *)(unaff_r7 + 0x10) = iVar4 + 0x2c;
      *(int *)(unaff_r7 + 0x14) = iVar3;
      *(int *)(unaff_r7 + 0x28) = iVar4;
    }
    *(int *)(unaff_r7 + 0x2c) = param_3;
    *(int *)(unaff_r7 + 0x3c) = *(int *)(unaff_r7 + 0x28) + (param_3 + 2) * 4;
    uVar6 = param_3 << 5;
    do {
      while (uVar2 = uVar6,
            (1 << (uVar2 + unaff_r6 & 0xff) & *(uint *)(*(int *)(unaff_r7 + 0x3c) + 4)) == 0) {
LAB_0c573146:
        uVar6 = uVar2 + 1;
        if (uVar2 + 1 == unaff_r8) goto LAB_0c5731aa;
      }
      FUN_0c130d20(6,0x2cbdbb68,0x2cbdbb58);
      unaff_r9 = unaff_r9 + 1;
      if (99 < uVar2 - 1) goto LAB_0c573146;
      uVar6 = *(uint *)(unaff_r7 + 0x34);
      if ((int)uVar2 <= (int)*(uint *)(unaff_r7 + 0x34)) {
        uVar6 = uVar2;
      }
      uVar1 = *(uint *)(unaff_r7 + 0x38);
      if ((int)*(uint *)(unaff_r7 + 0x38) < (int)uVar2) {
        uVar1 = uVar2;
      }
      *(uint *)(unaff_r7 + 0x34) = uVar6 & 0xff;
      *(uint *)(unaff_r7 + 0x38) = uVar1 & 0xff;
      FUN_0c130d20(6,0x2cbdbb80,0x2cbdbb58);
      uVar6 = uVar2 + 1;
    } while (uVar2 + 1 != unaff_r8);
LAB_0c5731aa:
    unaff_r8 = uVar2 + 0x21;
    param_3 = *(int *)(unaff_r7 + 0x2c) + 1;
    in_ZR = param_3 == 4;
    unaff_r6 = unaff_r6 + -0x20;
  } while( true );
}


