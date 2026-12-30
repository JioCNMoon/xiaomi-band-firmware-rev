// FUN_0c03ea00 @ 0xc03ea00  (thumb)

int FUN_0c03ea00(float param_1,undefined4 param_2,float param_3,undefined4 param_4,
                undefined4 param_5,float param_6,float param_7,float param_8)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int unaff_r4;
  uint unaff_r7;
  uint unaff_r8;
  int unaff_r10;
  uint uVar6;
  uint uVar7;
  float in_s8;
  float in_s9;
  float in_s10;
  float in_s12;
  float in_s13;
  float in_s14;
  float in_s15;
  undefined8 unaff_d8;
  undefined8 uVar8;
  uint in_stack_00000004;
  uint in_stack_00000008;
  int in_stack_0000000c;
  uint in_stack_00000010;
  int in_stack_00000014;
  uint in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  uint in_stack_0000002c;
  uint uStack00000030;
  uint uStack00000034;
  float fStack00000044;
  float fStack00000048;
  float fStack0000004c;
  float fStack00000050;
  undefined4 uStack00000054;
  float fStack0000005c;
  float fStack00000060;
  undefined4 uStack00000064;
  undefined4 in_stack_000000cc;
  
  fStack0000005c = (float)((ulonglong)unaff_d8 >> 0x20);
  fStack00000044 = (in_s12 + -param_8 * in_s9) / fStack0000005c;
  fStack00000048 = (in_s10 + -param_8 * in_s9) / (float)unaff_d8;
  fStack00000050 = (in_s13 + -in_s8 * in_s9) / fStack0000005c;
  fStack0000005c = (in_s15 + -param_6 * 0.25 + param_1 + -param_7 * in_s9) / fStack0000005c;
  fStack00000060 = (in_s14 + -param_6 * 0.25 + param_3 + -param_7 * in_s9) / (float)unaff_d8;
  if (*(ushort *)(unaff_r4 + 0x50) == 0) {
LAB_0c03edbc:
    uVar5 = 0x1000;
    goto LAB_0c03eaac;
  }
  uVar5 = *(ushort *)(unaff_r4 + 0x50) - 0x1f00;
  if ((uVar5 & 0xffff) < 5) {
    switch(uVar5) {
    case 0:
      goto LAB_0c03edbc;
    case 1:
      uVar5 = 0x2000;
      break;
    case 2:
      uVar5 = 0x3000;
      break;
    default:
      goto LAB_0c03edc2;
    case 4:
      uVar5 = 0x6000;
    }
  }
  else {
LAB_0c03edc2:
    uVar5 = 0;
  }
LAB_0c03eaac:
  if (unaff_r10 == 0x2000) {
    uVar6 = 0x20000;
  }
  else if (unaff_r10 == 0x3000) {
    uVar6 = 0x30000;
  }
  else {
    uVar6 = (uint)(unaff_r10 == 0x1000) << 0x10;
  }
  sVar1 = *(short *)(unaff_r4 + 0xaa);
  if (sVar1 == 0x1b02) {
    uVar7 = 0x2000000;
  }
  else if (sVar1 == 0x1b03) {
    uVar7 = 0x3000000;
  }
  else {
    uVar7 = (uint)(sVar1 == 0x1b01) << 0x18;
  }
  uStack00000030 = (uint)*(byte *)(unaff_r4 + 0xc);
  uStack00000034 = (uint)*(byte *)(unaff_r4 + 0xa8);
  fStack0000004c = param_8;
  uStack00000054 = param_2;
  uStack00000064 = param_4;
  iVar2 = FUN_0c03d556(0x200f917c,0xad1,uRam200f98e4 | uRam200f98e8 | uRam200f98dc | uRam200f98e0);
  if (iVar2 == 0) {
    uVar4 = uRam200f9924 | uRam200f9920;
    uVar3 = FUN_0c03cd2c();
    iVar2 = FUN_0c03d556(0x200f917c,0xa00,
               uVar4 | uVar3 | uRam200f98c0 | uRam200f9958 | in_stack_00000010 | in_stack_00000018 |
               unaff_r7 | uVar5 | uVar7 | 0x81);
    if ((((((iVar2 == 0) && (iVar2 = FUN_0c03d556(0x200f917c,0xa02,in_stack_000000cc), iVar2 == 0)) &&
          (iVar2 = FUN_0c03d4d4(0x200f917c,0xa18,&stack0x0000005c), iVar2 == 0)) &&
         ((iVar2 = FUN_0c03d4d4(0x200f917c,0xa19,&stack0x00000060), iVar2 == 0 &&
          (iVar2 = FUN_0c03d4d4(0x200f917c,0xa1a,&stack0x00000064), iVar2 == 0)))) &&
        (iVar2 = FUN_0c03d4d4(0x200f917c,0xa1c,&stack0x00000044), iVar2 == 0)) &&
       (((iVar2 = FUN_0c03d4d4(0x200f917c,0xa1d,&stack0x00000048), iVar2 == 0 &&
         (iVar2 = FUN_0c03d4d4(0x200f917c,0xa1e,&stack0x0000004c), iVar2 == 0)) &&
        ((iVar2 = FUN_0c03d556(0x200f917c,0xa1f,1), iVar2 == 0 &&
         (((iVar2 = FUN_0c03d4d4(0x200f917c,0xa20,&stack0x00000050), iVar2 == 0 &&
           (iVar2 = FUN_0c03d4d4(0x200f917c,0xa21,&stack0x00000054), iVar2 == 0)) &&
          (iVar2 = FUN_0c03d4d4(0x200f917c,0xa22,&stack0x00000058), iVar2 == 0)))))))) {
      uVar5 = (uint)*(ushort *)(unaff_r4 + 0xe);
      if ((uVar5 - 0xd < 3) || (uVar5 - 0x15 < 4)) {
        uVar8 = FUN_0c03cdb4(*(undefined1 *)(unaff_r4 + 0x1c),*(char *)(unaff_r4 + 0x1d) == '\x01');
        uVar7 = (uint)uVar8;
        iVar2 = (int)((ulonglong)uVar8 >> 0x20) << 0xf;
      }
      else {
        iVar2 = 0;
        uVar7 = 0;
      }
      uVar8 = FUN_0c03c948(uVar5,iVar2,uVar7);
      iVar2 = FUN_0c03d556(0x200f917c,0xa25,
                 uVar7 | in_stack_0000002c | uStack00000034 << 0x19 | unaff_r8 | uVar6 |
                         (uint)((ulonglong)uVar8 >> 0x20) | (uint)uVar8);
      if ((((iVar2 == 0) &&
           ((*(int *)(unaff_r4 + 0x20) == 0 || (iVar2 = FUN_0c03d556(0x200f917c,0xa51), iVar2 == 0)))) &&
          ((*(int *)(unaff_r4 + 0x24) == 0 || (iVar2 = FUN_0c03d556(0x200f917c,0xa53), iVar2 == 0)))) &&
         (((iVar2 = FUN_0c03d556(0x200f917c,0xa27,0), iVar2 == 0 &&
           (iVar2 = FUN_0c03d556(0x200f917c,0xa29,*(undefined4 *)(unaff_r4 + 0x18)), iVar2 == 0)) &&
          (iVar2 = FUN_0c03d556(0x200f917c,0xa34), iVar2 == 0)))) {
        uVar5 = uStack00000030;
        if (uStack00000030 != 0) {
          uVar5 = 1;
        }
        uVar6 = *(uint *)(unaff_r4 + 8);
        if ((ushort)(*(short *)(unaff_r4 + 0xe) - 0x76U) < 6) {
          uVar6 = (int)uVar6 / 3 << 2;
        }
        iVar2 = FUN_0c03d556(0x200f917c,0xa2b,uVar5 << 0x1c | uVar6);
        if ((((iVar2 == 0) &&
             (iVar2 = FUN_0c03d556(0x200f917c,0xa2d,in_stack_00000008 | in_stack_0000000c << 0x10), iVar2 == 0
             )) && ((iVar2 = FUN_0c03d556(0x200f917c,0xa2f,in_stack_00000004 | in_stack_00000014 << 0x10),
                    iVar2 == 0 &&
                    ((iVar2 = FUN_0c03d1bc(in_stack_00000020,in_stack_00000024,in_stack_00000028,
                                           in_stack_0000001c), iVar2 == 0 &&
                     (iVar2 = FUN_0c03d556(0x200f917c,0xe02,0x710), iVar2 == 0)))))) &&
           (iVar2 = FUN_0c03d556(0x200f917c,0xf00,0x710), iVar2 == 0)) {
          if (iRam200f98f8 == 0) {
            iVar2 = FUN_0c03d5d8();
          }
          uRam200f9954 = 0;
          uRam200f9950 = 0;
          uRam200f9962 = 0;
        }
      }
    }
  }
  return iVar2;
}


