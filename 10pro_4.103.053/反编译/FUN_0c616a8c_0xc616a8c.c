// FUN_0c616a8c @ 0xc616a8c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8eeab4) */

int FUN_0c616a8c(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_12c [4];
  undefined *puStack_128;
  undefined4 uStack_124;
  undefined4 uStack_18;
  
  if (param_2 != 0) {
    if (*(char *)(param_1 + 0x238) != '\0') {
      uStack_18 = 0x2cdc6814;
      FUN_0ca4ef40(6,0,0x2cc4a95c,0x2cc4a27c);
    }
    uStack_18 = 0x2cdc6814;
    FUN_0ca4ef40(6,0,0x2cc4a994,0x2cc4a27c);
    *(undefined1 *)(param_1 + 0x238) = 1;
    func_0x0c596e18(0x201055d4,0,0x200);
    uVar2 = *(uint *)(param_1 + 0x4e4);
    if (0x1ff < uVar2) {
      uVar2 = 0x200;
    }
    func_0x0c595e30(0x201055d4,param_1 + 0x2e2,uVar2);
    func_0x0c596e18(auStack_12c,0,0x114);
    auStack_12c[0] = 6;
    puStack_128 = &UNK_0c616e99;
    uStack_124 = 0;
    iVar1 = FUN_0c8ee16c(auStack_12c,1,0xc616971,0);
    return -(uint)(iVar1 == 0);
  }
  uStack_18 = 0x2cdc6814;
  iVar1 = FUN_0ca4ef40(3,0,0x2cc4a934,0x2cc4a27c);
  return iVar1;
}


