//  @ 0xc3f6cdc  (thumb)

void FUN_0c3f6cdc(int param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *unaff_r4;
  char cVar5;
  int unaff_r9;
  int unaff_r11;
  int in_stack_0000001c;
  char in_stack_00000020;
  int in_stack_00000028;
  int in_stack_0000002c;
  int in_stack_00000030;
  int in_stack_00000034;
  int in_stack_0000004c;
  int in_stack_00000050;
  int in_stack_00000054;
  int in_stack_00000058;
  int in_stack_0000005c;
  int in_stack_00000060;
  int in_stack_00000064;
  int in_stack_00000068;
  int in_stack_00000070;
  int in_stack_00000080;
  int in_stack_00000088;
  int in_stack_0000008c;
  int in_stack_00000090;
  int in_stack_00000094;
  int in_stack_00000098;
  
  if ((param_1 - in_stack_00000088 < 0x32) && (in_stack_00000030 - unaff_r9 < 0x50)) {
    if (param_2 != 5) {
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
       (((param_3 < 5 ||
         (((*(short *)(unaff_r4 + 0x18) < 1 || (2999 < *(int *)(unaff_r4 + 0x78))) ||
          (iVar4 = (int)*(short *)(unaff_r4 + 0x30), iVar4 < 0xc9)))) ||
        (iVar2 = *(short *)(unaff_r4 + 0x2e) * 2,
        iVar4 == iVar2 || iVar4 + *(short *)(unaff_r4 + 0x2e) * -2 < 0 != SBORROW4(iVar4,iVar2)))))
    {
      cVar5 = '\0';
      bVar1 = false;
      do {
        iVar4 = (int)*(short *)(param_4 + 0x168);
        if (((((iVar4 - *(short *)(param_4 + 0x118)) + 5U < 0xb) &&
             (iVar2 = (int)*(short *)(param_4 + 0x140),
             (iVar2 - *(short *)(param_4 + 0xf0)) + 5U < 0xb)) &&
            ((iVar4 < 0x11 || (iVar4 + iVar2 * -2 < 0 != SBORROW4(iVar4,iVar2 * 2))))) &&
           ((iVar2 < 0x11 || (iVar2 + iVar4 * -2 < 0 != SBORROW4(iVar2,iVar4 * 2))))) {
          iVar4 = (int)*(short *)(param_4 + 0x170);
          iVar2 = (int)*(short *)(param_4 + 0x120);
          if ((iVar4 + iVar2 * -2 < 0 != SBORROW4(iVar4,iVar2 * 2)) &&
             (iVar2 + iVar4 * -2 < 0 != SBORROW4(iVar2,iVar4 * 2))) {
            iVar4 = (int)*(short *)(param_4 + 0x148);
            iVar2 = (int)*(short *)(param_4 + 0xf8);
            if ((iVar4 + iVar2 * -2 < 0 != SBORROW4(iVar4,iVar2 * 2)) &&
               (iVar2 + iVar4 * -2 < 0 != SBORROW4(iVar2,iVar4 * 2))) {
              if ((*(char *)(param_4 + 0x164) < '_') && (*(char *)(param_4 + 0x13c) < '_')) {
                iVar2 = *(int *)(param_4 + 0x14c) - *(int *)(param_4 + 0x128);
                iVar4 = *(int *)(param_4 + 0x174) - *(int *)(param_4 + 0x150);
                if ((iVar4 != iVar2 * 2 && iVar4 + iVar2 * -2 < 0 == SBORROW4(iVar4,iVar2 * 2)) ||
                   (iVar3 = *(int *)(param_4 + 0x124) - *(int *)(param_4 + 0x100), iVar4 = iVar3 * 2
                   , iVar2 != iVar4 && iVar2 + iVar3 * -2 < 0 == SBORROW4(iVar2,iVar4)))
                goto LAB_0c3f6e42;
              }
              iVar4 = (int)*(short *)(param_4 + 0xee);
              iVar2 = (int)*(short *)(param_4 + 0x116);
              if ((iVar4 + iVar2 * -2 < 0 != SBORROW4(iVar4,iVar2 * 2)) &&
                 (iVar2 + iVar4 * -2 < 0 != SBORROW4(iVar2,iVar4 * 2))) {
                cVar5 = cVar5 + '\x01';
              }
            }
          }
        }
LAB_0c3f6e42:
        param_4 = param_4 + -0x50;
        if (bVar1) goto code_r0x0c3f6e4a;
        bVar1 = true;
      } while( true );
    }
  }
  goto LAB_0c3f5e58;
code_r0x0c3f6e4a:
  if (('\x01' < cVar5) &&
     ((4 < in_stack_0000001c || ((2 < in_stack_0000001c && (0x3fb < unaff_r11)))))) {
    if (unaff_r4[2] == '\0') {
      iVar4 = FUN_0c3ed01c();
      if (0 < iVar4) {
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
LAB_0c3f5e58:
  unaff_r4[0x2f0] = in_stack_00000020;
  if (0 < *(int *)(unaff_r4 + 0x300)) {
    FUN_0c3ed460();
  }
  *(int *)(unaff_r4 + 0x13c) = *(int *)(unaff_r4 + 0x13c) + 1;
  return;
}


