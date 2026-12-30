// FUN_0c462090 @ 0xc462090  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c462090(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  undefined4 auStack_160 [2];
  undefined2 uStack_158;
  int iStack_154;
  
  iVar1 = unaff_r6 >> 0xb;
  if (!SBORROW4(unaff_r4,0xd2)) {
    *(undefined4 *)(unaff_r7 + 0x10) = param_4;
    *(int *)(unaff_r7 + 0x18) = unaff_r4;
    uVar3 = FUN_0c134b24(unaff_r7 + 0xc,param_2,unaff_r4 >> 0xd);
    FUN_0c130d20(6,0x2cb9c400,uRam0c462094,_FUN_0c462090);
    return uVar3;
  }
  if (iVar1 != 0) {
    FUN_0c130d20(6,0x2cb9c418,0x2cb9d7e0,0x2cd215b8,iVar1);
    iVar2 = FUN_0c31ae94(0x2cb87d88,0);
    if (iVar2 == 0) {
      uVar3 = FUN_0c130d20(6,0x2cb9c43c,0x2cb9d7e0,0x2cd215b8,iVar1);
      return uVar3;
    }
    func_0x0c4c8980(auStack_160,0,0x150);
    auStack_160[0] = 0x91007;
    uStack_158 = 0x10;
    iStack_154 = iVar1;
    uVar3 = FUN_0c9e5204(auStack_160,0);
    return uVar3;
  }
  uVar3 = FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd215b8,0x2cb5cd88);
  return uVar3;
}


