// FUN_0c46daac @ 0xc46daac  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c46daac(int param_1,uint param_2,int param_3,undefined4 param_4,uint param_5,
                 undefined4 param_6)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  if (param_3 == 0) {
    uVar3 = 0x2c799a82;
LAB_0c46dac4:
    FUN_0c06b0e8(3,uVar3,_FUN_0c46dbf0,0x2c79b37a);
    return;
  }
  if (param_1 == 0) {
    uVar3 = 0x2c799a97;
    goto LAB_0c46dac4;
  }
  puVar1 = (undefined4 *)FUN_0c071170(0x1c);
  if (puVar1 == (undefined4 *)0x0) {
    uVar3 = 0x2c799ab0;
    goto LAB_0c46dac4;
  }
  func_0x0c4349c0(puVar1,0,0x1c);
  puVar1[3] = param_3;
  puVar1[4] = param_4;
  uVar7 = param_2 >> 0xc;
  *(ushort *)(puVar1 + 2) = (ushort)param_2;
  puVar1[5] = param_5;
  puVar1[6] = param_6;
  if (uVar7 != 1) goto LAB_0c46db2c;
  uVar4 = (param_2 << 0x14) >> 0x1c;
  param_5 = param_5 & 0xffff;
  if (uVar4 == 1) {
    if ((param_2 << 0x18) >> 0x1b != 4) goto LAB_0c46db6a;
    *(undefined1 *)(param_1 + 0x1c) = 1;
    if (param_5 == 0) {
      param_5 = 100;
      uVar4 = param_5;
    }
    else {
      uVar4 = puVar1[5];
    }
    puVar1[5] = uVar4;
  }
  else {
    if (uVar4 != 4) goto LAB_0c46db2c;
LAB_0c46db6a:
    if ((param_2 << 0x18) >> 0x1b != 3) goto LAB_0c46db2c;
    *(undefined1 *)(param_1 + 0x1c) = 1;
    if (param_5 == 0) {
      param_5 = 1000;
      puVar1[5] = 1000;
    }
    *(bool *)(param_1 + 0x1d) = param_5 < 1000;
  }
  FUN_0c3d426c(param_1,param_5);
LAB_0c46db2c:
  iVar8 = param_1 + uVar7 * 8;
  for (iVar6 = *(int *)(iVar8 + 0x24); iVar6 != param_1 + (uVar7 + 4) * 8;
      iVar6 = *(int *)(iVar6 + 4)) {
    if ((uint)*(ushort *)(iVar6 + 0x18) == (param_2 & 0xfffffff8)) {
      *puVar1 = *(undefined4 *)(iVar6 + 8);
      puVar1[1] = (undefined4 *)(iVar6 + 8);
      *(undefined4 **)(*(int *)(iVar6 + 8) + 4) = puVar1;
      *(undefined4 **)(iVar6 + 8) = puVar1;
      return;
    }
  }
  puVar2 = (undefined4 *)FUN_0c071170(0x28);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0c06b0e8(3,0x2c799ad3,_FUN_0c46dbf0,0x2c79b37a);
    FUN_0c070790(puVar1);
    return;
  }
  puVar2[4] = puVar2 + 4;
  puVar2[5] = puVar2 + 4;
  puVar2[8] = 0x80000000;
  puVar5 = puVar2 + 2;
  puVar2[2] = puVar5;
  puVar2[3] = puVar5;
  *(ushort *)(puVar2 + 6) = (ushort)param_2 & 0xfff8;
  *(undefined1 *)(puVar2 + 9) = 0;
  *puVar2 = *(undefined4 *)(iVar8 + 0x20);
  puVar2[1] = iVar6;
  *(undefined4 **)(*(int *)(iVar8 + 0x20) + 4) = puVar2;
  *(undefined4 **)(iVar8 + 0x20) = puVar2;
  *puVar1 = puVar2[2];
  puVar1[1] = puVar5;
  *(undefined4 **)(puVar2[2] + 4) = puVar1;
  puVar2[2] = puVar1;
  return;
}


