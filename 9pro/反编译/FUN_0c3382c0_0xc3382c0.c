//  @ 0xc3382c0  (thumb)

void FUN_0c3382c0(undefined4 param_1,short *param_2)

{
  byte bVar1;
  undefined2 uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  char *pcVar10;
  int *piVar11;
  char *pcVar12;
  byte *pbVar13;
  byte bVar14;
  undefined4 uVar15;
  int *piVar16;
  char *pcVar17;
  int *piVar18;
  uint uVar19;
  byte *pbVar20;
  undefined2 uVar21;
  uint uVar22;
  int *piVar23;
  int *piVar24;
  byte *pbVar25;
  byte *pbVar26;
  short *psVar27;
  int *piVar28;
  uint uVar29;
  uint uVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined8 uVar34;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000064;
  undefined4 in_stack_00000074;
  undefined4 in_stack_00000084;
  undefined4 in_stack_00000094;
  undefined4 in_stack_000000a4;
  undefined4 in_stack_000000b4;
  undefined4 in_stack_000000c4;
  undefined4 in_stack_000000d4;
  undefined4 in_stack_000000e4;
  undefined4 in_stack_000000f4;
  undefined4 in_stack_00000104;
  undefined4 in_stack_00000114;
  undefined4 in_stack_00000124;
  short *in_stack_00000134;
  undefined4 in_stack_00000144;
  undefined4 in_stack_00000154;
  uint in_stack_00000164;
  short *in_stack_00000174;
  undefined4 in_stack_00000184;
  short *in_stack_00000194;
  uint in_stack_000001a4;
  undefined4 in_stack_000001b4;
  undefined4 in_stack_000001c4;
  undefined4 in_stack_000001d4;
  undefined4 in_stack_000001e4;
  int iStack_20;
  
  piVar28 = piRam200d5140;
  if (piRam200d5140 == (int *)0x0) goto LAB_0c33836e;
  switch(param_1) {
  case 1:
    psVar27 = param_2 + 8;
    iVar7 = FUN_0c338288(psVar27);
    if (iVar7 == 0) {
      iVar7 = FUN_0c33325c(psVar27,1,0);
      if ((iVar7 != 0) ||
         (((int)((uint)*(ushort *)(*piRam200d5140 + 6) << 0x1f) < 0 &&
          (iVar7 = FUN_0c33325c(psVar27,2,0,0), iVar7 != 0)))) {
        *(short *)(iVar7 + 0x10) = *param_2;
        *(undefined2 *)(iVar7 + 0xe) = 3;
        param_2[0x1a] = 0x30;
        FUN_0c331858(1,iVar7,*(undefined4 *)(iVar7 + 8),0);
      }
    }
    else {
      param_2[2] = 4;
    }
    func_0x0c31a124(param_2);
    return;
  case 2:
    iVar7 = FUN_0c338288(param_2 + 8);
    if (iVar7 == 0) break;
    sVar3 = *param_2;
    *(short *)(iVar7 + 0x10) = sVar3;
    if (*(short *)(iVar7 + 0xe) != 1) {
      if (*(short *)(iVar7 + 0xe) == 3) {
        FUN_0c331858(1,iVar7,*(undefined4 *)(iVar7 + 8));
      }
      break;
    }
    uVar15 = 0x11;
    goto code_r0x0c338614;
  case 3:
    iVar7 = pageY(param_2[0x36]);
    if ((iVar7 != 0) && (*(short *)(iVar7 + 0xe) != 1)) {
      if (*(short *)(iVar7 + 0x1a) == 0) {
        *(short *)(iVar7 + 0x12) = param_2[0x24];
        bVar14 = *(byte *)(iVar7 + 0x18) | 0x40;
        *(byte *)(iVar7 + 0x18) = bVar14;
        if (*(short *)(iVar7 + 0xe) == 3) {
          *(undefined2 *)(iVar7 + 0xe) = 4;
          if ((int)((uint)bVar14 << 0x18) < 0) {
            if ((int)((uint)*(ushort *)(iVar7 + 0xc) << 0x13) < 0) {
              uVar15 = func_0x0c4264d8(*(undefined4 *)(iVar7 + 8));
              func_0x0c30ef08(piVar28,&UNK_0c3b3c09,&UNK_0c3b3c09,uVar15);
            }
            else {
              FUN_0c3338d4(param_2 + 0x32,0x13);
            }
          }
        }
        else {
          FUN_0c333530();
        }
      }
      else {
        *(undefined2 *)(iVar7 + 0xe) = 1;
        FUN_0c331b48();
      }
    }
    break;
  case 6:
    uVar34 = pageY(*param_2);
    iVar7 = (int)uVar34;
    if ((iVar7 == 0) || ((uint)*(ushort *)(iVar7 + 0x10) != (uint)((ulonglong)uVar34 >> 0x20)))
    break;
    *(undefined4 *)(iVar7 + 0x10) = 0;
    *(byte *)(iVar7 + 0x18) = *(byte *)(iVar7 + 0x18) & 0xbf;
    FUN_0c333052();
    sVar3 = *(short *)(iVar7 + 0x14);
    uVar22 = (uint)*(ushort *)(iVar7 + 0xe);
    if (sVar3 == 0) {
      if (uVar22 == 2) {
        uVar22 = (uint)*(ushort *)(iVar7 + 0x1a);
        uVar15 = *(undefined4 *)(iVar7 + 8);
code_r0x0c33844e:
        uVar8 = 3;
code_r0x0c338450:
        FUN_0c331858(uVar8,param_2 + 2,uVar15,uVar22);
      }
      else if (uVar22 < 3) {
        if (uVar22 == 1) {
          uVar22 = (uint)*(ushort *)(iVar7 + 0x1a);
          uVar15 = *(undefined4 *)(iVar7 + 8);
code_r0x0c33845c:
          uVar8 = 2;
          goto code_r0x0c338450;
        }
      }
      else if (uVar22 - 3 < 2) {
        uVar22 = (uint)*(ushort *)(iVar7 + 0x1a);
        uVar15 = *(undefined4 *)(iVar7 + 8);
        if (uVar22 != 0) goto code_r0x0c33844e;
        uVar22 = FUN_0c33111c(param_2[1]);
        goto code_r0x0c33845c;
      }
      *(undefined2 *)(iVar7 + 0xe) = 0;
      *(undefined2 *)(iVar7 + 0x1a) = 0;
      FUN_0c333448(iVar7);
      break;
    }
    if (uVar22 < 5) {
      if (uVar22 < 3) break;
      uVar2 = FUN_0c33111c(param_2[1]);
      uVar21 = 1;
      *(undefined2 *)(iVar7 + 0x1a) = uVar2;
    }
    else {
      if (uVar22 != 5) break;
      uVar2 = FUN_0c3310f0(param_2[1]);
      uVar21 = 2;
      *(undefined2 *)(iVar7 + 0x1a) = uVar2;
    }
    uVar15 = 0x13;
    *(undefined2 *)(iVar7 + 0xe) = uVar21;
code_r0x0c338614:
    FUN_0c333ad8(sVar3,uVar15);
    break;
  case 7:
    if (*param_2 != param_2[1]) {
      uVar34 = pageY(param_2[2]);
      piVar9 = (int *)uVar34;
      if (piVar9 != (int *)0x0) {
        bVar14 = *(byte *)((int)param_2 + (int)((ulonglong)uVar34 >> 0x20) + 4);
        uVar22 = (uint)bVar14;
        bVar14 = bVar14 >> 4;
        switch(bVar14) {
        case 0:
          func_0x0c0781a8(uVar22 << 1,uVar22 & 0xf);
        case 10:
          func_0x0c0781a8(&stack0x00000038,0x2c74b902,5);
          in_stack_00000044 = 0xf5f5dc;
          func_0x0c0781a8(&stack0x00000048,0x2c74b908,6);
          in_stack_00000054 = 0xffe4c4;
          func_0x0c0781a8(&stack0x00000058,0x2c68503d,5);
          in_stack_00000064 = 0;
          func_0x0c0781a8(&stack0x00000068,0x2c74b90f,0xe);
          in_stack_00000074 = 0xffebcd;
          func_0x0c0781a8(&stack0x00000078,0x2c6de6fb,4);
          in_stack_00000084 = 0xff;
          func_0x0c0781a8(&stack0x00000088,0x2c74b91e,10);
          in_stack_00000094 = 0x8a2be2;
          func_0x0c0781a8(&stack0x00000098,0x2c74bd48,5);
          in_stack_000000a4 = 0xa52a2a;
          func_0x0c0781a8(&stack0x000000a8,0x2c74b929,9);
        case 1:
          in_stack_000000b4 = 0xdeb887;
          func_0x0c0781a8(&stack0x000000b8,0x2c74b933,9);
          in_stack_000000c4 = 0x5f9ea0;
          func_0x0c0781a8(&stack0x000000c8,0x2c74b93d,10);
          in_stack_000000d4 = 0x7fff00;
          func_0x0c0781a8(&stack0x000000d8,0x2c74b948,9);
          in_stack_000000e4 = 0xd2691e;
          func_0x0c0781a8(&stack0x000000e8,0x2c74bb23,5);
          in_stack_000000f4 = 0xff7f50;
          func_0x0c0781a8(&stack0x000000f8,0x2c74b952,0xe);
          in_stack_00000104 = 0x6495ed;
          func_0x0c0781a8(&stack0x00000108,0x2c74b961,8);
          in_stack_00000114 = 0xfff8dc;
          func_0x0c0781a8(&stack0x00000118,0x2c74b96a,7);
          in_stack_00000124 = 0xdc143c;
          func_0x0c0781a8(&stack0x00000128,0x2c74b97f,4);
        case 4:
          in_stack_00000134 = param_2;
          func_0x0c0781a8(&stack0x00000138,0x2c74b972,8);
          in_stack_00000144 = 0x8b;
          func_0x0c0781a8(&stack0x00000148,0x2c74b97b,8);
          in_stack_00000154 = 0x8b8b;
          func_0x0c0781a8(&stack0x00000158,0x2c74b984,0xd);
          uVar22 = 0xb8860b;
        case 2:
        case 3:
        case 8:
        case 9:
          param_2 = (short *)0xa9a9a9;
          bVar14 = 8;
        case 5:
          in_stack_00000164 = uVar22;
          func_0x0c0781a8(&stack0x00000168,0x2c74b992,bVar14);
          in_stack_00000174 = param_2;
          func_0x0c0781a8(&stack0x00000178,0x2c74b99b,9);
          in_stack_00000184 = 0x6400;
          func_0x0c0781a8(&stack0x00000188,0x2c74b9a5,8);
          in_stack_00000194 = param_2;
          func_0x0c0781a8(&stack0x00000198,0x2c74b9ae,9);
          uVar22 = 0xbdb76b;
          bVar14 = 0xb;
        case 6:
          in_stack_000001a4 = uVar22;
          func_0x0c0781a8(&stack0x000001a8,0x2c74b9b8,bVar14);
        case 7:
          in_stack_000001b4 = 0x8b008b;
          func_0x0c0781a8(&stack0x000001b8,0x2c74b9c4,0xe);
          in_stack_000001c4 = 0x556b2f;
          func_0x0c0781a8(&stack0x000001c8,0x2c74b9d3,10);
          in_stack_000001d4 = 0xff8c00;
          func_0x0c0781a8(&stack0x000001d8,0x2c74b9de,10);
          in_stack_000001e4 = 0x9932cc;
          func_0x0c0781a8(&stack0x000001e8,0x2c74b9e9,7);
          func_0x0c0781a8(&stack0x000001f8,0x2c74b9f1,10);
          func_0x0c0781a8(&stack0x00000208,0x2c74b9fc,0xc);
          func_0x0c0781a8(&stack0x00000218,0x2c74ba09,0xd);
          func_0x0c0781a8(&stack0x00000228,0x2c74ba17,0xd);
          func_0x0c0781a8(&stack0x00000238,0x2c74ba25,0xd);
          func_0x0c0781a8(&stack0x00000248,0x2c74ba33,10);
          func_0x0c0781a8(&stack0x00000258,0x2c74ba3e,8);
          func_0x0c0781a8(&stack0x00000268,0x2c74ba47,0xb);
          func_0x0c0781a8(&stack0x00000278,0x2c74ba53,7);
          func_0x0c0781a8(&stack0x00000288,0x2c74ba5b,7);
          func_0x0c0781a8(&stack0x00000298,0x2c74ba63,10);
          func_0x0c0781a8(&stack0x000002a8,0x2c74ba6e,9);
          func_0x0c0781a8(&stack0x000002b8,0x2c74ba78,0xb);
          func_0x0c0781a8(&stack0x000002c8,0x2c74ba84,0xb);
          func_0x0c0781a8(&stack0x000002d8,0x2c74ba90,7);
          func_0x0c0781a8(&stack0x000002e8,0x2c74ba98,9);
          func_0x0c0781a8(&stack0x000002f8,0x2c74baa2,10);
          func_0x0c0781a8(&stack0x00000308,0x2c74baad,4);
          func_0x0c0781a8(&stack0x00000318,0x2c74bcc6,9);
          func_0x0c0781a8(&stack0x00000328,0x2c74bd75,4);
          func_0x0c0781a8(&stack0x00000338,0x2c693a6a,5);
          func_0x0c0781a8(&stack0x00000348,0x2c74bab2,0xb);
          func_0x0c0781a8(&stack0x00000358,0x2c74ba20,4);
          func_0x0c0781a8(&stack0x00000368,0x2c74babe,8);
          func_0x0c0781a8(&stack0x00000378,0x2c74bac7,7);
          func_0x0c0781a8(&stack0x00000388,0x2c74bacf,9);
          func_0x0c0781a8(&stack0x00000398,0x2c74bad9,6);
          func_0x0c0781a8(&stack0x000003a8,0x2c74bae0,5);
          func_0x0c0781a8(&stack0x000003b8,0x2c74b9b2,5);
          func_0x0c0781a8(&stack0x000003c8,0x2c74bae6,8);
          func_0x0c0781a8(&stack0x000003d8,0x2c74baef,0xd);
          func_0x0c0781a8(&stack0x000003e8,0x2c74bafd,9);
          func_0x0c0781a8(&stack0x000003f8,0x2c74bb07,0xc);
          func_0x0c0781a8(&stack0x00000408,0x2c74bb14,9);
          func_0x0c0781a8(&stack0x00000418,0x2c74bb1e,10);
          func_0x0c0781a8(&stack0x00000428,0x2c74bb29,9);
          func_0x0c0781a8(&stack0x00000438,0x2c74bb33,0x14);
          func_0x0c0781a8(&stack0x00000448,0x2c74bb48,9);
          func_0x0c0781a8(&stack0x00000458,0x2c74bb52,10);
          func_0x0c0781a8(&stack0x00000468,0x2c74bb5d,9);
          func_0x0c0781a8(&stack0x00000478,0x2c74bb67,9);
          func_0x0c0781a8(&stack0x00000488,0x2c74bb71,0xb);
          func_0x0c0781a8(&stack0x00000498,0x2c74bb7d,0xd);
          func_0x0c0781a8(&stack0x000004a8,0x2c74bb8b,0xc);
          func_0x0c0781a8(&stack0x000004b8,0x2c74bb98,0xe);
          func_0x0c0781a8(&stack0x000004c8,0x2c74bba7,0xe);
          func_0x0c0781a8(&stack0x000004d8,0x2c74bbb6,0xb);
          func_0x0c0781a8(&stack0x000004e8,0x2c74bbc2,4);
          func_0x0c0781a8(&stack0x000004f8,0x2c74bbc7,9);
          func_0x0c0781a8(&stack0x00000508,0x2c74bbd1,5);
          func_0x0c0781a8(&stack0x00000518,0x2c74b9bc,7);
          func_0x0c0781a8(&stack0x00000528,0x2c74bbd7,6);
          func_0x0c0781a8(&stack0x00000538,0x2c74bbde,0x10);
          func_0x0c0781a8(&stack0x00000548,0x2c74bbef,10);
          func_0x0c0781a8(&stack0x00000558,0x2c74bbfa,0xc);
          func_0x0c0781a8(&stack0x00000568,0x2c74bc07,0xc);
          func_0x0c0781a8(&stack0x00000578,0x2c74bc14,0xe);
          func_0x0c0781a8(&stack0x00000588,0x2c74bc23,0xf);
          func_0x0c0781a8(&stack0x00000598,0x2c74bc33,0x11);
          func_0x0c0781a8(&stack0x000005a8,0x2c74bc45,0xf);
          func_0x0c0781a8(&stack0x000005b8,0x2c74bc55,0xf);
          func_0x0c0781a8(&stack0x000005c8,0x2c74bc65,0xc);
          func_0x0c0781a8(&stack0x000005d8,0x2c74bc72,9);
          func_0x0c0781a8(&stack0x000005e8,0x2c74bc7c,9);
          func_0x0c0781a8(&stack0x000005f8,0x2c74bc86,8);
          func_0x0c0781a8(&stack0x00000608,0x2c74bc8f,0xb);
          func_0x0c0781a8(&stack0x00000618,0x2c74bc9b,4);
          func_0x0c0781a8(&stack0x00000628,0x2c74bca0,7);
          func_0x0c0781a8(&stack0x00000638,0x2c74bca8,5);
          func_0x0c0781a8(&stack0x00000648,0x2c74bcae,9);
          func_0x0c0781a8(&stack0x00000658,0x2c74b9d7,6);
          func_0x0c0781a8(&stack0x00000668,0x2c74bcb8,9);
          func_0x0c0781a8(&stack0x00000678,0x2c74b9e2,6);
          func_0x0c0781a8(&stack0x00000688,0x2c74bcc2,0xd);
          func_0x0c0781a8(&stack0x00000698,0x2c74bcd0,9);
          func_0x0c0781a8(&stack0x000006a8,0x2c74bcda,0xd);
          func_0x0c0781a8(&stack0x000006b8,0x2c74bce8,0xd);
          func_0x0c0781a8(&stack0x000006c8,0x2c74bcf6,10);
          func_0x0c0781a8(&stack0x000006d8,0x2c74bd01,9);
          func_0x0c0781a8(&stack0x000006e8,0x2c74bd0b,4);
          func_0x0c0781a8(&stack0x000006f8,0x2c74ba42,4);
          func_0x0c0781a8(&stack0x00000708,0x2c74bd10,4);
          func_0x0c0781a8(&stack0x00000718,0x2c74bd15,10);
          func_0x0c0781a8(&stack0x00000728,0x2c74bd27,6);
          func_0x0c0781a8(&stack0x00000738,0x2c74bd20,0xd);
          func_0x0c0781a8(&stack0x00000748,0x2c6de710,3);
          func_0x0c0781a8(&stack0x00000758,0x2c74bd2e,9);
          func_0x0c0781a8(&stack0x00000768,0x2c74bd38,9);
          func_0x0c0781a8(&stack0x00000778,0x2c74bd42,0xb);
          func_0x0c0781a8(&stack0x00000788,0x2c74b9f5,6);
          func_0x0c0781a8(&stack0x00000798,0x2c74bd4e,10);
          func_0x0c0781a8(&stack0x000007a8,0x2c74ba00,8);
          func_0x0c0781a8(&stack0x000007b8,0x2c74bd59,8);
          func_0x0c0781a8(&stack0x000007c8,0x2c74bd62,6);
          func_0x0c0781a8(&stack0x000007d8,0x2c74bd69,6);
          func_0x0c0781a8(&stack0x000007e8,0x2c74ba4b,7);
          func_0x0c0781a8(&stack0x000007f8,0x2c74ba0d,9);
          func_0x0c0781a8(&stack0x00000808,0x2c74bd70,9);
          func_0x0c0781a8(&stack0x00000818,0x2c74bd7a,4);
          func_0x0c0781a8(&stack0x00000828,0x2c74bc39,0xb);
          func_0x0c0781a8(&stack0x00000838,0x2c74bbac,9);
          func_0x0c0781a8(&stack0x00000848,0x2c64c7a3,3);
          func_0x0c0781a8(&stack0x00000858,0x2c74bd7f,4);
          func_0x0c0781a8(&stack0x00000868,0x2c74bd84,7);
          func_0x0c0781a8(&stack0x00000878,0x2c74bd8c,6);
          func_0x0c0781a8(&stack0x00000888,0x2c74bcde,9);
          func_0x0c0781a8(&stack0x00000898,0x2c74b922,6);
          func_0x0c0781a8(&stack0x000008a8,0x2c74bd93,5);
          func_0x0c0781a8(&stack0x000008b8,0x2c74b8f1,5);
          func_0x0c0781a8(&stack0x000008c8,0x2c74bd99,10);
          func_0x0c0781a8(&stack0x000008d8,0x2c6de719,6);
          func_0x0c0781a8(&stack0x000008e8,0x2c74bda4,0xb);
          if (piRam200d60b0 == (int *)0x0) {
            pbVar25 = &stack0xffffffe8;
          }
          else {
            piVar9 = (int *)func_0x0c34d40c(0x200d60ac);
            iStack_20 = 0x92;
            pbVar25 = &stack0xffffffe8;
            while (piVar9 != (int *)0x0) {
              iStack_20 = iStack_20 + -1;
              if (iStack_20 == 0) {
                pbVar25 = &stack0x000008f8;
                break;
              }
              pbVar26 = (byte *)(piVar9 + 2);
              func_0x0c477d7a(pbVar26,pbVar25);
              piVar9[5] = *(int *)(pbVar25 + 0xc);
              piVar18 = (int *)*piVar9;
              piVar24 = (int *)func_0x0c434d3e(pbVar26);
              piVar9[1] = (int)piVar24;
              piVar11 = piRam200d60b0;
              if (piRam200d60b0 != (int *)0x0) {
                uVar22 = (int)piRam200d60b0 - 1;
                uVar29 = (uint)piRam200d60b0 & uVar22;
                if (uVar29 == 0) {
                  piVar24 = (int *)((uint)piVar24 & uVar22);
                }
                else if (piRam200d60b0 <= piVar24) {
                  piVar24 = (int *)((int)piVar24 -
                                   (int)piRam200d60b0 * ((uint)piVar24 / (uint)piRam200d60b0));
                }
                piVar23 = *(int **)(iRam200d60ac + (int)piVar24 * 4);
                if (piVar23 != (int *)0x0) {
                  for (piVar23 = (int *)*piVar23; piVar23 != (int *)0x0; piVar23 = (int *)*piVar23)
                  {
                    piVar16 = (int *)piVar23[1];
                    if (uVar29 == 0) {
                      piVar16 = (int *)((uint)piVar16 & uVar22);
                    }
                    else if (piVar11 <= piVar16) {
                      piVar16 = (int *)((int)piVar16 -
                                       (int)piVar11 * ((uint)piVar16 / (uint)piVar11));
                    }
                    if (piVar24 != piVar16) break;
                    bVar14 = *(byte *)(piVar23 + 2);
                    if ((bVar14 & 1) == 0) {
                      uVar19 = (uint)(bVar14 >> 1);
                    }
                    else {
                      uVar19 = piVar23[3];
                    }
                    bVar1 = *pbVar26;
                    if ((bVar1 & 1) == 0) {
                      uVar30 = (uint)(bVar1 >> 1);
                    }
                    else {
                      uVar30 = piVar9[3];
                    }
                    if (uVar30 == uVar19) {
                      if ((bVar14 & 1) == 0) {
                        pcVar10 = (char *)((int)piVar23 + 9);
                      }
                      else {
                        pcVar10 = (char *)piVar23[4];
                      }
                      iVar7 = (int)piVar9 + 9;
                      if ((bVar1 & 1) != 0) {
                        iVar7 = piVar9[4];
                      }
                      if ((bVar14 & 1) == 0) {
                        pcVar12 = (char *)(iVar7 + -1);
                        pcVar17 = pcVar10 + uVar19;
                        while( true ) {
                          if (pcVar10 == pcVar17) goto code_r0x0c3b9402;
                          pcVar12 = pcVar12 + 1;
                          if (*pcVar10 != *pcVar12) break;
                          pcVar10 = pcVar10 + 1;
                        }
                      }
                      else {
                        iVar7 = func_0x0c06ee02();
                        if (iVar7 == 0) goto code_r0x0c3b9402;
                      }
                    }
                  }
                }
              }
              fVar32 = (float)(iRam200d60b8 + 1);
              fVar31 = (float)piVar11 * fRam200d60bc;
              if ((fVar32 != fVar31 && fVar32 < fVar31 == (NAN(fVar32) || NAN(fVar31))) ||
                 (piVar11 == (int *)0x0)) {
                if (piVar11 < (int *)0x3) {
                  uVar22 = 0;
                }
                else if (((int)piVar11 - 1U & (uint)piVar11) == 0) {
                  uVar22 = 1;
                }
                else {
                  uVar22 = 0;
                }
                uVar29 = (uVar22 ^ 1) + (int)piVar11 * 2;
                fVar32 = (float)func_0x0c488238(fVar32 / fRam200d60bc);
                uVar22 = (uint)(0.0 < fVar32) * (int)fVar32;
                if (uVar22 < uVar29) {
                  uVar22 = uVar29;
                }
                func_0x0c34ff16(0x200d60ac,uVar22);
              }
              piVar11 = piRam200d60b0;
              piVar24 = (int *)piVar9[1];
              uVar29 = (int)piRam200d60b0 - 1;
              uVar22 = (uint)piRam200d60b0 & uVar29;
              if (uVar22 == 0) {
                piVar24 = (int *)((uint)piVar24 & uVar29);
              }
              else if (piRam200d60b0 <= piVar24) {
                piVar24 = (int *)((int)piVar24 -
                                 (int)piRam200d60b0 * ((uint)piVar24 / (uint)piRam200d60b0));
              }
              piVar23 = *(int **)(iRam200d60ac + (int)piVar24 * 4);
              if (piVar23 == (int *)0x0) {
                *piVar9 = (int)piRam200d60b4;
                piRam200d60b4 = piVar9;
                *(undefined4 *)(iRam200d60ac + (int)piVar24 * 4) = 0x200d60b4;
                if (*piVar9 != 0) {
                  piVar24 = *(int **)(*piVar9 + 4);
                  if (uVar22 == 0) {
                    piVar24 = (int *)((uint)piVar24 & uVar29);
                  }
                  else if (piVar11 <= piVar24) {
                    piVar24 = (int *)((int)piVar24 - (int)piVar11 * ((uint)piVar24 / (uint)piVar11))
                    ;
                  }
                  *(int **)(iRam200d60ac + (int)piVar24 * 4) = piVar9;
                }
              }
              else {
                *piVar9 = *piVar23;
                *piVar23 = (int)piVar9;
              }
              iRam200d60b8 = iRam200d60b8 + 1;
code_r0x0c3b9402:
              pbVar25 = pbVar25 + 0x10;
              piVar9 = piVar18;
            }
            func_0x0c422908(piVar9);
          }
          do {
            pbVar26 = &stack0x000008f8;
            if (pbVar25 == pbVar26) {
              do {
                pbVar26 = pbVar26 + -0x10;
                func_0x0c0761d8(pbVar26);
              } while (pbVar26 != &stack0xffffffe8);
              return;
            }
            piVar11 = (int *)func_0x0c434d3e(pbVar25);
            piVar9 = piRam200d60b0;
            if (piRam200d60b0 != (int *)0x0) {
              uVar29 = (int)piRam200d60b0 - 1;
              uVar22 = (uint)piRam200d60b0 & uVar29;
              if (uVar22 == 0) {
                piVar28 = (int *)((uint)piVar11 & uVar29);
              }
              else {
                piVar28 = piVar11;
                if (piRam200d60b0 <= piVar11) {
                  piVar28 = (int *)((int)piVar11 -
                                   (int)piRam200d60b0 * ((uint)piVar11 / (uint)piRam200d60b0));
                }
              }
              piVar24 = *(int **)(iRam200d60ac + (int)piVar28 * 4);
              if (piVar24 != (int *)0x0) {
                for (piVar24 = (int *)*piVar24; piVar24 != (int *)0x0; piVar24 = (int *)*piVar24) {
                  piVar18 = (int *)piVar24[1];
                  if (piVar11 != piVar18) {
                    if (uVar22 == 0) {
                      piVar18 = (int *)((uint)piVar18 & uVar29);
                    }
                    else if (piVar9 <= piVar18) {
                      piVar18 = (int *)((int)piVar18 - (int)piVar9 * ((uint)piVar18 / (uint)piVar9))
                      ;
                    }
                    if (piVar28 != piVar18) break;
                  }
                  bVar14 = *(byte *)(piVar24 + 2);
                  if ((bVar14 & 1) == 0) {
                    uVar19 = (uint)(bVar14 >> 1);
                  }
                  else {
                    uVar19 = piVar24[3];
                  }
                  bVar1 = *pbVar25;
                  if ((bVar1 & 1) == 0) {
                    uVar30 = (uint)(bVar1 >> 1);
                  }
                  else {
                    uVar30 = *(uint *)(pbVar25 + 4);
                  }
                  if (uVar19 == uVar30) {
                    if ((bVar14 & 1) == 0) {
                      pbVar26 = (byte *)((int)piVar24 + 9);
                    }
                    else {
                      pbVar26 = (byte *)piVar24[4];
                    }
                    pbVar13 = pbVar25 + 1;
                    if ((bVar1 & 1) != 0) {
                      pbVar13 = *(byte **)(pbVar25 + 8);
                    }
                    if ((bVar14 & 1) == 0) {
                      pbVar13 = pbVar13 + -1;
                      pbVar20 = pbVar26 + uVar19;
                      while( true ) {
                        if (pbVar26 == pbVar20) goto code_r0x0c3b95ec;
                        pbVar13 = pbVar13 + 1;
                        if (*pbVar26 != *pbVar13) break;
                        pbVar26 = pbVar26 + 1;
                      }
                    }
                    else {
                      iVar7 = func_0x0c06ee02();
                      if (iVar7 == 0) goto code_r0x0c3b95ec;
                    }
                  }
                }
              }
            }
            piVar24 = (int *)func_0x0c4916d8(0x18);
            if (piVar24 + 2 != (int *)0x0) {
              func_0x0c07813e(piVar24 + 2,pbVar25);
              piVar24[5] = *(int *)(pbVar25 + 0xc);
            }
            *piVar24 = 0;
            fVar32 = fRam200d60bc;
            fVar31 = (float)(iRam200d60b8 + 1);
            fVar33 = (float)piVar9 * fRam200d60bc;
            piVar24[1] = (int)piVar11;
            if ((fVar31 != fVar33 && fVar31 < fVar33 == (NAN(fVar31) || NAN(fVar33))) ||
               (piVar9 == (int *)0x0)) {
              if (piVar9 < (int *)0x3) {
                uVar22 = 0;
              }
              else if (((int)piVar9 - 1U & (uint)piVar9) == 0) {
                uVar22 = 1;
              }
              else {
                uVar22 = 0;
              }
              uVar29 = (uVar22 ^ 1) + (int)piVar9 * 2;
              fVar32 = (float)func_0x0c488238(fVar31 / fVar32);
              uVar22 = (uint)(0.0 < fVar32) * (int)fVar32;
              if (uVar22 < uVar29) {
                uVar22 = uVar29;
              }
              func_0x0c34ff16(0x200d60ac,uVar22);
              piVar9 = piRam200d60b0;
              if (((uint)piRam200d60b0 & (int)piRam200d60b0 - 1U) == 0) {
                piVar28 = (int *)((uint)piVar11 & (int)piRam200d60b0 - 1U);
              }
              else {
                piVar28 = piVar11;
                if (piRam200d60b0 <= piVar11) {
                  piVar28 = (int *)((int)piVar11 -
                                   (int)piRam200d60b0 * ((uint)piVar11 / (uint)piRam200d60b0));
                }
              }
            }
            iVar7 = iRam200d60ac;
            piVar11 = *(int **)(iRam200d60ac + (int)piVar28 * 4);
            if (piVar11 == (int *)0x0) {
              piVar11 = piVar24;
              *piVar24 = (int)piRam200d60b4;
              piRam200d60b4 = piVar11;
              *(undefined4 *)(iVar7 + (int)piVar28 * 4) = 0x200d60b4;
              if (*piVar24 != 0) {
                piVar11 = *(int **)(*piVar24 + 4);
                if (((uint)piVar9 & (int)piVar9 - 1U) == 0) {
                  piVar11 = (int *)((uint)piVar11 & (int)piVar9 - 1U);
                }
                else if (piVar9 <= piVar11) {
                  piVar11 = (int *)((int)piVar11 - (int)piVar9 * ((uint)piVar11 / (uint)piVar9));
                }
                *(int **)(iRam200d60ac + (int)piVar11 * 4) = piVar24;
              }
            }
            else {
              *piVar24 = *piVar11;
              *piVar11 = (int)piVar24;
            }
            iRam200d60b8 = iRam200d60b8 + 1;
code_r0x0c3b95ec:
            pbVar25 = pbVar25 + 0x10;
          } while( true );
        case 0xb:
          *(undefined **)(param_2 + 0x12) = &UNK_0c3384d0;
          func_0x0c1bafe2(&UNK_0c3384d0,2,piVar28,0x26);
          func_0x0c1c308a(*(undefined4 *)(param_2 + 0x12),2,piVar28);
          func_0x0c1d1e14(*(undefined4 *)(param_2 + 0x12),1);
          func_0x0c1c2d28(*(undefined4 *)(param_2 + 0x12),*piVar9 + 0x44,piVar28);
          uVar15 = func_0x0c1d1e50(*(undefined4 *)(param_2 + 0x12));
          if ((int)((uint)*(byte *)(param_2 + 0x1c) << 0x1f) < 0) {
            iVar7 = *(int *)(param_2 + 0x20);
          }
          else {
            iVar7 = (int)param_2 + 0x39;
          }
          func_0x0c1d1e84(uVar15,iVar7);
          sVar4 = func_0x0c433608(*(undefined4 *)(param_2 + 0xc));
          iVar7 = func_0x0c1c427c(*(undefined4 *)(param_2 + 0x12),0,0x57);
          sVar3 = *(short *)(iVar7 + 8);
          sVar5 = func_0x0c4185f8(*(undefined4 *)(param_2 + 10));
          sVar6 = func_0x0c418608(*(undefined4 *)(param_2 + 10));
          uVar8 = *(undefined4 *)(param_2 + 4);
          uVar15 = func_0x0c1bf09c(*(undefined4 *)(param_2 + 10));
          func_0x0c37db40();
          func_0x0c1b90fe(uVar15,(int)(short)(sVar3 + 0x2b));
          func_0x0c1baf58(uVar15,0x2064,
                          (int)(short)(((((short)uVar8 + (-0x4e - sVar3)) - sVar5) - sVar6) - sVar4)
                         );
          uVar15 = func_0x0c1d1df8(uVar15);
          *(undefined4 *)(param_2 + 0x10) = uVar15;
          func_0x0c1b913a(uVar15,0x205a);
          func_0x0c37db2e(*(undefined4 *)(param_2 + 0x10));
          *(byte *)(*(int *)(param_2 + 0x10) + 0x3c) =
               *(byte *)(*(int *)(param_2 + 0x10) + 0x3c) & 0xfc | 2;
          func_0x0c1d3a50();
          func_0x0c1c308a(*(undefined4 *)(param_2 + 0x10),2,0);
          func_0x0c1d1e14(*(undefined4 *)(param_2 + 0x10),1);
          func_0x0c1c2d28(*(undefined4 *)(param_2 + 0x10),*piVar9 + 0x34,0);
          uVar15 = func_0x0c1d1e50(*(undefined4 *)(param_2 + 0x10));
          if ((int)((uint)*(byte *)(param_2 + 0x16) << 0x1f) < 0) {
            iVar7 = *(int *)(param_2 + 0x1a);
          }
          else {
            iVar7 = (int)param_2 + 0x2d;
          }
          func_0x0c1d1e84(uVar15,iVar7);
          func_0x0c1c1158(*(undefined4 *)(param_2 + 10),&UNK_0c433161,0,param_2);
          func_0x0c1c1158(*(undefined4 *)(param_2 + 0xc),&UNK_0c433161,0,param_2);
          func_0x0c1c1158(*(undefined4 *)(param_2 + 0xe),&UNK_0c433161,0,param_2);
          return;
        default:
          FUN_0c331b6c(piVar9 + 4,3);
        }
      }
    }
  }
LAB_0c33836e:
  func_0x0c070790(param_2);
  return;
}


