// FUN_0c5785ec @ 0xc5785ec  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c5785ec(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 *puVar4;
  int extraout_r1;
  undefined4 uVar5;
  int extraout_r1_00;
  int extraout_r1_01;
  uint *puVar6;
  int iVar7;
  undefined8 uVar8;
  uint auStack_1a8 [4];
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined1 auStack_180 [30];
  ushort uStack_162;
  
  puVar6 = auStack_1a8;
  auStack_1a8[0] = 0;
  FUN_0ca27eb8(param_1,param_2,0,0);
  if (extraout_r1 < 0) {
    puVar6 = (uint *)FUN_0ca40254();
    auStack_1a8[0] = *puVar6;
    FUN_0ca4ef40(3,0,0x2cc33518,0x2cc331a8);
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
      FUN_0c57835c(param_2,&uStack_198);
      if (*(int *)(param_2 + 0x20) != 0) {
        return 0xfffffffe;
      }
      func_0x0c596e18(auStack_180,0,0x160);
      uVar2 = FUN_0ca28e80(param_1,auStack_180,0x160);
      while (0 < (int)uVar2) {
        if ((int)uVar2 < 0x160) {
          *puVar6 = uVar2;
          FUN_0ca4ef40(3,0,0x2cc3354c,0x2cc331a8);
          return 0xffffffff;
        }
        uVar8 = FUN_0c5780dc(param_2,auStack_180);
        uVar5 = (undefined4)((ulonglong)uVar8 >> 0x20);
        if ((int)uVar8 != 0) {
          *puVar6 = 1;
          FUN_0ca27eb8(param_1,uVar5,0xfffffea0,0xffffffff);
          if (extraout_r1_00 < 0) {
            puVar3 = (uint *)FUN_0ca40254();
            *puVar6 = *puVar3;
            FUN_0ca4ef40(3,0,0x2cc3356c,0x2cc331a8);
            return 0xffffffff;
          }
          uVar8 = FUN_0ca2a76c(param_1,auStack_180,0x160);
          uVar5 = (undefined4)((ulonglong)uVar8 >> 0x20);
          if ((int)uVar8 != 0x160) {
            puVar3 = (uint *)FUN_0ca40254();
            *puVar6 = *puVar3;
            FUN_0ca4ef40(3,0,0x2cc33588,0x2cc331a8);
            return 0xffffffff;
          }
        }
        if (*(int *)(param_2 + 0x20) != 0) {
          return 0xfffffffe;
        }
        if (uStack_162 != 0) {
          uVar2 = (uint)uStack_162 * 0xc;
          if (*(char *)(param_2 + 0x28) == '\0') {
            *puVar6 = 1;
            FUN_0ca27eb8(param_1,uVar5,uVar2,0);
            if (extraout_r1_01 < 0) {
              puVar3 = (uint *)FUN_0ca40254();
              *puVar6 = *puVar3;
              FUN_0ca4ef40(3,0,0x2cc335a0,0x2cc331a8);
              return 0xffffffff;
            }
          }
          else {
            if (0x3ff < uVar2) {
              *puVar6 = uVar2;
              FUN_0ca4ef40(4,0,0x2cc335d4,0x2cc331a8);
              return 0xffffffff;
            }
            puVar6 = (uint *)((int)puVar6 - (uVar2 + 7 & 0xfffffff8));
            iVar1 = FUN_0ca28e80(param_1,puVar6 + 4,uVar2);
            if (uVar2 - iVar1 != 0) {
              puVar4 = (undefined4 *)FUN_0ca40254();
              puVar6[1] = iVar1;
              puVar6[2] = uVar2;
              *puVar6 = *puVar4;
              FUN_0ca4ef40(3,0,0x2cc335f4,0x2cc331a8);
              return 0xffffffff;
            }
            *(undefined4 *)(param_2 + 0x24) = 3;
            if (**(int **)(param_2 + 4) < 0) {
              *(undefined4 *)(param_2 + 0x20) = 0xffffffff;
              return 0xfffffffe;
            }
            if (uStack_162 == 0) {
              *(undefined4 *)(param_2 + 0x20) = 0xfffffffe;
              return 0xfffffffe;
            }
            iVar7 = (uint)uStack_162 * 0xc;
            iVar1 = FUN_0ca2a76c(**(int **)(param_2 + 4),puVar6 + 4,iVar7);
            if (iVar7 - iVar1 != 0) {
              puVar4 = (undefined4 *)FUN_0ca40254();
              *(undefined4 *)(param_2 + 0x20) = *puVar4;
              puVar4 = (undefined4 *)FUN_0ca40254();
              *puVar6 = *puVar4;
              FUN_0ca4ef40(3,0,0x2cc333ec,0x2cc331a8);
            }
          }
          if (*(int *)(param_2 + 0x20) != 0) {
            return 0xfffffffe;
          }
        }
        uVar2 = FUN_0ca28e80(param_1,auStack_180,0x160);
      }
      if (uVar2 == 0) {
        return 0;
      }
      puVar3 = (uint *)FUN_0ca40254();
      *puVar6 = *puVar3;
      FUN_0ca4ef40(3,0,0x2cc335bc,0x2cc331a8);
    }
    else {
      puVar6 = (uint *)FUN_0ca40254();
      auStack_1a8[0] = *puVar6;
      FUN_0ca4ef40(3,0,0x2cc33530,0x2cc331a8);
    }
  }
  return 0xffffffff;
}


