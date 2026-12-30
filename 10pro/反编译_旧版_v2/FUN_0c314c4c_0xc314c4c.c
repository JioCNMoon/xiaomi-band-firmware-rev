// FUN_0c314c4c @ 0xc314c4c  (FUN_0c3a2658)

int FUN_0c314c4c(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_198 [104];
  int iStack_130;
  undefined1 auStack_118 [260];
  
  iVar4 = *(int *)(param_1 + 0x1c);
  if ((param_2 == (undefined4 *)0x0) || (iVar4 == 0)) {
    func_0x0c130d20(3,0x2cb5c228,0x2cd00ed0,0x2d0,param_2,iVar4);
    iVar1 = -0x16;
  }
  else {
    iVar1 = func_0x0c313ddc(iVar4,auStack_198);
    if (iVar1 < 0) {
      func_0x0c130d20(3,0x2cb5c25c,0x2cd00ed0,0x2d8);
      return iVar1;
    }
    uVar2 = func_0x0c12a8bc(auStack_118,0x100,0x2cb5c644,*(undefined4 *)(iVar4 + 0x164),auStack_198)
    ;
    if (uVar2 < 0x100) {
      func_0x0c130d20(6,0x2cb5c2bc,0x2cd00ed0,0x2e4,auStack_198);
      iVar3 = func_0x0c314bb0(auStack_118);
      iVar1 = 0;
      param_2[1] = iStack_130 + iVar3;
      *param_2 = *(undefined4 *)(iVar4 + 0x200);
    }
    else {
      func_0x0c130d20(3,0x2cb5c288,0x2cd00ed0,0x2df,*(undefined4 *)(iVar4 + 0x164),auStack_198);
      iVar1 = -0x24;
    }
  }
  return iVar1;
}


