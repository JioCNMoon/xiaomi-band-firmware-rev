// FUN_0ca63cdc @ 0xca63cdc  (thumb)

undefined4 FUN_0ca63cdc(undefined4 *param_1,int param_2,uint *param_3)

{
  uint *puVar1;
  uint *puVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  undefined4 *puVar8;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 *puVar9;
  
  uStack_20 = uRam20134c78;
  uStack_1c = 0x2ce283f8;
  puVar7 = (uint *)*param_1;
  if (puVar7 == (uint *)0x0) {
    if (param_2 == 0) {
      *param_3 = 0x20134ae0;
      param_3[1] = 0x20134bc0;
      param_3[2] = 0x400004;
      return 1;
    }
    if (param_2 < 2) {
      uVar4 = FUN_0c9e762c(0);
      param_3[2] = 0x400004;
      *param_3 = uVar4;
      param_3[1] = uVar4 + 0x1000;
      return 1;
    }
    param_2 = param_2 + -2;
    puVar8 = &uStack_20;
    do {
      puVar9 = puVar8 + 1;
      puVar7 = (uint *)*puVar8;
      if (puVar7 != (uint *)0x0) {
        for (; *puVar7 < puVar7[1]; puVar7 = puVar7 + 3) {
          if (((uint)param_1[3] <= (puVar7[2] << 9) >> 0x1e) &&
             (bVar3 = param_2 == 0, param_2 = param_2 + -1, bVar3)) goto LAB_0ca63d5e;
        }
      }
      puVar8 = puVar9;
      if (puVar9 == &uStack_18) {
        return 0;
      }
    } while( true );
  }
  if (*puVar7 < puVar7[1]) {
    do {
      iVar5 = param_2;
      if (((uint)param_1[3] <= (puVar7[2] << 9) >> 0x1e) && (iVar5 = param_2 + -1, param_2 == 0)) {
LAB_0ca63d5e:
        uVar4 = puVar7[1];
        uVar6 = puVar7[2];
        *param_3 = *puVar7;
        param_3[1] = uVar4;
        param_3[2] = uVar6;
        return 1;
      }
      puVar2 = puVar7 + 4;
      puVar1 = puVar7 + 3;
      puVar7 = puVar7 + 3;
      param_2 = iVar5;
    } while (*puVar1 < *puVar2);
  }
  return 0;
}


