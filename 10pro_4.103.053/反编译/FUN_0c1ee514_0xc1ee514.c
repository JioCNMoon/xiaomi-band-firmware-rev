// FUN_0c1ee514 @ 0xc1ee514  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1db41c) */

undefined4 FUN_0c1ee514(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar1 = FUN_0c347c5c(param_2);
  uVar4 = param_3 + 3;
  uVar5 = uVar4;
  FUN_0ca4ef40(6,0,0x2cbd1ff4,0x2cbcb8a4,0x2cbc4b70,0x2cd7b1f0,uVar1,uVar4);
  uVar2 = FUN_0c1ddcb0(param_2);
  iVar3 = FUN_0c1dd74c(param_2,uVar2,2,uVar4 & 0xffff);
  if (iVar3 == 0) {
    FUN_0ca4ef40(4,0,0x2cbd1200,0x2cbcb8a4,0x2cbc4b70,0x2cd7b1f0,uVar1,uVar5);
  }
  iVar3 = FUN_0c1dd2d4(param_2,uVar2,2);
  if (iVar3 != 0xffff) {
    FUN_0cab2fbc(iVar3,uVar4 & 0xffff);
    iVar3 = FUN_0c348fd4(0x200fe03c);
    if (iVar3 == 0) {
      uVar1 = 0x2ccef414;
    }
    else {
      uVar1 = FUN_0c348ff4(0x200fe03c);
    }
    FUN_0ca4ef40(4,0,0x2cbcc860,0x2cbcb8a4,0x2ccbe3a4,0x2cd78258,uVar1,0x30,0x2cbcc80c);
    FUN_0c349048(0x200fe03c,0x30,param_2);
    return 0;
  }
  uVar1 = FUN_0ca4ef40(3,0,0x2cbd0e60,0x2cbcb8a4,0x2cbc4b70,0x2cd7b1f0);
  return uVar1;
}


