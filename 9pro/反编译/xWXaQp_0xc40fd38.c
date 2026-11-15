// xWXaQp @ 0xc40fd38  (thumb)

undefined4 xWXaQp(short *param_1,int param_2,int param_3,int param_4)

{
  short *psVar1;
  short *psVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  byte bVar6;
  short sVar7;
  ushort uVar8;
  int iVar9;
  undefined1 *unaff_r4;
  int *unaff_r5;
  short *unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  bool bVar10;
  float in_s14;
  float fVar11;
  int in_stack_00000038;
  undefined4 in_stack_00000050;
  undefined2 in_stack_00000054;
  
  while( true ) {
    param_3 = param_3 - param_2;
    if (param_3 < 0) {
      param_3 = -param_3;
    }
    param_4 = (int)(short)((short)param_4 + (short)param_3);
    if (param_1 == unaff_r8) break;
    param_3 = (int)param_1[4];
    param_1 = param_1 + 1;
    param_2 = (int)*param_1;
  }
  if (param_4 < 0x14a) {
    if (*(short *)(unaff_r4 + 0x42) < 0) {
      *(undefined2 *)(unaff_r4 + 0x42) = 0;
    }
    sVar7 = *(short *)(unaff_r4 + 0x42) + 1;
    *(short *)(unaff_r4 + 0x42) = sVar7;
    if (*(short *)(unaff_r4 + 0x44) < sVar7) {
      *(short *)(unaff_r4 + 0x44) = sVar7;
    }
LAB_0c40fd76:
    if (299 < *(short *)(unaff_r4 + 0x44)) {
      *(undefined4 *)(unaff_r4 + 0x48) = unaff_r11;
      *(undefined4 *)(unaff_r4 + 0x4c) = unaff_r10;
    }
  }
  else {
    if (0 < *(short *)(unaff_r4 + 0x42)) {
      *(undefined2 *)(unaff_r4 + 0x42) = 0;
    }
    sVar7 = *(short *)(unaff_r4 + 0x42) + -1;
    *(short *)(unaff_r4 + 0x42) = sVar7;
    if (sVar7 + 4 < 0 == SCARRY4((int)sVar7,4)) {
      if (0 < *(short *)(unaff_r4 + 0x44)) {
        sVar7 = 0;
        psVar2 = (short *)(unaff_r4 + 0x1a);
        do {
          psVar1 = psVar2 + 7;
          psVar2 = psVar2 + 1;
          iVar4 = (int)*psVar1 - (int)*psVar2;
          if (iVar4 < 0) {
            iVar4 = -iVar4;
          }
          sVar7 = sVar7 + (short)iVar4;
        } while ((short *)(unaff_r4 + 0x20) != psVar2);
        if (0x5db < sVar7) goto LAB_0c40fe18;
      }
      goto LAB_0c40fd76;
    }
LAB_0c40fe18:
    *(undefined2 *)(unaff_r4 + 0x44) = 0;
  }
  *(undefined2 *)(unaff_r4 + 4) = 0;
  unaff_r4[3] = 2;
  if (in_s14 == 2.4 || in_s14 < 2.4 != NAN(in_s14)) {
    if (*(char *)((int)unaff_r5 + 0x19) == '\0') goto LAB_0c40fe5c;
  }
  else {
    unaff_r4[3] = 3;
    if (in_stack_00000038 != 0) {
      *(char *)((int)unaff_r5 + 0x17) = *(char *)((int)unaff_r5 + 0x17) + '\x01';
    }
    if (*(char *)((int)unaff_r5 + 0x17) != '\0') {
      cVar5 = *(char *)((int)unaff_r5 + 0x16);
      bVar10 = cVar5 == '\x01';
      if (bVar10) {
        cVar5 = '\0';
      }
      if (bVar10) {
        *(char *)((int)unaff_r5 + 0x16) = cVar5;
      }
    }
    if (*(char *)((int)unaff_r5 + 0x19) == '\0') {
LAB_0c40fe5c:
      fVar11 = *(float *)(unaff_r4 + 0x5c);
      if (fVar11 != 2.4 && fVar11 < 2.4 == NAN(fVar11)) {
        iVar4 = unaff_r5[2];
        uVar3 = *(undefined4 *)(unaff_r4 + 0x7c);
        *(undefined4 *)(iVar4 + 0x38) = *(undefined4 *)(unaff_r4 + 0x78);
        *(undefined4 *)(iVar4 + 0x3c) = uVar3;
        *(undefined1 *)(unaff_r5 + 0x12) = 0;
        *(undefined1 *)(unaff_r5[2] + 4) = 2;
      }
    }
    else if ((char)unaff_r5[5] == '\x02') {
      *(undefined1 *)(unaff_r5 + 5) = 0;
    }
  }
  iVar4 = *unaff_r5;
  uVar8 = *(ushort *)(iVar4 + 0x2c);
  if ((short)uVar8 < 0) {
    uVar8 = -uVar8;
  }
  if (uVar8 < 200) {
    iVar9 = (int)*(short *)(iVar4 + 0x28);
    if (iVar9 < 0) {
      iVar9 = -iVar9;
    }
    if (0x9e < (iVar9 - 0x33fU & 0xffff)) goto LAB_0c40fea4;
    uVar8 = *(ushort *)(iVar4 + 0x2a);
    if ((short)uVar8 < 0) {
      uVar8 = -uVar8;
    }
    if (499 < uVar8) goto LAB_0c40fea4;
  }
  else {
LAB_0c40fea4:
    *(undefined1 *)((int)unaff_r5 + 0x16) = 0;
  }
  if ((*(ushort *)(unaff_r4 + 4) < 0x49d4) || (*(uint *)(unaff_r4 + 0xc) < 0x49d4)) {
    *(undefined1 *)((int)unaff_r5 + 0x1a) = 0;
LAB_0c40ff1a:
    if (*(char *)((int)unaff_r5 + 0x19) == '\0') goto LAB_0c41014a;
    unaff_r4[7] = 0;
    iVar4 = unaff_r5[2];
    if ((*(short *)(iVar4 + 0x240) != 0) || (*(char *)(iVar4 + 0x240) == '\x01')) goto LAB_0c41025c;
    *(undefined2 *)(iVar4 + 0x240) = 0x101;
    func_0x0c486a24(*(undefined4 *)(unaff_r4 + 0x78),*(undefined4 *)(unaff_r4 + 0x7c),1000,0);
    func_0x0c18b3e0(4,0x2c76456c,0x2c764834,0x45);
  }
  else {
    if (*(char *)((int)unaff_r5 + 0x19) != '\0') {
      func_0x0c486a24();
      func_0x0c18b3e0(4,0x2c76456c,0x2c7647cf,0x45);
      FUN_0c40ab24(unaff_r5[2]);
      FUN_0c40aaa0(*(undefined4 *)(unaff_r5[2] + 0x224));
      FUN_0c40aaa0(*(undefined4 *)(unaff_r5[2] + 0x228));
      FUN_0c40aaa0(*(undefined4 *)(unaff_r5[2] + 0x22c));
      *(undefined1 *)((int)unaff_r5 + 0x17) = 0;
      *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
      *(undefined1 *)((int)unaff_r5 + 0x1a) = 1;
      FUN_0c40f7d8();
      goto LAB_0c40ff1a;
    }
    *(undefined1 *)((int)unaff_r5 + 0x1a) = 0;
LAB_0c41014a:
    if (unaff_r4[3] == '\0') {
      bVar6 = unaff_r4[7];
      if (bVar6 != 0xff) {
        bVar6 = bVar6 + 1;
      }
    }
    else {
      bVar6 = 0;
    }
    *(undefined4 *)(unaff_r4 + 0x48) = 0;
    *(undefined4 *)(unaff_r4 + 0x4c) = 0;
    unaff_r4[7] = bVar6;
    *(undefined4 *)(unaff_r4 + 0x40) = 0;
    *(undefined2 *)(unaff_r4 + 0x44) = 0;
    unaff_r4[8] = 0;
    iVar4 = unaff_r5[2];
    if ((((*(char *)((int)unaff_r5 + 0x1d) != '\0') || (*(char *)(iVar4 + 0x241) != '\x02')) ||
        (unaff_r4[2] == '\0')) || (unaff_r4[3] == '\0')) {
      if (((*(char *)(iVar4 + 0x241) == '\x01') && (0x18 < bVar6)) &&
         (*(char *)(iVar4 + 0x240) != '\x02')) {
        *(undefined2 *)(iVar4 + 0x240) = 0x202;
        func_0x0c486a24(*(undefined4 *)(unaff_r5[2] + 0x248),*(undefined4 *)(unaff_r5[2] + 0x24c),
                        1000,0);
        func_0x0c18b3e0(4,0x2c76456c,0x2c764812,0x45);
        (*(code *)unaff_r5[0x15])(2);
        FUN_0c40ab24(unaff_r5[2]);
        FUN_0c40aaa0(*(undefined4 *)(unaff_r5[2] + 0x224));
        FUN_0c40aaa0(*(undefined4 *)(unaff_r5[2] + 0x228));
        FUN_0c40aaa0(*(undefined4 *)(unaff_r5[2] + 0x22c));
        unaff_r4[7] = 0;
      }
      goto LAB_0c41025c;
    }
    if (*(char *)(iVar4 + 0x240) == '\x01') goto LAB_0c41025c;
    *(undefined2 *)(iVar4 + 0x240) = 0x101;
    func_0x0c486a24(*(undefined4 *)(unaff_r5[2] + 0x40),*(undefined4 *)(unaff_r5[2] + 0x44),1000,0);
    func_0x0c486a24(*(undefined4 *)(unaff_r4 + 0x78),*(undefined4 *)(unaff_r4 + 0x7c),1000,0);
    func_0x0c18b3e0(4,0x2c76456c,0x2c7647ea,0x45);
  }
  (*(code *)unaff_r5[0x15])(1);
LAB_0c41025c:
  *(undefined4 *)(unaff_r4 + 0x1c) = *(undefined4 *)(unaff_r4 + 0x22);
  *(undefined2 *)(unaff_r4 + 0x20) = *(undefined2 *)(unaff_r4 + 0x26);
  *(undefined4 *)(unaff_r4 + 0x22) = *(undefined4 *)(unaff_r4 + 0x28);
  *(undefined2 *)(unaff_r4 + 0x26) = *(undefined2 *)(unaff_r4 + 0x2c);
  *(undefined4 *)(unaff_r4 + 0x28) = in_stack_00000050;
  *(undefined2 *)(unaff_r4 + 0x2c) = in_stack_00000054;
  func_0x0c4349c0(unaff_r4 + 0x50,0,0xc);
  *unaff_r4 = 0;
  *(undefined4 *)(unaff_r4 + 0x5c) = 0;
  FUN_0c40a9fe(*(undefined4 *)(*unaff_r5 + 0x60),unaff_r4[3]);
  return 0;
}


