// FUN_0c193b18 @ 0xc193b18  (thumb)

undefined4 FUN_0c193b18(int param_1,uint *param_2,uint param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  
  uVar3 = *(uint *)(param_1 + 0x150);
  iVar2 = *(int *)(param_1 + 0x154);
  uVar8 = uVar3 & 0xf;
  if (uVar8 == 0) goto LAB_0c193b2e;
  uVar6 = 0x10 - uVar8;
  if (param_3 <= 0x10 - uVar8) {
    uVar6 = param_3;
  }
  iVar7 = param_1 + 0x178;
  iVar9 = iVar7 + uVar8;
  if (uVar6 < 4) {
    if (uVar6 != 0) {
      uVar3 = 0;
      goto LAB_0c193bd6;
    }
  }
  else {
    uVar4 = 4;
    do {
      uVar3 = uVar4;
      *(uint *)(iVar9 + -4 + uVar3) =
           *(uint *)((int)param_2 + (uVar3 - 4)) ^ *(uint *)(iVar9 + -4 + uVar3);
      uVar4 = uVar3 + 4;
    } while (uVar4 <= uVar6);
    if (uVar3 < uVar6) {
LAB_0c193bd6:
      *(byte *)(iVar9 + uVar3) = *(byte *)((int)param_2 + uVar3) ^ *(byte *)(iVar9 + uVar3);
      uVar4 = uVar3 + 1;
      if (uVar4 < uVar6) {
        *(byte *)(iVar9 + uVar4) = *(byte *)((int)param_2 + uVar4) ^ *(byte *)(iVar9 + uVar4);
        uVar4 = uVar3 + 2;
        if (uVar4 < uVar6) {
          uVar3 = uVar3 + 3;
          *(byte *)(iVar9 + uVar4) = *(byte *)((int)param_2 + uVar4) ^ *(byte *)(iVar9 + uVar4);
          if (uVar3 < uVar6) {
            bVar1 = *(byte *)((int)param_2 + uVar3) ^ *(byte *)(iVar9 + uVar3);
            uVar4 = (uint)bVar1;
            *(byte *)(iVar9 + uVar3) = bVar1;
          }
        }
      }
    }
    if (uVar8 + uVar6 == 0x10) {
      FUN_0c19341c(param_1,iVar7,iVar7,uVar4,param_4);
    }
    uVar3 = *(uint *)(param_1 + 0x150);
    iVar2 = *(int *)(param_1 + 0x154);
  }
  bVar10 = CARRY4(uVar6,uVar3);
  uVar3 = uVar6 + uVar3;
  iVar2 = iVar2 + (uint)bVar10;
  param_3 = param_3 - uVar6;
  param_2 = (uint *)((int)param_2 + uVar6);
LAB_0c193b2e:
  *(uint *)(param_1 + 0x150) = param_3 + uVar3;
  *(uint *)(param_1 + 0x154) = iVar2 + (uint)CARRY4(param_3,uVar3);
  if (0xf < param_3) {
    puVar5 = (uint *)((param_3 - 0x10 & 0xfffffff0) + 0x10 + (int)param_2);
    do {
      *(uint *)(param_1 + 0x178) = *(uint *)(param_1 + 0x178) ^ *param_2;
      *(uint *)(param_1 + 0x17c) = *(uint *)(param_1 + 0x17c) ^ param_2[1];
      *(uint *)(param_1 + 0x180) = *(uint *)(param_1 + 0x180) ^ param_2[2];
      uVar3 = *(uint *)(param_1 + 0x184) ^ param_2[3];
      *(uint *)(param_1 + 0x184) = uVar3;
      param_2 = param_2 + 4;
      FUN_0c19341c(param_1,param_1 + 0x178,param_1 + 0x178,uVar3,param_4);
    } while (param_2 != puVar5);
    param_3 = param_3 & 0xf;
    param_2 = puVar5;
  }
  if (param_3 != 0) {
    iVar2 = param_1 + 0x178;
    if (param_3 < 4) {
      uVar3 = 0;
    }
    else {
      uVar8 = 4;
      do {
        uVar3 = uVar8;
        *(uint *)(param_1 + 0x174 + uVar3) =
             *(uint *)((int)param_2 + (uVar3 - 4)) ^ *(uint *)(param_1 + 0x174 + uVar3);
        uVar8 = uVar3 + 4;
      } while (uVar3 + 4 <= param_3);
      if (param_3 <= uVar3) {
        return 0;
      }
    }
    uVar8 = uVar3 + 1;
    *(byte *)(iVar2 + uVar3) = *(byte *)((int)param_2 + uVar3) ^ *(byte *)(iVar2 + uVar3);
    if (uVar8 < param_3) {
      *(byte *)(iVar2 + uVar8) = *(byte *)((int)param_2 + uVar8) ^ *(byte *)(iVar2 + uVar8);
      uVar8 = uVar3 + 2;
      if (uVar8 < param_3) {
        uVar3 = uVar3 + 3;
        *(byte *)(iVar2 + uVar8) = *(byte *)((int)param_2 + uVar8) ^ *(byte *)(iVar2 + uVar8);
        if (uVar3 < param_3) {
          *(byte *)(iVar2 + uVar3) = *(byte *)((int)param_2 + uVar3) ^ *(byte *)(iVar2 + uVar3);
          return 0;
        }
      }
    }
  }
  return 0;
}


