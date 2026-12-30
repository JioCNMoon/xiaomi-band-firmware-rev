// FUN_0c2635bc @ 0xc2635bc  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0c2635bc(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  undefined4 uStack_54;
  
  piRam200cd7cc = param_2;
  uVar3 = FUN_0c1c073c(param_1,0);
  uVar3 = FUN_0c258796(param_1,uVar3);
  FUN_0c1bbaba(uVar3,0x10);
  if (piRam200cd7cc == (int *)0x0) goto LAB_0c263858;
  iVar11 = *piRam200cd7cc;
  uVar4 = FUN_0c261ac4(*(undefined4 *)(piRam200cd7cc[1] + 0x1c),iVar11);
  uVar5 = FUN_0c260900(uVar4,iVar11,1);
  uVar6 = FUN_0c260900(uVar4,iVar11,2);
  uVar7 = FUN_0c260900(uVar4,iVar11,4);
  uVar8 = FUN_0c260900(uVar4,iVar11,3);
  uVar2 = FUN_0c260900(uVar4,iVar11,7);
  uVar4 = FUN_0c260900(uVar4,iVar11,0xc);
  FUN_0c06b0e8(3,0x2c6b570a,0x2c6b56fc,0x2c6b68df,uVar5,uVar6,uVar7,uVar8);
  switch(uVar2) {
  case 0:
  case 9:
    iVar11 = FUN_0c268e28(uVar3);
    iRam200cd85c = iVar11;
    *(undefined1 *)(iVar11 + 0x2da) = 0;
    uVar9 = uVar5;
    uVar10 = uVar8;
    goto code_r0x0c2639ba;
  case 1:
    iRam200cd85c = FUN_0c268e28(uVar3);
    piVar12 = &iRam200cd7d8;
    iRam200cd7d8 = FUN_0c268e28(uVar3);
    FUN_0c25ff90(uVar3,1);
    iVar1 = iRam200cd85c;
    iVar11 = iRam200cd7d8;
    *(undefined1 *)(iRam200cd85c + 0x2da) = 0;
    *(undefined1 *)(iVar11 + 0x2da) = 0;
    text_letter_space(iVar1,uVar5 / 1000,uVar6 / 1000,1);
    text_letter_space(iRam200cd7d8,0,9,uVar8 / 100);
    text_color(iRam200cd85c,uVar7 / 1000);
    uVar7 = uVar7 % 1000;
    goto code_r0x0c2636f2;
  case 2:
    iRam200cd85c = FUN_0c268e28(uVar3);
    iRam200cd7d8 = FUN_0c268e28(uVar3);
    FUN_0c25ff90(uVar3,2);
    *(undefined1 *)(iRam200cd85c + 0x2da) = 0;
    if (iVar11 == 2) {
      *(undefined1 *)(iRam200cd7d8 + 0x2da) = 1;
    }
    else {
      *(undefined1 *)(iRam200cd7d8 + 0x2da) = 0;
    }
    text_letter_space(iRam200cd85c,uVar5 / 1000,uVar6 / 1000,1);
    text_letter_space(iRam200cd7d8,0,99,uVar8 / 10);
    text_color(iRam200cd85c,uVar7 / 1000);
    uVar7 = uVar7 % 1000;
    iVar11 = iRam200cd7d8;
    goto code_r0x0c263782;
  case 3:
    uVar4 = FUN_0c0645e0(0x2c6b573e);
    uStack_54 = FUN_0c25ff58(uVar3,uVar4);
    FUN_0c1bba44(uStack_54,1);
    iRam200cd85c = FUN_0c268e28(uVar3);
    iRam200cd7d8 = FUN_0c268e28(uVar3);
    FUN_0c25ff90(uVar3,3);
    text_letter_space(iRam200cd85c,uVar5 / 0x3c,uVar6 / 0x3c,1);
    text_letter_space(iRam200cd7d8,0,0x3b,uVar8);
    text_color(iRam200cd85c,uVar7 / 0x3c - uVar5 / 0x3c);
    uVar7 = uVar7 % 0x3c;
    goto code_r0x0c263808;
  case 4:
  case 6:
    uVar4 = FUN_0c0645e0(0x2c6b5757);
    uStack_54 = FUN_0c25ff58(uVar3,uVar4);
    FUN_0c1bba44(uStack_54,1);
    iRam200cd85c = FUN_0c268e28(uVar3);
    iRam200cd7d8 = FUN_0c268e28(uVar3);
    FUN_0c25ff90(uVar3,4);
    text_letter_space(iRam200cd85c,uVar5 / 0xe10,uVar6 / 0xe10,1);
    text_letter_space(iRam200cd7d8,0,0x3b,uVar8 / 0x3c);
    text_color(iRam200cd85c,uVar7 / 0xe10);
    uVar7 = uVar7 % 0xe10;
code_r0x0c263808:
    text_color(iRam200cd7d8,uVar7 / uVar8);
    *(undefined4 *)(iRam200cd85c + 0x10) = uStack_54;
    *(undefined4 *)(iRam200cd7d8 + 0x10) = uStack_54;
    break;
  case 5:
    iRam200cd85c = FUN_0c268e28(uVar3);
    uVar5 = (uVar7 - 0xb4) / 10;
    if (*(int *)piRam200cd7cc[1] == 2) {
      text_line_space(iRam200cd85c,0x200a80cc,0x55);
      uVar5 = uVar5 - 0x12;
    }
    else {
      text_line_space(iRam200cd85c,0x200a8084,0x2b);
    }
    text_color(iRam200cd85c,uVar5);
    break;
  case 8:
    iVar11 = FUN_0c268e28(uVar3);
    *(undefined1 *)(iVar11 + 0x2da) = 0;
    uVar10 = uVar8 / 1000;
    uVar6 = uVar6 / uVar8;
    uVar9 = uVar5 / uVar8;
    iRam200cd85c = iVar11;
code_r0x0c2639ba:
    piVar12 = &iRam200cd85c;
    text_letter_space(iVar11,uVar9,uVar6,uVar10);
    uVar7 = uVar7 - uVar5;
code_r0x0c2636f2:
    iVar11 = *piVar12;
code_r0x0c263782:
    text_color(iVar11,uVar7 / uVar8);
    FUN_0c25ff58(uVar3,uVar4);
  }
  uVar4 = FUN_0c1deba0(uVar3);
  ingore_call_or_msg(uVar4,0x2c6b576e);
  FUN_0c1bafe2(uVar4,2,0,0x78);
  uVar4 = FUN_0c1deba0(uVar3);
  ingore_call_or_msg(uVar4,0x2c6b5798);
  FUN_0c1bafe2(uVar4,5,0,0xffffff82);
LAB_0c263858:
  iVar11 = FUN_0c268ed0(uVar3);
  FUN_0c1bafe2(iVar11,5,0,0xfffffffd);
  close_sync_timer(iVar11,&UNK_0c2e5d15,0,param_2);
  *(int *)(iVar11 + 0x10) = iVar11;
  uVar4 = FUN_0c0645e0(0x2c6b57c5);
  FUN_0c3bdb78(iVar11,0x2c7b6878,uVar4);
  iVar11 = *param_2;
  uVar4 = FUN_0c261ac4(*(undefined4 *)(param_2[1] + 0x1c));
  switch(*param_2) {
  case 0x10:
    uVar4 = 0x2c6b57d7;
    break;
  default:
    uVar4 = FUN_0c260900(uVar4,iVar11,9);
    goto LAB_0c2639f0;
  case 0x14:
    uVar4 = 0x2c6b47ec;
    break;
  case 0x15:
    uVar4 = 0x2c6b052f;
    break;
  case 0x16:
    uVar4 = 0x2c6b022c;
    break;
  case 0x18:
    uVar4 = 0x2c6b00f6;
  }
  uVar4 = FUN_0c0645e0(uVar4);
LAB_0c2639f0:
  FUN_0c47adf8(uVar3,uVar4);
  return;
}


