//  @ 0xc3f6c84  (thumb)

void FUN_0c3f6c84(undefined4 param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  bool bVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *unaff_r4;
  short sVar8;
  uint unaff_r8;
  int unaff_r9;
  int unaff_r11;
  int in_r12;
  int in_lr;
  char in_ZR;
  int in_stack_0000001c;
  char in_stack_00000020;
  int in_stack_00000028;
  int in_stack_0000002c;
  int in_stack_00000030;
  int in_stack_00000034;
  int in_stack_0000003c;
  int in_stack_00000040;
  int in_stack_00000044;
  int in_stack_00000048;
  int in_stack_0000004c;
  int in_stack_00000050;
  int in_stack_00000054;
  int in_stack_00000058;
  int in_stack_0000005c;
  int in_stack_00000060;
  int in_stack_00000064;
  int in_stack_00000068;
  int in_stack_0000006c;
  int in_stack_00000070;
  int in_stack_00000074;
  int in_stack_00000078;
  int in_stack_0000007c;
  int in_stack_00000080;
  int in_stack_00000084;
  int in_stack_00000088;
  int in_stack_0000008c;
  int in_stack_00000090;
  int in_stack_00000094;
  int in_stack_00000098;
  int in_stack_0000009c;
  
  while (in_ZR == '\0') {
    sVar1 = *(short *)(param_2 + 0x168);
    if ((sVar1 < 0x23) && (*(short *)(param_2 + 0x16a) < 0x23)) {
      in_lr = (int)(char)((char)in_lr + '\x01');
    }
    iVar7 = (int)*(short *)(param_2 + 0x16c);
    if (in_stack_0000009c < iVar7) {
      in_r12 = (int)(char)((char)in_r12 + '\x01');
    }
    if (iVar7 + 3 < 0 != SCARRY4(iVar7,3)) {
      in_stack_00000044 = (int)(char)((char)in_stack_00000044 + '\x01');
    }
    iVar7 = (int)*(char *)(param_2 + 0x164);
    if (0x5a < iVar7) {
      in_stack_0000001c = (int)(char)((char)in_stack_0000001c + '\x01');
    }
    if ((unaff_r8 != 6) && (iVar7 <= in_stack_00000048)) {
      in_stack_00000048 = iVar7;
    }
    sVar8 = *(short *)(param_2 + 0x170);
    iVar5 = (int)sVar8;
    in_stack_0000003c = (int)(short)((short)in_stack_0000003c + sVar8);
    unaff_r11 = (int)(short)((short)*(char *)(param_2 + 0x163) + (short)*(char *)(param_2 + 0x164) +
                            (short)unaff_r11);
    sVar4 = (short)*(char *)(param_2 + 0x161) + (short)*(char *)(param_2 + 0x162);
    if (unaff_r8 < 4) {
      in_stack_00000028 = (int)(short)(sVar4 + (short)in_stack_00000028);
    }
    else {
      in_stack_0000002c = (int)(short)(sVar4 + (short)in_stack_0000002c);
    }
    iVar6 = in_stack_00000030;
    if (iVar5 <= in_stack_00000030) {
      if (iVar5 < unaff_r9) {
        sVar8 = (short)unaff_r9;
      }
      iVar6 = (int)sVar8;
      iVar5 = in_stack_00000030;
    }
    in_stack_00000030 = iVar5;
    cVar3 = (char)in_stack_00000040;
    if (0x4f < iVar7) {
      cVar3 = cVar3 + '\x01';
    }
    in_stack_00000040 = (int)cVar3;
    if ((sVar1 < 0x14) &&
       (in_stack_0000004c = (int)(char)((char)in_stack_0000004c + '\x01'), sVar1 < 0xd)) {
      param_3 = (int)(char)((char)param_3 + '\x01');
    }
    unaff_r8 = unaff_r8 + 1;
    param_2 = param_2 + -0x28;
    unaff_r9 = iVar6;
    in_ZR = unaff_r8 == 7;
  }
  if ((((((5 < in_lr) && (2 < in_r12)) && (in_stack_00000044 < 1)) &&
       (((in_stack_00000028 + in_stack_0000002c < 6 && (4 < in_stack_00000040)) &&
        ((0x4a < in_stack_00000048 &&
         ((0x32 < in_stack_0000006c - in_stack_0000007c || (0x7a2 < in_stack_0000003c)))))))) &&
      ((in_stack_00000074 - in_stack_00000084 < 0x28 ||
       (in_stack_00000078 - in_stack_00000088 < 0x32)))) && (in_stack_00000030 - unaff_r9 < 0x50)) {
    if (in_stack_00000028 + in_stack_0000002c != 5) {
      in_stack_00000028 = in_stack_00000028 - in_stack_0000002c;
      if (in_stack_00000028 < 0) {
        in_stack_00000028 = -in_stack_00000028;
      }
      if (1 < in_stack_00000028) goto LAB_0c3f5e58;
    }
    if ((((((0x1d < in_stack_00000060) || (9 < in_stack_00000068)) ||
          (in_stack_00000060 - in_stack_00000068 < 0x15)) &&
         (((in_stack_00000098 == in_stack_00000050 * 2 ||
            in_stack_00000098 + in_stack_00000050 * -2 < 0 !=
            SBORROW4(in_stack_00000098,in_stack_00000050 * 2) || (0x27 < in_stack_00000050)) &&
          (((in_stack_0000008c - in_stack_00000034) + (in_stack_00000094 - in_stack_00000090) * -2 <
            0 != SBORROW4(in_stack_0000008c - in_stack_00000034,
                          (in_stack_00000094 - in_stack_00000090) * 2) || (0x55 < in_stack_00000080)
           ))))) && ((in_stack_0000004c < 5 || (unaff_r4[7] < '\x03')))) &&
       ((param_3 < 5 ||
        ((((*(short *)(unaff_r4 + 0x18) < 1 || (2999 < *(int *)(unaff_r4 + 0x78))) ||
          (iVar7 = (int)*(short *)(unaff_r4 + 0x30), iVar7 < 0xc9)) ||
         (iVar5 = *(short *)(unaff_r4 + 0x2e) * 2,
         iVar7 == iVar5 || iVar7 + *(short *)(unaff_r4 + 0x2e) * -2 < 0 != SBORROW4(iVar7,iVar5)))))
       )) {
      cVar3 = '\0';
      bVar2 = false;
      do {
        iVar7 = (int)*(short *)(param_4 + 0x168);
        if (((((iVar7 - *(short *)(param_4 + 0x118)) + 5U < 0xb) &&
             (iVar5 = (int)*(short *)(param_4 + 0x140),
             (iVar5 - *(short *)(param_4 + 0xf0)) + 5U < 0xb)) &&
            ((iVar7 < 0x11 || (iVar7 + iVar5 * -2 < 0 != SBORROW4(iVar7,iVar5 * 2))))) &&
           ((iVar5 < 0x11 || (iVar5 + iVar7 * -2 < 0 != SBORROW4(iVar5,iVar7 * 2))))) {
          iVar7 = (int)*(short *)(param_4 + 0x170);
          iVar5 = (int)*(short *)(param_4 + 0x120);
          if ((iVar7 + iVar5 * -2 < 0 != SBORROW4(iVar7,iVar5 * 2)) &&
             (iVar5 + iVar7 * -2 < 0 != SBORROW4(iVar5,iVar7 * 2))) {
            iVar7 = (int)*(short *)(param_4 + 0x148);
            iVar5 = (int)*(short *)(param_4 + 0xf8);
            if ((iVar7 + iVar5 * -2 < 0 != SBORROW4(iVar7,iVar5 * 2)) &&
               (iVar5 + iVar7 * -2 < 0 != SBORROW4(iVar5,iVar7 * 2))) {
              if ((*(char *)(param_4 + 0x164) < '_') && (*(char *)(param_4 + 0x13c) < '_')) {
                iVar5 = *(int *)(param_4 + 0x14c) - *(int *)(param_4 + 0x128);
                iVar7 = *(int *)(param_4 + 0x174) - *(int *)(param_4 + 0x150);
                if ((iVar7 != iVar5 * 2 && iVar7 + iVar5 * -2 < 0 == SBORROW4(iVar7,iVar5 * 2)) ||
                   (iVar6 = *(int *)(param_4 + 0x124) - *(int *)(param_4 + 0x100), iVar7 = iVar6 * 2
                   , iVar5 != iVar7 && iVar5 + iVar6 * -2 < 0 == SBORROW4(iVar5,iVar7)))
                goto LAB_0c3f6e42;
              }
              iVar7 = (int)*(short *)(param_4 + 0xee);
              iVar5 = (int)*(short *)(param_4 + 0x116);
              if ((iVar7 + iVar5 * -2 < 0 != SBORROW4(iVar7,iVar5 * 2)) &&
                 (iVar5 + iVar7 * -2 < 0 != SBORROW4(iVar5,iVar7 * 2))) {
                cVar3 = cVar3 + '\x01';
              }
            }
          }
        }
LAB_0c3f6e42:
        param_4 = param_4 + -0x50;
        if (bVar2) goto code_r0x0c3f6e4a;
        bVar2 = true;
      } while( true );
    }
  }
LAB_0c3f5e58:
  unaff_r4[0x2f0] = in_stack_00000020;
  if (0 < *(int *)(unaff_r4 + 0x300)) {
    FUN_0c3ed460();
  }
  *(int *)(unaff_r4 + 0x13c) = *(int *)(unaff_r4 + 0x13c) + 1;
  return;
code_r0x0c3f6e4a:
  if (('\x01' < cVar3) &&
     ((4 < in_stack_0000001c || ((2 < in_stack_0000001c && (0x3fb < unaff_r11)))))) {
    if (unaff_r4[2] == '\0') {
      iVar7 = FUN_0c3ed01c();
      if (0 < iVar7) {
        func_0x0c18b3e0(2,0x2c6768b5,0x2c75c6fe,0x49);
        goto LAB_0c3f5e58;
      }
      if (*unaff_r4 == '\0') {
        if (('\x03' < unaff_r4[5]) && ((unaff_r11 < 0x438 || ('\x06' < unaff_r4[5])))) {
          func_0x0c18b3e0(2,0x2c6768b5,0x2c75c713,0x49);
          goto LAB_0c3f5e58;
        }
        if ((((0 < *(int *)(unaff_r4 + 0x154)) &&
             (*(int *)(unaff_r4 + 0x13c) - *(int *)(unaff_r4 + 0x154) < 0x32)) &&
            ('\x03' < unaff_r4[0xbe])) || (unaff_r4[1] != '\0')) {
          func_0x0c18b3e0(2,0x2c6768b5,0x2c75c727,0x49);
          goto LAB_0c3f5e58;
        }
      }
    }
    if (*(int *)(unaff_r4 + 0x2f8) == 0) {
      *(int *)(unaff_r4 + 0x2f8) = in_stack_00000034 + -10;
    }
    func_0x0c4404b8(1,in_stack_00000070 + 10,6,0);
    func_0x0c4404b8(1,(int)*(short *)(unaff_r4 + in_stack_00000054 * 0x28 + 0x16a),5,0);
    func_0x0c4404b8(1,(int)*(short *)(unaff_r4 + in_stack_00000058 * 0x28 + 0x16a),4,0);
    func_0x0c4404b8(1,(int)*(short *)(unaff_r4 + in_stack_0000005c * 0x28 + 0x16a),3,0);
    func_0x0c4404b8(1,(int)*(short *)(unaff_r4 + in_stack_00000064 * 0x28 + 0x16a),2,0);
    func_0x0c4404b8(1);
    in_stack_00000020 = '\x02';
  }
  goto LAB_0c3f5e58;
}


