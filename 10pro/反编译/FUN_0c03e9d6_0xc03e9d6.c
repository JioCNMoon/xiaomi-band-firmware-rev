// FUN_0c03e9d6 @ 0xc03e9d6  (thumb)

int FUN_0c03e9d6(void)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int in_r3;
  uint uVar7;
  uint uVar8;
  int unaff_r4;
  int unaff_r10;
  uint uVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 unaff_d8;
  undefined8 uVar14;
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
  float in_stack_00000044;
  float in_stack_00000048;
  float in_stack_0000004c;
  float in_stack_00000050;
  float in_stack_00000054;
  float in_stack_00000058;
  float in_stack_0000005c;
  float in_stack_00000060;
  float in_stack_00000064;
  float in_stack_00000068;
  float in_stack_0000006c;
  float in_stack_00000070;
  float in_stack_00000074;
  float in_stack_00000078;
  float in_stack_0000007c;
  float in_stack_00000080;
  float in_stack_00000084;
  float in_stack_00000088;
  undefined4 in_stack_000000cc;
  
  if (*(char *)(in_r3 + 0x7e6) == '\0') {
    uVar6 = 0x100;
  }
  else if ((char)uRam200f9962 == '\x01') {
    uVar6 = 0x100;
  }
  else {
    uVar6 = 0x1000100;
  }
  iVar3 = FUN_0c03dca4();
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = FUN_0c03cdd0(&stack0x00000068);
  if (iVar3 == 0) {
    return 1;
  }
  fVar11 = in_stack_00000080 + in_stack_00000084;
  in_stack_0000005c = (in_stack_00000068 + in_stack_0000006c) * 0.5;
  in_stack_00000060 = (in_stack_00000074 + in_stack_00000078) * 0.5;
  in_stack_00000064 = in_stack_00000088 + fVar11 * 0.5;
  fVar13 = (float)((ulonglong)unaff_d8 >> 0x20);
  fVar12 = (float)unaff_d8;
  if (unaff_r10 == 0x1000) {
    in_stack_0000005c =
         in_stack_0000005c + -fVar11 * 0.25 + in_stack_00000070 + -in_stack_00000088 * 0.5;
    in_stack_00000044 = in_stack_00000068 + -in_stack_00000080 * 0.5;
    in_stack_00000050 = in_stack_0000006c + -in_stack_00000084 * 0.5;
LAB_0c03e9a0:
    in_stack_00000060 = in_stack_00000060 + in_stack_0000007c;
    in_stack_00000054 = in_stack_00000078;
    in_stack_00000048 = in_stack_00000074;
  }
  else {
    if (unaff_r10 != 0x2000) {
      in_stack_0000005c = in_stack_0000005c + in_stack_00000070;
      in_stack_00000044 = in_stack_00000068;
      in_stack_00000050 = in_stack_0000006c;
      goto LAB_0c03e9a0;
    }
    in_stack_00000054 = in_stack_00000078 + -in_stack_00000084 * 0.5;
    in_stack_00000044 = in_stack_00000068 + -in_stack_00000080 * 0.5;
    in_stack_00000048 = in_stack_00000074 + -in_stack_00000080 * 0.5;
    in_stack_00000050 = in_stack_0000006c + -in_stack_00000084 * 0.5;
    in_stack_0000005c =
         in_stack_0000005c + -fVar11 * 0.25 + in_stack_00000070 + -in_stack_00000088 * 0.5;
    in_stack_00000060 =
         in_stack_00000060 + -fVar11 * 0.25 + in_stack_0000007c + -in_stack_00000088 * 0.5;
  }
  in_stack_00000050 = in_stack_00000050 / fVar13;
  in_stack_00000044 = in_stack_00000044 / fVar13;
  in_stack_0000005c = in_stack_0000005c / fVar13;
  in_stack_00000048 = in_stack_00000048 / fVar12;
  in_stack_00000054 = in_stack_00000054 / fVar12;
  in_stack_00000060 = in_stack_00000060 / fVar12;
  in_stack_0000004c = in_stack_00000080;
  in_stack_00000058 = in_stack_00000084;
  if (*(ushort *)(unaff_r4 + 0x50) == 0) {
LAB_0c03edbc:
    uVar7 = 0x1000;
    goto LAB_0c03eaac;
  }
  uVar7 = *(ushort *)(unaff_r4 + 0x50) - 0x1f00;
  if ((uVar7 & 0xffff) < 5) {
    switch(uVar7) {
    case 0:
      goto LAB_0c03edbc;
    case 1:
      uVar7 = 0x2000;
      break;
    case 2:
      uVar7 = 0x3000;
      break;
    default:
      goto LAB_0c03edc2;
    case 4:
      uVar7 = 0x6000;
    }
  }
  else {
LAB_0c03edc2:
    uVar7 = 0;
  }
LAB_0c03eaac:
  if (unaff_r10 == 0x2000) {
    uVar9 = 0x20000;
  }
  else if (unaff_r10 == 0x3000) {
    uVar9 = 0x30000;
  }
  else {
    uVar9 = (uint)(unaff_r10 == 0x1000) << 0x10;
  }
  sVar2 = *(short *)(unaff_r4 + 0xaa);
  if (sVar2 == 0x1b02) {
    uVar10 = 0x2000000;
  }
  else if (sVar2 == 0x1b03) {
    uVar10 = 0x3000000;
  }
  else {
    uVar10 = (uint)(sVar2 == 0x1b01) << 0x18;
  }
  uVar8 = (uint)*(byte *)(unaff_r4 + 0xc);
  bVar1 = *(byte *)(unaff_r4 + 0xa8);
  iVar3 = FUN_0c03d556(0x200f917c,0xad1,uRam200f98e4 | uRam200f98e8 | uRam200f98dc | uRam200f98e0);
  if (iVar3 == 0) {
    uVar5 = uRam200f9924 | uRam200f9920;
    uVar4 = FUN_0c03cd2c();
    iVar3 = FUN_0c03d556(0x200f917c,0xa00,
               uVar5 | uVar4 | uRam200f98c0 | uRam200f9958 | in_stack_00000010 | in_stack_00000018 |
               uVar7 | uVar10 | 0x81);
    if ((((((iVar3 == 0) && (iVar3 = FUN_0c03d556(0x200f917c,0xa02,in_stack_000000cc), iVar3 == 0)) &&
          (iVar3 = FUN_0c03d4d4(0x200f917c,0xa18,&stack0x0000005c), iVar3 == 0)) &&
         ((iVar3 = FUN_0c03d4d4(0x200f917c,0xa19,&stack0x00000060), iVar3 == 0 &&
          (iVar3 = FUN_0c03d4d4(0x200f917c,0xa1a,&stack0x00000064), iVar3 == 0)))) &&
        (iVar3 = FUN_0c03d4d4(0x200f917c,0xa1c,&stack0x00000044), iVar3 == 0)) &&
       (((iVar3 = FUN_0c03d4d4(0x200f917c,0xa1d,&stack0x00000048), iVar3 == 0 &&
         (iVar3 = FUN_0c03d4d4(0x200f917c,0xa1e,&stack0x0000004c), iVar3 == 0)) &&
        ((iVar3 = FUN_0c03d556(0x200f917c,0xa1f,1), iVar3 == 0 &&
         (((iVar3 = FUN_0c03d4d4(0x200f917c,0xa20,&stack0x00000050), iVar3 == 0 &&
           (iVar3 = FUN_0c03d4d4(0x200f917c,0xa21,&stack0x00000054), iVar3 == 0)) &&
          (iVar3 = FUN_0c03d4d4(0x200f917c,0xa22,&stack0x00000058), iVar3 == 0)))))))) {
      uVar7 = (uint)*(ushort *)(unaff_r4 + 0xe);
      if ((uVar7 - 0xd < 3) || (uVar7 - 0x15 < 4)) {
        uVar14 = FUN_0c03cdb4(*(undefined1 *)(unaff_r4 + 0x1c),*(char *)(unaff_r4 + 0x1d) == '\x01')
        ;
        uVar10 = (uint)uVar14;
        iVar3 = (int)((ulonglong)uVar14 >> 0x20) << 0xf;
      }
      else {
        iVar3 = 0;
        uVar10 = 0;
      }
      uVar14 = FUN_0c03c948(uVar7,iVar3,uVar10);
      iVar3 = FUN_0c03d556(0x200f917c,0xa25,
                 uVar10 | in_stack_0000002c | (uint)bVar1 << 0x19 | uVar6 | uVar9 |
                          (uint)((ulonglong)uVar14 >> 0x20) | (uint)uVar14);
      if ((((iVar3 == 0) &&
           ((*(int *)(unaff_r4 + 0x20) == 0 || (iVar3 = FUN_0c03d556(0x200f917c,0xa51), iVar3 == 0)))) &&
          ((*(int *)(unaff_r4 + 0x24) == 0 || (iVar3 = FUN_0c03d556(0x200f917c,0xa53), iVar3 == 0)))) &&
         (((iVar3 = FUN_0c03d556(0x200f917c,0xa27,0), iVar3 == 0 &&
           (iVar3 = FUN_0c03d556(0x200f917c,0xa29,*(undefined4 *)(unaff_r4 + 0x18)), iVar3 == 0)) &&
          (iVar3 = FUN_0c03d556(0x200f917c,0xa34), iVar3 == 0)))) {
        if (uVar8 != 0) {
          uVar8 = 1;
        }
        uVar6 = *(uint *)(unaff_r4 + 8);
        if ((ushort)(*(short *)(unaff_r4 + 0xe) - 0x76U) < 6) {
          uVar6 = (int)uVar6 / 3 << 2;
        }
        iVar3 = FUN_0c03d556(0x200f917c,0xa2b,uVar8 << 0x1c | uVar6);
        if ((((iVar3 == 0) &&
             (iVar3 = FUN_0c03d556(0x200f917c,0xa2d,in_stack_00000008 | in_stack_0000000c << 0x10), iVar3 == 0
             )) && ((iVar3 = FUN_0c03d556(0x200f917c,0xa2f,in_stack_00000004 | in_stack_00000014 << 0x10),
                    iVar3 == 0 &&
                    ((iVar3 = FUN_0c03d1bc(in_stack_00000020,in_stack_00000024,in_stack_00000028,
                                           in_stack_0000001c), iVar3 == 0 &&
                     (iVar3 = FUN_0c03d556(0x200f917c,0xe02,0x710), iVar3 == 0)))))) &&
           (iVar3 = FUN_0c03d556(0x200f917c,0xf00,0x710), iVar3 == 0)) {
          if (iRam200f98f8 == 0) {
            iVar3 = FUN_0c03d5d8();
          }
          uRam200f9954 = 0;
          uRam200f9950 = 0;
          uRam200f9962 = 0;
        }
      }
    }
  }
  return iVar3;
}


