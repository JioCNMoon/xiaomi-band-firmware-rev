// FUN_0c573190 @ 0xc573190  (thumb)

void FUN_0c573190(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint unaff_r4;
  int iVar2;
  int iVar3;
  uint unaff_r5;
  uint uVar4;
  int unaff_r6;
  undefined4 uVar5;
  int unaff_r7;
  uint unaff_r8;
  undefined4 uVar6;
  undefined4 uVar7;
  int unaff_r9;
  int *unaff_r11;
  uint in_r12;
  uint uStack00000000;
  
code_r0x0c573190:
  *(uint *)(unaff_r7 + 0x34) = unaff_r5;
  *(uint *)(unaff_r7 + 0x38) = in_r12 & 0xff;
  unaff_r4 = unaff_r4 + 1;
  uStack00000000 = param_2;
  FUN_0c130d20(param_1,0x2cbdbb80,0x2cbdbb58);
  if (unaff_r4 != unaff_r8) goto LAB_0c57314c;
  do {
    unaff_r8 = unaff_r4 + 0x20;
    iVar1 = *(int *)(unaff_r7 + 0x2c) + 1;
    unaff_r6 = unaff_r6 + -0x20;
    if (iVar1 == 4) {
      iVar1 = *(int *)(unaff_r7 + 0x10);
      iVar2 = *(int *)(unaff_r7 + 0x14);
      FUN_0c98e370(*(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0xc),
                   *(undefined2 *)(unaff_r7 + 0x30),*(undefined1 *)(iVar1 + -0x23));
      *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + 1;
      iVar2 = iVar2 + (uint)*(byte *)(iVar1 + -0x23);
      do {
        iVar3 = iVar1;
        iVar1 = *(int *)(unaff_r7 + 0x30) + 1;
        *(int *)(unaff_r7 + 0x30) = iVar1;
        if (*(int *)(unaff_r7 + 0x20) == iVar1) {
          uVar5 = *(undefined4 *)(unaff_r7 + 4);
          uVar6 = *(undefined4 *)(unaff_r7 + 8);
          uStack00000000 = unaff_r9;
          FUN_0c130d20(6,0x2cbdbba0,0x2cbdac74,0x2cd381a8);
          if ((*(int *)(unaff_r7 + 0x1c) == 1) && (unaff_r9 == 1)) {
            uVar4 = *(uint *)(unaff_r7 + 0x38);
            func_0x0c4c8d60(uVar6,0x2cbbd668,uVar4);
            if (uVar4 < 0x1a) {
              iVar1 = 0;
            }
            else {
              iVar1 = uVar4 - 0x19;
            }
            func_0x0c4c8d60(uVar5,0x2cbbd668,iVar1);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x18);
            FUN_0c98abcc(uVar5,1,iVar1,*(undefined4 *)(unaff_r7 + 0x38));
            FUN_0c5fc1fc(*(undefined4 *)(unaff_r7 + 0x48));
            func_0x0c4c8090(uVar5);
            link_timeout(uVar5);
LAB_0c57332a:
            if (iVar2 != 0) {
              func_0x0c4c8d60(*(undefined4 *)(*unaff_r11 + 0x10),0x2cbbd668,iVar2);
              goto LAB_0c5731fa;
            }
          }
          else {
            if (*(uint *)(unaff_r7 + 0x34) < *(uint *)(unaff_r7 + 0x38)) {
              uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
              func_0x0c4c8d60(uVar6,0x2cbbd668,uVar7);
              uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
              func_0x0c4c8d60(uVar5,0x2cbbd668,uVar6);
              FUN_0c98abcc(*(undefined4 *)(unaff_r7 + 0x18),1,uVar6,uVar7);
            }
            else {
              func_0x0c4c8d60(uVar6,0x2cbbd668,0x3c);
              func_0x0c4c8d60(uVar5,0x2cbbd668,0x1e);
              FUN_0c98abcc(*(undefined4 *)(unaff_r7 + 0x18),1,0x1e,0x3c);
            }
            FUN_0c5fc1fc(*(undefined4 *)(unaff_r7 + 0x48));
            uVar5 = *(undefined4 *)(unaff_r7 + 0x18);
            func_0x0c4c8090(uVar5);
            link_timeout(uVar5);
            if (0 < *(int *)(unaff_r7 + 0x1c)) {
              iVar2 = iVar2 / *(int *)(unaff_r7 + 0x1c);
              goto LAB_0c57332a;
            }
          }
          func_0x0c4c9490(*(undefined4 *)(*unaff_r11 + 0x10),0x2cb2de68);
LAB_0c5731fa:
          iVar2 = *unaff_r11;
          uVar5 = func_0x0c4c8f30(*(undefined4 *)(unaff_r7 + 0x24));
          iVar1 = *unaff_r11;
          *(undefined4 *)(iVar2 + 0x14) = uVar5;
          func_0x0c4c8420(*(undefined4 *)(iVar1 + 0x14),0x130);
          FUN_0c3ff898(*(undefined4 *)(*unaff_r11 + 0x14),0x2010ce5c,0x66,0);
          func_0x0c4c8830(*(undefined4 *)(*unaff_r11 + 0x14),2,0);
          uVar6 = *(undefined4 *)(*unaff_r11 + 0x14);
          uVar5 = FUN_0c125c38(0x2cbdb2a0);
          func_0x0c4c9490(uVar6,uVar5);
          uStack00000000 = 0;
          func_0x0c4c8ef0(*(undefined4 *)(*unaff_r11 + 0x14),*(undefined4 *)(*unaff_r11 + 0x10),0xe,
                          0);
          func_0x0c4c8090(*(undefined4 *)(*unaff_r11 + 0x14));
          iVar1 = func_0x0c4c79b0(*(undefined4 *)(*unaff_r11 + 0x14));
          if (0x25 < iVar1) {
            FUN_0c3ff898(*(undefined4 *)(*unaff_r11 + 0x14),0x2010ce44,0x66,0);
            uStack00000000 = 0xfffffff0;
            func_0x0c4c8ef0(*(undefined4 *)(*unaff_r11 + 0x14),*(undefined4 *)(*unaff_r11 + 0x10),
                            0xe,0);
            return;
          }
          return;
        }
        iVar1 = iVar3 + 0x2c;
      } while (*(short *)(iVar3 + 10) == 0);
      unaff_r6 = 0;
      unaff_r8 = 0x20;
      iVar1 = 0;
      *(int *)(unaff_r7 + 0x10) = iVar3 + 0x2c;
      *(int *)(unaff_r7 + 0x14) = iVar2;
      *(int *)(unaff_r7 + 0x28) = iVar3;
    }
    unaff_r4 = iVar1 << 5;
    *(int *)(unaff_r7 + 0x2c) = iVar1;
    *(int *)(unaff_r7 + 0x3c) = *(int *)(unaff_r7 + 0x28) + (iVar1 + 2) * 4;
LAB_0c57314c:
    do {
      if ((1 << (unaff_r4 + unaff_r6 & 0xff) & *(uint *)(*(int *)(unaff_r7 + 0x3c) + 4)) != 0) {
        uStack00000000 = unaff_r4;
        FUN_0c130d20(6,0x2cbdbb68,0x2cbdbb58);
        unaff_r9 = unaff_r9 + 1;
        if (unaff_r4 - 1 < 100) {
          param_1 = 6;
          uVar4 = *(uint *)(unaff_r7 + 0x34);
          if ((int)unaff_r4 <= (int)*(uint *)(unaff_r7 + 0x34)) {
            uVar4 = unaff_r4;
          }
          in_r12 = *(uint *)(unaff_r7 + 0x38);
          if ((int)*(uint *)(unaff_r7 + 0x38) < (int)unaff_r4) {
            in_r12 = unaff_r4;
          }
          param_2 = *(uint *)(unaff_r7 + 0x30);
          unaff_r5 = uVar4 & 0xff;
          goto code_r0x0c573190;
        }
      }
      unaff_r4 = unaff_r4 + 1;
    } while (unaff_r4 != unaff_r8);
  } while( true );
}


