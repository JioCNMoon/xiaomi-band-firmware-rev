// FUN_0c317d60 @ 0xc317d60  (thumb)

bool FUN_0c317d60(int param_1)

{
  longlong lVar1;
  longlong lVar2;
  int *piVar3;
  byte bVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  bool bVar12;
  undefined8 uVar13;
  undefined8 uStack_a0;
  undefined1 auStack_94 [32];
  byte abStack_74 [32];
  int *apiStack_54 [12];
  
  iVar5 = FUN_0c128bec(apiStack_54);
  piVar3 = apiStack_54[0];
  if (iVar5 == 0) {
    for (; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      abStack_74[0] = 0;
      pcVar6 = (char *)piVar3[1];
      if ((((*pcVar6 != 'l') || (pcVar6[1] != 'o')) || (bVar4 = 0, pcVar6[2] != '\0')) &&
         ((iVar5 = hDh(pcVar6,abStack_74), bVar4 = abStack_74[0], iVar5 == 0 &&
          (FUN_0c130d20(6,0x2cb5dea0,0x2cd0119c,0x6c,piVar3[1],abStack_74[0]), bVar4 = abStack_74[0]
          , (int)((uint)abStack_74[0] << 0x1d) < 0)))) {
        FUN_0c128d78(apiStack_54[0]);
        puVar11 = *(uint **)(param_1 + 0x1850);
        func_0x0c4c8980(apiStack_54,0,0x2c);
        gatts_miwear_read_request_callback(auStack_94,0x20);
        iVar5 = FUN_0c134b54(auStack_94,0x2cb5b748,apiStack_54);
        if (iVar5 == 0) {
          FUN_0c130d20(3,0x2cb5debc,0x2cd0117c,0x20a,auStack_94);
          return false;
        }
        uStack_a0 = FUN_0c131664(0);
        uVar13 = FUN_0c134b24(apiStack_54);
        iVar5 = (int)((ulonglong)uVar13 >> 0x20);
        bVar12 = (uint)uStack_a0 < (uint)uVar13;
        if ((int)((uStack_a0._4_4_ - iVar5) - (uint)bVar12) < 0 !=
            (SBORROW4(uStack_a0._4_4_,iVar5) != SBORROW4(uStack_a0._4_4_ - iVar5,(uint)bVar12))) {
          uVar7 = FUN_0c134990(&uStack_a0);
          FUN_0c130f94(abStack_74,0x20,0x2cb5b748,uVar7);
          FUN_0c130d20(3,0x2cb5dee0,0x2cd0117c,0x211,abStack_74,auStack_94);
        }
        if ((puVar11[2] == 0 && puVar11[3] == 0) ||
           (lVar2 = uStack_a0 - *(longlong *)(puVar11 + 2), lVar1 = uStack_a0,
           -(int)((ulonglong)lVar2 >> 0x20) < (int)(uint)(0x15180 < (uint)lVar2))) {
          puVar11[10] = 0;
          FUN_0c319430(param_1);
          lVar1 = uStack_a0;
        }
        uStack_a0._4_4_ = (int)((ulonglong)lVar1 >> 0x20);
        uStack_a0._0_4_ = (uint)lVar1;
        if (*(uint *)(param_1 + 0xe10) <= puVar11[10]) {
          return false;
        }
        uVar9 = *puVar11;
        uVar8 = puVar11[1];
        uVar10 = *(int *)(param_1 + 0xe1c) * 0x278d00;
        iVar5 = uVar8 + CARRY4(uVar10,uVar9);
        bVar12 = uVar10 + uVar9 < (uint)uStack_a0;
        if ((int)((iVar5 - uStack_a0._4_4_) - (uint)bVar12) < 0 !=
            (SBORROW4(iVar5,uStack_a0._4_4_) != SBORROW4(iVar5 - uStack_a0._4_4_,(uint)bVar12))) {
          uVar10 = *(int *)(param_1 + 0xe24) * 0x278d00;
          iVar5 = uVar8 + CARRY4(uVar10,uVar9);
          bVar12 = uVar10 + uVar9 < (uint)uStack_a0;
          if ((int)((iVar5 - uStack_a0._4_4_) - (uint)bVar12) < 0 ==
              (SBORROW4(iVar5,uStack_a0._4_4_) != SBORROW4(iVar5 - uStack_a0._4_4_,(uint)bVar12))) {
            return *(uint *)(*(int *)(param_1 + 0x1850) + 0x2c) < *(uint *)(param_1 + 0xe20);
          }
          uVar10 = *(int *)(param_1 + 0xe2c) * 0x278d00;
          iVar5 = uVar8 + CARRY4(uVar10,uVar9);
          bVar12 = uVar10 + uVar9 < (uint)uStack_a0;
          if ((int)((iVar5 - uStack_a0._4_4_) - (uint)bVar12) < 0 ==
              (SBORROW4(iVar5,uStack_a0._4_4_) != SBORROW4(iVar5 - uStack_a0._4_4_,(uint)bVar12))) {
            return *(uint *)(*(int *)(param_1 + 0x1850) + 0x2c) < *(uint *)(param_1 + 0xe28);
          }
          uVar10 = *(int *)(param_1 + 0xe18) * 0x1e13380;
          iVar5 = uVar8 + CARRY4(uVar10,uVar9);
          bVar12 = uVar10 + uVar9 < (uint)uStack_a0;
          if ((int)((iVar5 - uStack_a0._4_4_) - (uint)bVar12) < 0 ==
              (SBORROW4(iVar5,uStack_a0._4_4_) != SBORROW4(iVar5 - uStack_a0._4_4_,(uint)bVar12))) {
            return *(uint *)(*(int *)(param_1 + 0x1850) + 0x2c) < *(uint *)(param_1 + 0xe30);
          }
        }
        return true;
      }
      abStack_74[0] = bVar4;
    }
    FUN_0c128d78(apiStack_54[0]);
  }
  else {
    FUN_0c130d20(3,0x2cb5de80,0x2cd0119c,0x5f);
  }
  return false;
}


