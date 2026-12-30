// FUN_0c39d348 @ 0xc39d348  (thumb)

undefined4 FUN_0c39d348(int param_1,undefined4 param_2,uint param_3,uint param_4,undefined4 param_5)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  int iStack_70;
  int iStack_6c;
  int *apiStack_64 [3];
  uint uStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  
  func_0x0c4349c0(&uStack_58,0,0x10);
  uVar6 = 0;
  do {
    uVar3 = 1 << (uVar6 - 0x20 & 0xff) | 1U >> (0x20 - uVar6 & 0xff);
    uVar2 = 1 << (uVar6 & 0xff);
    if ((param_3 & uVar2) != 0 || (param_4 & uVar3) != 0) {
      uStack_50 = param_5;
      puStack_38 = (undefined4 *)param_5;
      uStack_34 = uStack_4c;
      uStack_58 = uVar2;
      uStack_54 = uVar3;
      uStack_48 = uVar2;
      uStack_44 = uVar3;
      uStack_40 = uVar2;
      uStack_3c = uVar3;
      FUN_0c38eb08(apiStack_64,param_1 + 0x4c,&uStack_48);
      piVar1 = apiStack_64[0];
      iStack_70 = apiStack_64[0][2];
      iStack_6c = apiStack_64[0][3];
      uVar2 = FUN_0c452ae0(&iStack_70,8);
      piVar1[1] = uVar2;
      uVar3 = *(uint *)(param_1 + 0x50);
      if (uVar3 == 0) {
LAB_0c39d4a6:
        fVar10 = (float)(*(int *)(param_1 + 0x58) + 1);
        fVar11 = (float)uVar3 * *(float *)(param_1 + 0x5c);
        if ((fVar10 != fVar11 && fVar10 < fVar11 == (NAN(fVar10) || NAN(fVar11))) || (uVar3 == 0)) {
          if (uVar3 < 3) {
            uVar2 = 0;
          }
          else if ((uVar3 - 1 & uVar3) == 0) {
            uVar2 = 1;
          }
          else {
            uVar2 = 0;
          }
          uVar3 = (uVar2 ^ 1) + uVar3 * 2;
          fVar10 = (float)FUN_0c488238(fVar10 / *(float *)(param_1 + 0x5c));
          uVar2 = (uint)(0.0 < fVar10) * (int)fVar10;
          if (uVar2 < uVar3) {
            uVar2 = uVar3;
          }
          watchface_resume_update_data(param_1 + 0x4c,uVar2);
        }
        uVar9 = *(uint *)(param_1 + 0x50);
        uVar3 = piVar1[1];
        uVar2 = uVar9 - 1;
        if ((uVar9 & uVar2) == 0) {
          uVar3 = uVar3 & uVar2;
        }
        else if (uVar9 <= uVar3) {
          uVar3 = uVar3 - uVar9 * (uVar3 / uVar9);
        }
        piVar4 = *(int **)(*(int *)(param_1 + 0x4c) + uVar3 * 4);
        if (piVar4 == (int *)0x0) {
          *piVar1 = *(int *)(param_1 + 0x54);
          *(int **)(param_1 + 0x54) = piVar1;
          *(int *)(*(int *)(param_1 + 0x4c) + uVar3 * 4) = param_1 + 0x54;
          if (*piVar1 != 0) {
            uVar3 = *(uint *)(*piVar1 + 4);
            if ((uVar9 & uVar2) == 0) {
              uVar3 = uVar3 & uVar2;
            }
            else if (uVar9 <= uVar3) {
              uVar3 = uVar3 - uVar9 * (uVar3 / uVar9);
            }
            *(int **)(*(int *)(param_1 + 0x4c) + uVar3 * 4) = piVar1;
          }
        }
        else {
          *piVar1 = *piVar4;
          *piVar4 = (int)piVar1;
        }
        *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
        apiStack_64[0] = (int *)0x0;
      }
      else {
        uVar9 = uVar3 - 1;
        if ((uVar3 & uVar9) == 0) {
          uVar2 = uVar2 & uVar9;
        }
        else if (uVar3 <= uVar2) {
          uVar2 = uVar2 - uVar3 * (uVar2 / uVar3);
        }
        piVar4 = *(int **)(*(int *)(param_1 + 0x4c) + uVar2 * 4);
        if (piVar4 == (int *)0x0) goto LAB_0c39d4a6;
        do {
          piVar4 = (int *)*piVar4;
          if (piVar4 == (int *)0x0) goto LAB_0c39d4a6;
          uVar5 = piVar4[1];
          if ((uVar3 & uVar9) == 0) {
            uVar5 = uVar5 & uVar9;
          }
          else if (uVar3 <= uVar5) {
            uVar5 = uVar5 - uVar3 * (uVar5 / uVar3);
          }
          if (uVar2 != uVar5) goto LAB_0c39d4a6;
        } while (piVar4[3] != piVar1[3] || piVar4[2] != piVar1[2]);
      }
      piVar1 = apiStack_64[0];
      apiStack_64[0] = (int *)0x0;
      if (piVar1 != (int *)0x0) {
        FUN_0c4908d4(piVar1,0x20);
      }
    }
    uVar6 = uVar6 + 1;
    if (uVar6 == 0x28) {
      uVar8 = *(undefined4 *)(param_1 + 0x240);
      iVar7 = *(int *)(param_1 + 4);
      puStack_38 = (undefined4 *)0x0;
      puStack_38 = (undefined4 *)FUN_0c4916d8(0x18);
      *puStack_38 = 0x2c7460a8;
      puStack_38[2] = uVar8;
      puStack_38[4] = param_3;
      puStack_38[5] = param_4;
      FUN_0c3a09c8(iVar7 + 4,&uStack_48);
      stay_normal(&uStack_48);
      return 0;
    }
  } while( true );
}


