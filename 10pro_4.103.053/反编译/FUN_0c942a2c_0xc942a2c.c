// FUN_0c942a2c @ 0xc942a2c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c942aa4) */
/* WARNING: Removing unreachable block (ram,0x0c942aa8) */
/* WARNING: Removing unreachable block (ram,0x0c942afa) */
/* WARNING: Removing unreachable block (ram,0x0c942ace) */
/* WARNING: Removing unreachable block (ram,0x0c942af8) */
/* WARNING: Removing unreachable block (ram,0x0c942b06) */
/* WARNING: Removing unreachable block (ram,0x0c942b26) */
/* WARNING: Removing unreachable block (ram,0x0c942b2e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c942a2c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int unaff_r7;
  int iVar6;
  undefined4 uVar7;
  
  piVar1 = _FUN_0c942ab4;
  uVar3 = (uint)*(byte *)(param_3 + 3);
  iVar6 = unaff_r7 + 0x38;
  iVar5 = uRam00000118 + 0x194;
  uVar7 = 0xd8;
  uVar2 = FUN_0ca420f4(*_FUN_0c942ab4 + 0x1600);
  if (uVar2 != 0) {
    iVar4 = *piVar1;
    uVar2 = FUN_0ca42108(iVar4 + 0x1600,*(undefined4 *)(iVar4 + 0x160c),0x11,0x22,param_4,uVar7,
                         uVar3,iVar5,iVar6);
    *(uint *)(iVar4 + 0x160c) = *(int *)(iVar4 + 0x160c) + uVar2;
    uVar2 = uVar2 & 0xffff;
  }
  return uVar2;
}


