// FUN_0c349e68 @ 0xc349e68  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c349e68(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  code *pcVar8;
  bool bVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  ushort uStack_50;
  ushort uStack_4e;
  ushort uStack_4c;
  undefined4 uStack_48;
  ushort uStack_44;
  uint uStack_40;
  int iStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  
  if (param_1 != 0) {
    FUN_0c142194(&uStack_40);
    uVar1 = uStack_40 * 0x3e01;
    iVar6 = iStack_3c +
            ((((iStack_3c << 5 | uStack_40 >> 0x1b) - iStack_3c) -
             (uint)(uStack_40 * 0x20 < uStack_40)) * 0x200 | uStack_40 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_40 * 0x3e00,uStack_40);
    uVar2 = (int)fStack_38 / 1000;
    uVar7 = uStack_40 * 0xf8040;
    bVar9 = CARRY4(uStack_40 * 999999,uStack_40);
    uVar3 = uStack_40 * 1000000;
    uStack_40 = uVar3 + uVar2;
    iStack_3c = iStack_3c +
                (((iVar6 * 0x40 | uVar1 >> 0x1a) - iVar6) - (uint)(uVar7 < uVar1)) + (uint)bVar9 +
                ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar3,uVar2);
    if (*(char *)(param_1 + 0x61) != '\0') {
      FUN_0c14a59c(0,param_1 + 0x28,&UNK_0c409e69,param_1,*(uint *)(param_1 + 0x50) / 100,0);
    }
    puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x150) + 0xc);
    (**(code **)*puVar4)(puVar4,1);
    piVar5 = *(int **)(*(int *)(param_1 + 0x150) + 0xc);
    (**(code **)(*piVar5 + 8))(piVar5,*(undefined4 *)(*(int *)(param_1 + 0x150) + 4));
    piVar5 = *(int **)(*(int *)(param_1 + 0x150) + 0xc);
    pcVar8 = *(code **)(*piVar5 + 0xc);
    if (pcVar8 != (code *)0x0) {
      (*pcVar8)(piVar5,3);
    }
    uStack_2c = sit_ups(param_1);
    uStack_50 = 0;
    uStack_4e = 0;
    uStack_48 = 0;
    uStack_4c = 0;
    uStack_44 = 0;
    FUN_0c349a7c(param_1,0xb,&uStack_50,6);
    if (*(char *)(param_1 + 0x1e0) == '\x10') {
      uStack_48._0_2_ = (ushort)((uStack_50 & 0xff) << 8) | uStack_50 >> 8;
      uStack_48._2_2_ = (ushort)((uStack_4e & 0xff) << 8) | uStack_4e >> 8;
      uStack_44 = (ushort)((uStack_4c & 0xff) << 8) | uStack_4c >> 8;
    }
    else {
      uStack_48._0_2_ = uStack_50;
      uStack_48._2_2_ = uStack_4e;
      uStack_44 = uStack_4c;
    }
    FUN_0c349d7c(&uStack_48);
    iVar6 = uRam201070e8 + 1;
    iRam201070ec = iRam201070ec + (uint)(0xfffffffe < uRam201070e8);
    fVar10 = 32768.0 / *(float *)(param_1 + 0x5c);
    fVar11 = ((float)(longlong)(int)(short)uStack_48._2_2_ * 9.80665) / fVar10;
    fStack_38 = ((float)(longlong)(int)(short)(ushort)uStack_48 * 9.80665) / fVar10;
    fVar10 = ((float)(longlong)(int)(short)uStack_44 * 9.80665) / fVar10;
    bVar9 = uRam201070e8 == 0x3b;
    fStack_30 = fVar10;
    fStack_34 = fVar11;
    uRam201070e8 = iVar6;
    if (bVar9 && iRam201070ec == 0) {
      uVar12 = FUN_0c67ddfc(fStack_38);
      uVar13 = FUN_0c67ddfc(fVar10);
      uVar14 = FUN_0c67ddfc(fVar11);
      FUN_0c130d20(6,0x2cb6d614,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar14,uVar13);
      uRam201070e8 = 0;
      iRam201070ec = 0;
    }
    fStack_38 = *(float *)(param_1 + 100) + fStack_38;
    fStack_34 = *(float *)(param_1 + 0x68) + fStack_34;
    fStack_30 = *(float *)(param_1 + 0x6c) + fStack_30;
    puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x150) + 0xc);
    (**(code **)*puVar4)(puVar4,0);
    (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x1c),&uStack_40,0x18);
    return;
  }
  uRamf7ff4653 = FUN_0c124180(0x2cb6d4e0,0xa84,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


