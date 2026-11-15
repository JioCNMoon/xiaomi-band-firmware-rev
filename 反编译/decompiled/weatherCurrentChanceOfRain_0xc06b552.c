/* weatherCurrentChanceOfRain @ 0xc06b552 */

void weatherCurrentChanceOfRain(void)

{
  byte bVar1;
  char cVar2;
  int6 iVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int in_r3;
  int *unaff_r4;
  int unaff_r5;
  uint uVar7;
  int iVar8;
  int *unaff_r8;
  int unaff_r10;
  int unaff_r11;
  int in_r12;
  int in_stack_00000004;
  int in_stack_00000008;
  int in_stack_0000000c;
  int in_stack_00000010;
  undefined1 *in_stack_00000014;
  int *in_stack_00000018;
  uint *in_stack_0000001c;
  int in_stack_00000054;
  int in_stack_00000058;
  short in_stack_0000005c;
  int in_stack_00000060;
  int in_stack_00000064;
  
  do {
    bVar1 = *(byte *)(in_r3 + in_stack_00000004);
    uVar7 = (uint)bVar1 - in_stack_00000060;
    iVar8 = in_r12 + (uVar7 & ~((int)uVar7 >> 0x1f)) * 0x800;
    sVar4 = func_0x0c06b14c(iVar8);
    iVar5 = (int)in_stack_0000005c * (int)(short)(sVar4 + -0x780) +
            (uint)*(byte *)(in_stack_00000058 + in_stack_00000004) * 4;
    if (iVar5 <= *unaff_r8) {
      *unaff_r8 = iVar5;
      *in_stack_00000018 = iVar8;
      *in_stack_00000014 = (char)in_stack_00000004;
      *in_stack_0000001c = (uint)bVar1;
    }
    do {
      in_stack_00000004 = in_stack_00000004 + 1;
      if (in_stack_00000064 == in_stack_00000004) {
        return;
      }
      iVar6 = (int)*(char *)(unaff_r5 + -1);
      iVar8 = (int)*(char *)(unaff_r5 + -2);
      iVar5 = (int)*(char *)(unaff_r5 + -3);
      cVar2 = *(char *)(unaff_r5 + -4);
      iVar3 = (int6)(unaff_r4[0x18] * iVar6 + unaff_r10) * (int6)(short)*(char *)(unaff_r5 + -1) +
              (int6)(int)((uint6)((int6)(unaff_r4[0x12] * iVar8 +
                                        (unaff_r4[0x13] * iVar6 + unaff_r11) * 2) *
                                  (int6)(short)*(char *)(unaff_r5 + -2) +
                                 (int6)(int)((uint6)((int6)(unaff_r4[0xc] * iVar5 +
                                                           (unaff_r4[0xe] * iVar6 +
                                                           unaff_r4[0xd] * iVar8 + in_stack_0000000c
                                                           ) * 2) *
                                                     (int6)(short)*(char *)(unaff_r5 + -3) +
                                                    (int6)(int)((uint6)((int6)(unaff_r4[6] *
                                                                               (int)cVar2 +
                                                                              (unaff_r4[9] * iVar6 +
                                                                              unaff_r4[8] * iVar8 +
                                                                              unaff_r4[7] * iVar5 +
                                                                              in_stack_00000008) * 2
                                                                              ) * (int6)(short)cVar2
                                                                       + (int6)(int)((uint6)((int6)(
                                                  *unaff_r4 * (int)*(char *)(unaff_r5 + -5) +
                                                  (unaff_r4[4] * iVar6 +
                                                  unaff_r4[3] * iVar8 +
                                                  unaff_r4[2] * iVar5 +
                                                  unaff_r4[1] * (int)cVar2 + in_stack_00000010) * 2)
                                                  * (int6)(short)*(char *)(unaff_r5 + -5) +
                                                  0x80210000) >> 0x10) * 0x10000) >> 0x10) * 0x10000
                                                  ) >> 0x10) * 0x10000) >> 0x10) * 0x10000;
      in_r12 = (int)((uint6)iVar3 >> 0x10);
      unaff_r5 = unaff_r5 + 5;
      in_r3 = in_stack_00000054;
    } while (iVar3 < 0);
  } while( true );
}

