// FUN_0c440bfc @ 0xc440bfc  (thumb)

void FUN_0c440bfc(void)

{
  short sVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int iVar6;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  int iVar7;
  short unaff_r10;
  int iVar8;
  int in_r12;
  undefined1 in_lr;
  undefined2 in_stack_0000000c;
  short in_stack_00000010;
  int in_stack_00000014;
  undefined4 *in_stack_00000018;
  short in_stack_0000001c;
  undefined2 uStack00000050;
  undefined1 uStack00000053;
  undefined2 uStack00000054;
  undefined2 uStack00000058;
  short in_stack_0000005c;
  undefined4 in_stack_00000060;
  int iStack00000064;
  undefined4 in_stack_0000006c;
  undefined4 in_stack_00000070;
  undefined4 in_stack_00000074;
  
  iStack00000064 = in_r3;
  do {
    _in_stack_0000005c = CONCAT22(unaff_r10,in_stack_0000005c);
    *unaff_r7 = _uStack00000050;
    unaff_r7[1] = _uStack00000054;
    unaff_r7[2] = _uStack00000058;
    unaff_r7[3] = _in_stack_0000005c;
    unaff_r7[4] = in_stack_00000060;
    unaff_r7[5] = iStack00000064;
    unaff_r7[6] = unaff_r8;
    unaff_r7[7] = in_stack_0000006c;
    unaff_r7[8] = in_stack_00000070;
    unaff_r7[9] = in_stack_00000074;
    iVar7 = 0;
LAB_0c4408dc:
    do {
      do {
        cVar2 = (char)unaff_r5 + '\x01';
        unaff_r5 = (int)cVar2;
        if (in_r12 <= unaff_r5) {
          return;
        }
        iVar8 = in_stack_00000014 + unaff_r5;
        iVar6 = iVar8 % 0x23;
        cVar3 = (char)iVar6;
        if (iVar6 < 1) {
          iVar4 = (int)(char)(cVar3 + '\"');
LAB_0c44088e:
          iVar5 = (int)(char)(cVar3 + '\x01');
        }
        else {
          iVar4 = (int)(char)(cVar3 + -1);
          if (iVar6 != 0x22) goto LAB_0c44088e;
          iVar5 = 0;
        }
        if (iVar7 == 0) {
          sVar1 = *(short *)(unaff_r4 + iVar6 * 2 + 0xc0);
          if ((sVar1 <= *(short *)(unaff_r4 + iVar4 * 2 + 0xc0)) &&
             (sVar1 < *(short *)(unaff_r4 + iVar5 * 2 + 0xc0))) {
            in_lr = 0;
            *(short *)(unaff_r6 + 0x166) = (short)cVar2;
            *(short *)(unaff_r6 + 0x16e) = sVar1;
            *(int *)(unaff_r6 + 0x178) = iVar8;
            *(short *)(unaff_r6 + 0x16a) = in_stack_0000001c + cVar2;
            *(short *)(unaff_r6 + 0x170) = in_stack_00000010 - sVar1;
            iVar7 = iVar8;
          }
          goto LAB_0c4408dc;
        }
      } while (iVar7 < 1);
      iVar6 = unaff_r4 + iVar6 * 2;
      sVar1 = *(short *)(iVar6 + 0xc0);
    } while ((sVar1 < *(short *)(unaff_r4 + iVar4 * 2 + 0xc0)) ||
            (sVar1 <= *(short *)(unaff_r4 + iVar5 * 2 + 0xc0)));
    if ((5 < unaff_r5) && (5 < in_r12 - unaff_r5)) {
      FUN_0c3f3afc(unaff_r4 + 0xb8);
      iVar4 = (char)(*(char *)(unaff_r4 + 0xb8) + -1) * 0x28 + unaff_r4;
      sVar1 = *(short *)(iVar6 + 0xc0);
      *(short *)(iVar4 + 0x168) = (short)cVar2;
      *(undefined4 *)(iVar4 + 0x178) = unaff_r8;
      *(char *)(iVar4 + 0x162) = *(char *)(iVar4 + 0x162) + -1;
      *(short *)(iVar4 + 0x16c) = sVar1;
      *(short *)(iVar4 + 0x170) = sVar1 - unaff_r10;
      *(int *)(iVar4 + 0x174) = iVar8;
      *(short *)(iVar4 + 0x16e) = unaff_r10;
      *(short *)(iVar4 + 0x16a) = (short)unaff_r8 - (short)iVar7;
      *(short *)(iVar4 + 0x166) = (short)unaff_r8 - (short)iVar8;
      *(undefined1 *)(iVar4 + 0x160) = 1;
      FUN_0c4404b8(1,0,1);
      return;
    }
    _uStack00000058 = CONCAT22(in_stack_0000000c,uStack00000058);
    _uStack00000050 = CONCAT12(in_lr,uStack00000050);
    _uStack00000054 = CONCAT22((short)in_r12,uStack00000054);
    iStack00000064 = in_stack_00000014;
    unaff_r7 = in_stack_00000018;
    in_stack_0000005c = in_stack_00000010;
  } while( true );
}


