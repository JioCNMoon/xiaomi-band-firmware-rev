// FUN_0c578404 @ 0xc578404  (thumb)

undefined4 FUN_0c578404(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int extraout_r1;
  undefined4 uVar3;
  int extraout_r1_00;
  int extraout_r1_01;
  undefined8 uVar4;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined1 auStack_180 [30];
  ushort uStack_162;
  
  FUN_0ca27eb8(param_1,param_2,0,0,0);
  if (extraout_r1 < 0) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc33518,0x2cc331a8,*puVar2);
  }
  else {
    uStack_198 = 0;
    uStack_194 = 0;
    uStack_190 = 0;
    uStack_18c = 0;
    uStack_188 = 0;
    uStack_184 = 0;
    iVar1 = FUN_0ca28e80(param_1,&uStack_198,0x18);
    if (iVar1 == 0x18) {
      *(undefined4 *)(param_2 + 0xc) = uStack_198;
      *(undefined4 *)(param_2 + 0x10) = uStack_194;
      *(undefined4 *)(param_2 + 0x14) = uStack_190;
      *(undefined4 *)(param_2 + 0x18) = uStack_18c;
      *(undefined4 *)(param_2 + 0x1c) = uStack_188;
      *(undefined4 *)(param_2 + 0x20) = uStack_184;
      if (**(int **)(param_2 + 4) == (*(int **)(param_2 + 4))[1]) {
        return 0xfffffffe;
      }
      func_0x0c596e18(auStack_180,0,0x160);
      iVar1 = FUN_0ca28e80(param_1,auStack_180,0x160);
      while (0 < iVar1) {
        if (iVar1 < 0x160) {
          FUN_0ca4ef40(3,0,0x2cc3354c,0x2cc331a8,iVar1);
          return 0xffffffff;
        }
        uVar4 = FUN_0c578194(param_2,auStack_180);
        uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
        if ((int)uVar4 != 0) {
          FUN_0ca27eb8(param_1,uVar3,0xfffffea0,0xffffffff,1);
          if (extraout_r1_01 < 0) {
            puVar2 = (undefined4 *)FUN_0ca40254();
            FUN_0ca4ef40(3,0,0x2cc3356c,0x2cc331a8,*puVar2);
            return 0xffffffff;
          }
          uVar4 = FUN_0ca2a76c(param_1,auStack_180,0x160);
          uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
          if ((int)uVar4 != 0x160) {
            puVar2 = (undefined4 *)FUN_0ca40254();
            FUN_0ca4ef40(3,0,0x2cc33588,0x2cc331a8,*puVar2);
            return 0xffffffff;
          }
        }
        if (**(int **)(param_2 + 4) == (*(int **)(param_2 + 4))[1]) {
          return 0xfffffffe;
        }
        if (uStack_162 != 0) {
          FUN_0ca27eb8(param_1,uVar3,(uint)uStack_162 * 0xc,0,1);
          if (extraout_r1_00 < 0) {
            puVar2 = (undefined4 *)FUN_0ca40254();
            FUN_0ca4ef40(3,0,0x2cc335a0,0x2cc331a8,*puVar2);
            return 0xffffffff;
          }
          if (**(int **)(param_2 + 4) == (*(int **)(param_2 + 4))[1]) {
            return 0xfffffffe;
          }
        }
        iVar1 = FUN_0ca28e80(param_1,auStack_180,0x160);
      }
      if (iVar1 == 0) {
        return 0;
      }
      puVar2 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc335bc,0x2cc331a8,*puVar2);
    }
    else {
      puVar2 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc33530,0x2cc331a8,*puVar2);
    }
  }
  return 0xffffffff;
}


