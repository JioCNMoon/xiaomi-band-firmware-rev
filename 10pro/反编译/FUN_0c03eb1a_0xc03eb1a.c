// FUN_0c03eb1a @ 0xc03eb1a  (thumb)

int FUN_0c03eb1a(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                undefined4 param_5,uint param_6,uint param_7,int param_8,undefined4 param_9,
                int param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
                undefined4 param_14,undefined4 param_15,uint param_16,int param_17,int param_18)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r8;
  uint unaff_r10;
  undefined8 uVar4;
  
  iVar1 = FUN_0c03d556(param_1,param_2,param_3 | *(uint *)(unaff_r5 + 0x764));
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
                 uVar2 | param_16 | param_18 << 0x19 | unaff_r8 | unaff_r10 |
                         (uint)((ulonglong)uVar4 >> 0x20) | (uint)uVar4);
      if ((((iVar1 == 0) &&
           ((*(int *)(unaff_r4 + 0x20) == 0 || (iVar1 = FUN_0c03d556(0x200f917c,0xa51), iVar1 == 0)))) &&
          ((*(int *)(unaff_r4 + 0x24) == 0 || (iVar1 = FUN_0c03d556(0x200f917c,0xa53), iVar1 == 0)))) &&
         (((iVar1 = FUN_0c03d556(0x200f917c,0xa27,0), iVar1 == 0 &&
           (iVar1 = FUN_0c03d556(0x200f917c,0xa29,*(undefined4 *)(unaff_r4 + 0x18)), iVar1 == 0)) &&
          (iVar1 = FUN_0c03d556(0x200f917c,0xa34), iVar1 == 0)))) {
        if (param_17 != 0) {
          param_17 = 1;
        }
        uVar3 = *(uint *)(unaff_r4 + 8);
        if ((ushort)(*(short *)(unaff_r4 + 0xe) - 0x76U) < 6) {
          uVar3 = (int)uVar3 / 3 << 2;
        }
        iVar1 = FUN_0c03d556(0x200f917c,0xa2b,param_17 << 0x1c | uVar3);
        if ((((iVar1 == 0) && (iVar1 = FUN_0c03d556(0x200f917c,0xa2d,param_7 | param_8 << 0x10), iVar1 == 0))
            && ((iVar1 = FUN_0c03d556(0x200f917c,0xa2f,param_6 | param_10 << 0x10), iVar1 == 0 &&
                ((iVar1 = FUN_0c03d1bc(param_13,param_14,param_15,param_12), iVar1 == 0 &&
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


