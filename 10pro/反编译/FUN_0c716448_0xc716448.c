// FUN_0c716448 @ 0xc716448  (thumb)

undefined4 FUN_0c716448(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  byte *pbVar7;
  byte *extraout_r1;
  byte *extraout_r1_00;
  uint uVar9;
  int iVar10;
  int iVar11;
  int *unaff_r5;
  int unaff_r7;
  int iVar12;
  undefined1 unaff_r9;
  undefined1 unaff_r10;
  int unaff_r11;
  int iVar13;
  int in_stack_00000034;
  code *in_stack_0000003c;
  int in_stack_00000040;
  code *in_stack_00000044;
  int in_stack_00000048;
  byte *pbVar8;
  
  if (param_1 != 0) {
    FUN_0c642850();
  }
  if (0x9000 < param_3) {
    iVar13 = FUN_0c714708(0x2cc222ec);
    if (iVar13 != 0) {
      FUN_0c6427d0(0x2cc22be0);
    }
LAB_0c716640:
    if (in_stack_00000044 != (code *)0x0) {
      (*in_stack_00000044)();
    }
    if (in_stack_0000003c != (code *)0x0) {
      (*in_stack_0000003c)();
    }
    return 0xffffffff;
  }
  piVar4 = (int *)FUN_0c714ad8(3,unaff_r11 + 2U & 0xffff);
  if (piVar4 == (int *)0x0) goto LAB_0c716640;
  *(char *)(piVar4[4] + 8) = (char)unaff_r7;
  *(undefined1 *)(piVar4[4] + 9) = unaff_r9;
  func_0x0c4c8db0(piVar4[4] + 10);
  uVar9 = 0;
  iVar13 = piVar4[4];
  pbVar8 = (byte *)(iVar13 + 8);
  do {
    pbVar7 = pbVar8 + 1;
    uVar9 = (uint)*(ushort *)(((*pbVar8 ^ uVar9) & 0xff) * 2 + 0x2cd9e2a0) ^ uVar9 >> 8;
    pbVar8 = pbVar7;
  } while (pbVar7 != (byte *)(unaff_r11 + 10 + iVar13));
  *(short *)(iVar13 + 6) = (short)uVar9;
  piVar4[9] = (int)in_stack_0000003c;
  *(undefined1 *)(piVar4 + 0x10) = unaff_r10;
  piVar4[0xb] = (int)in_stack_00000044;
  *(char *)(piVar4 + 8) = (char)unaff_r7;
  piVar4[3] = in_stack_00000034;
  piVar4[2] = (int)unaff_r5;
  piVar4[10] = in_stack_00000040;
  piVar4[0xc] = in_stack_00000048;
  if (*unaff_r5 != 0) {
    FUN_0c642828();
    pbVar7 = extraout_r1;
  }
  piVar5 = (int *)unaff_r5[10];
  piVar3 = (int *)((int *)piVar5[1])[1];
  piVar2 = (int *)piVar5[1];
  while (piVar1 = piVar3, piVar5 != piVar2) {
    pbVar7 = (byte *)(*(byte *)(piVar2[4] + 2) & 0xf);
    if (((pbVar7 == (byte *)0x3) &&
        (pbVar7 = (byte *)(uint)*(byte *)((int)piVar2 + 0x39), pbVar7 == (byte *)0x0)) &&
       (pbVar7 = (byte *)piVar2[3], (int)pbVar7 < piVar4[3])) {
      *piVar4 = *piVar2;
      piVar4[1] = (int)piVar2;
      *(int **)(*piVar2 + 4) = piVar4;
      *piVar2 = (int)piVar4;
      goto LAB_0c716536;
    }
    piVar3 = (int *)piVar1[1];
    piVar2 = piVar1;
  }
  *piVar4 = *piVar5;
  piVar4[1] = (int)piVar5;
  *(int **)(*piVar5 + 4) = piVar4;
  *piVar5 = (int)piVar4;
LAB_0c716536:
  if ((*unaff_r5 == 0) || (FUN_0c642850(), pbVar7 = extraout_r1_00, *unaff_r5 == 0)) {
    iVar6 = unaff_r5[10];
    iVar13 = *(int *)(iVar6 + 4);
    if (iVar13 != iVar6) {
      pbVar7 = (byte *)0x0;
    }
    iVar10 = *(int *)(iVar13 + 4);
    if (iVar13 == iVar6) goto LAB_0c7165be;
  }
  else {
    FUN_0c642828();
    iVar6 = unaff_r5[10];
    iVar13 = *(int *)(iVar6 + 4);
    iVar10 = *(int *)(iVar13 + 4);
    if (iVar13 == iVar6) {
      if (*unaff_r5 != 0) {
        FUN_0c642850();
      }
      goto LAB_0c7165be;
    }
    pbVar7 = (byte *)*unaff_r5;
  }
  iVar12 = 0;
  do {
    iVar11 = iVar10;
    if ((*(byte *)(*(int *)(iVar13 + 0x10) + 2) & 0xf) == 3) {
      iVar12 = iVar12 + (uint)*(ushort *)(*(int *)(iVar13 + 0x10) + 4);
    }
    iVar10 = *(int *)(iVar11 + 4);
    iVar13 = iVar11;
  } while (iVar11 != iVar6);
  if (pbVar7 != (byte *)0x0) {
    FUN_0c642850(pbVar7);
  }
  if (iVar12 < 0x8001) {
LAB_0c7165be:
    if ((unaff_r7 == 1) && (*(char *)((int)unaff_r5 + 0x4e) != '\0')) {
      *(undefined1 *)(unaff_r5 + 0x13) = 0;
      if (unaff_r5[0xf] != 0) {
        *(undefined1 *)((int)unaff_r5 + 0x4e) = 0;
        FUN_0c641e9c();
      }
      *(undefined1 *)((int)unaff_r5 + 0x4e) = 0;
      uVar9 = FUN_0c714708(0x2cc222ec);
      if (3 < uVar9) {
        FUN_0c6427d0(0x2cc226d4,*(undefined1 *)((int)unaff_r5 + 0x4d));
      }
      FUN_0c7156b8(unaff_r5,*(undefined1 *)((int)unaff_r5 + 0x4d),1);
    }
    FUN_0c714fb4(unaff_r5);
    return 0;
  }
  if (unaff_r5[4] == 0) {
    return 0;
  }
  iVar13 = unaff_r5[0x10];
  *(undefined1 *)(unaff_r5 + 1) = 1;
  if (iVar13 == 0) {
    FUN_0c641d6c(unaff_r5 + 0x10,&UNK_0c7d4ec5);
    iVar13 = unaff_r5[0x10];
    if (iVar13 == 0) goto LAB_0c7165a0;
  }
  unaff_r5[0x11] = 0;
  FUN_0c641e00(iVar13,100,unaff_r5);
LAB_0c7165a0:
  (*(code *)unaff_r5[4])();
  return 0;
}


