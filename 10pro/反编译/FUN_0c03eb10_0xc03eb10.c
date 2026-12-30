// FUN_0c03eb10 @ 0xc03eb10  (thumb)

int FUN_0c03eb10(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int unaff_r4;
  uint unaff_r8;
  uint unaff_r10;
  undefined8 uVar4;
  uint in_stack_00000004;
  uint in_stack_00000008;
  int in_stack_0000000c;
  int in_stack_00000014;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  uint in_stack_0000002c;
  int in_stack_00000030;
  int in_stack_00000034;
  
  iVar1 = FUN_0c03d556();
  if (iVar1 == 0) {
    FUN_0c03cd2c();
    iVar1 = FUN_0c03d556();
    if ((((((iVar1 == 0) && (iVar1 = FUN_0c03d556(), iVar1 == 0)) && (iVar1 = FUN_0c03d4d4(), iVar1 == 0)) &&
         ((iVar1 = FUN_0c03d4d4(), iVar1 == 0 && (iVar1 = FUN_0c03d4d4(), iVar1 == 0)))) && (iVar1 = FUN_0c03d4d4(), iVar1 == 0))
       && (((iVar1 = FUN_0c03d4d4(), iVar1 == 0 && (iVar1 = FUN_0c03d4d4(), iVar1 == 0)) &&
           ((iVar1 = FUN_0c03d556(), iVar1 == 0 &&
            (((iVar1 = FUN_0c03d4d4(), iVar1 == 0 && (iVar1 = FUN_0c03d4d4(), iVar1 == 0)) && (iVar1 = FUN_0c03d4d4(), iVar1 == 0)
             ))))))) {
      uVar3 = (uint)*(ushort *)(unaff_r4 + 0xe);
      if ((uVar3 - 0xd < 3) || (uVar3 - 0x15 < 4)) {
        uVar4 = FUN_0c03cdb4(*(undefined1 *)(unaff_r4 + 0x1c),*(char *)(unaff_r4 + 0x1d) == '\x01');
        uVar2 = (uint)uVar4;
        iVar1 = (int)((ulonglong)uVar4 >> 0x20) << 0xf;
      }
      else {
        iVar1 = 0;
        uVar2 = 0;
      }
      uVar4 = FUN_0c03c948(uVar3,iVar1,uVar2);
      iVar1 = FUN_0c03d556(0x200f917c,0xa25,
                 uVar2 | in_stack_0000002c | in_stack_00000034 << 0x19 | unaff_r8 | unaff_r10 |
                         (uint)((ulonglong)uVar4 >> 0x20) | (uint)uVar4);
      if ((((iVar1 == 0) &&
           ((*(int *)(unaff_r4 + 0x20) == 0 || (iVar1 = FUN_0c03d556(0x200f917c,0xa51), iVar1 == 0)))) &&
          ((*(int *)(unaff_r4 + 0x24) == 0 || (iVar1 = FUN_0c03d556(0x200f917c,0xa53), iVar1 == 0)))) &&
         (((iVar1 = FUN_0c03d556(0x200f917c,0xa27,0), iVar1 == 0 &&
           (iVar1 = FUN_0c03d556(0x200f917c,0xa29,*(undefined4 *)(unaff_r4 + 0x18)), iVar1 == 0)) &&
          (iVar1 = FUN_0c03d556(0x200f917c,0xa34), iVar1 == 0)))) {
        if (in_stack_00000030 != 0) {
          in_stack_00000030 = 1;
        }
        uVar3 = *(uint *)(unaff_r4 + 8);
        if ((ushort)(*(short *)(unaff_r4 + 0xe) - 0x76U) < 6) {
          uVar3 = (int)uVar3 / 3 << 2;
        }
        iVar1 = FUN_0c03d556(0x200f917c,0xa2b,in_stack_00000030 << 0x1c | uVar3);
        if ((((iVar1 == 0) &&
             (iVar1 = FUN_0c03d556(0x200f917c,0xa2d,in_stack_00000008 | in_stack_0000000c << 0x10), iVar1 == 0
             )) && ((iVar1 = FUN_0c03d556(0x200f917c,0xa2f,in_stack_00000004 | in_stack_00000014 << 0x10),
                    iVar1 == 0 &&
                    ((iVar1 = FUN_0c03d1bc(in_stack_00000020,in_stack_00000024,in_stack_00000028,
                                           in_stack_0000001c), iVar1 == 0 &&
                     (iVar1 = FUN_0c03d556(0x200f917c,0xe02,0x710), iVar1 == 0)))))) &&
           (iVar1 = FUN_0c03d556(0x200f917c,0xf00,0x710), iVar1 == 0)) {
          if (iRam200f98f8 == 0) {
            iVar1 = FUN_0c03d5d8();
          }
          uRam200f9954 = 0;
          uRam200f9950 = 0;
          uRam200f9962 = 0;
        }
      }
    }
  }
  return iVar1;
}


