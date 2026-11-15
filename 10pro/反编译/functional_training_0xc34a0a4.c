// functional_training @ 0xc34a0a4  (FUN_0c3a2658)

void functional_training(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  code *UNRECOVERED_JUMPTABLE;
  bool bVar8;
  float fVar9;
  undefined4 uStack_40;
  ushort uStack_3c;
  undefined4 uStack_38;
  ushort uStack_34;
  uint uStack_30;
  uint uStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  
  if (param_1 != 0) {
    func_0x0c142194(&uStack_30);
    uVar2 = uStack_30 * 0x3e01;
    iVar5 = uStack_2c +
            ((((uStack_2c << 5 | uStack_30 >> 0x1b) - uStack_2c) -
             (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
    uVar6 = (int)fStack_28 / 1000;
    uVar7 = uStack_30 * 0xf8040;
    bVar8 = CARRY4(uStack_30 * 999999,uStack_30);
    uVar1 = uStack_30 * 1000000;
    uStack_30 = uVar1 + uVar6;
    uStack_2c = uStack_2c +
                (((iVar5 * 0x40 | uVar2 >> 0x1a) - iVar5) - (uint)(uVar7 < uVar2)) + (uint)bVar8 +
                ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar1,uVar6);
    if (*(char *)(param_1 + 0xd1) != '\0') {
      func_0x0c14a59c(0,param_1 + 0x98,&UNK_0c40a0a5,param_1,*(uint *)(param_1 + 0xc0) / 100,0);
    }
    uVar6 = *(uint *)(param_1 + 0x1d8);
    uVar2 = *(uint *)(param_1 + 0x1dc);
    if ((uStack_2c < uVar2 || uVar2 - uStack_2c < (uint)(uStack_30 <= uVar6)) ||
       ((uint)(uStack_30 - uVar6 < 90000) <= -((uStack_2c - uVar2) - (uint)(uStack_30 < uVar6)))) {
      puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x150) + 0xc);
      (**(code **)*puVar3)(puVar3,1);
      piVar4 = *(int **)(*(int *)(param_1 + 0x150) + 0xc);
      (**(code **)(*piVar4 + 8))(piVar4,*(undefined4 *)(*(int *)(param_1 + 0x150) + 4));
      piVar4 = *(int **)(*(int *)(param_1 + 0x150) + 0xc);
      UNRECOVERED_JUMPTABLE = *(code **)(*piVar4 + 0xc);
      if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
        (*UNRECOVERED_JUMPTABLE)(piVar4,3);
      }
      uStack_1c = sit_ups(param_1);
      func_0x0c349a7c(param_1,0x11,&uStack_40,6);
      if (*(char *)(param_1 + 0x1e0) == '\x10') {
        uStack_38 = CONCAT22((ushort)((uStack_40._2_2_ & 0xff) << 8) | uStack_40._2_2_ >> 8,
                             (ushort)((uStack_40 & 0xff) << 8) | (ushort)uStack_40 >> 8);
        uStack_3c = (ushort)((uStack_3c & 0xff) << 8) | uStack_3c >> 8;
      }
      else {
        uStack_38 = uStack_40;
      }
      uStack_34 = uStack_3c;
      func_0x0c349d7c(&uStack_38);
      fVar9 = 32768.0 / *(float *)(param_1 + 0xcc);
      fStack_24 = *(float *)(param_1 + 0xd8) +
                  ((float)(longlong)(int)uStack_38._2_2_ / fVar9) / 57.0;
      fStack_20 = *(float *)(param_1 + 0xdc) +
                  ((float)(longlong)(int)(short)uStack_34 / fVar9) / 57.0;
      fStack_28 = ((float)(longlong)(int)(short)uStack_38 / fVar9) / 57.0 +
                  *(float *)(param_1 + 0xd4);
      puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x150) + 0xc);
      (**(code **)*puVar3)(puVar3,0);
      (**(code **)(param_1 + 0x80))(*(undefined4 *)(param_1 + 0x8c),&uStack_30,0x18);
    }
    return;
  }
  UNRECOVERED_JUMPTABLE = (code *)func_0x0c124180(0x2cb6d4e0,0xb92,0);
                    /* WARNING: Could not recover jumptable at 0x0c34a272. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(UNRECOVERED_JUMPTABLE,UNRECOVERED_JUMPTABLE,0);
  return;
}


