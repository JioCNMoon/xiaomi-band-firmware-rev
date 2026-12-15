// FUN_0ca4200c @ 0xca4200c  (thumb)

undefined4 * FUN_0ca4200c(int *param_1,int param_2,uint param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  
  uVar7 = param_3;
  if (param_3 != 0) {
    if (param_2 == 0) {
      uVar7 = 0;
    }
    else {
      if (param_1 == (int *)0x0) {
        FUN_0ca3dfe4(0x2cbc18d8,0xd7,0);
        puVar1 = (undefined4 *)(param_4 * 2);
        if (puVar1 != (undefined4 *)0x0) {
          puVar1[2] = 0;
          puVar1[3] = 0;
          return puVar1;
        }
        uVar9 = FUN_0ca3dfe4(0x2ccfc91c,0xc0,0);
        puVar2 = (undefined4 *)((ulonglong)uVar9 >> 0x20);
        puVar1 = (undefined4 *)uVar9;
        if (puVar1 != (undefined4 *)0x0) {
          if (*(char *)(puVar1 + 4) != '\0') {
            *puVar1 = 0;
            puVar1[1] = 0;
            puVar1[2] = 0;
            puVar1[3] = 0;
            puVar1[4] = 0;
            return puVar1;
          }
          puVar2 = (undefined4 *)FUN_0ca57f88(*puVar1,puVar2 + 3,*puVar2);
          *puVar1 = 0;
          puVar1[1] = 0;
          puVar1[2] = 0;
          puVar1[3] = 0;
          puVar1[4] = 0;
          return puVar2;
        }
        piVar3 = (int *)FUN_0ca3dfe4(0x2ccfc91c,0xd0,0);
        puVar1 = (undefined4 *)*piVar3;
        if (puVar1 != (undefined4 *)0x0) {
          puVar1 = (undefined4 *)0x1;
        }
        return puVar1;
      }
      uVar4 = param_1[3];
      uVar7 = param_1[2] - uVar4;
      if (param_3 < uVar7) {
        uVar6 = uVar7 - param_3;
        if (uVar7 < uVar6) {
          uVar6 = uVar7;
        }
        uVar4 = uVar4 + uVar6;
        param_1[3] = uVar4;
        uVar7 = param_3;
      }
      uVar6 = param_1[1];
      if (uVar6 != 0) {
        uVar8 = param_1[2] - uVar4;
        if (uVar7 <= uVar8) {
          uVar8 = uVar7;
        }
        iVar5 = uVar4 - uVar6 * (uVar4 / uVar6);
        uVar6 = uVar6 - iVar5;
        if (uVar8 <= uVar6) {
          uVar6 = uVar8;
        }
        func_0x0cbbb388(param_2,iVar5 + *param_1,uVar6);
        func_0x0cbbb388(param_2 + uVar6,*param_1,uVar8 - uVar6);
      }
    }
  }
  puVar1 = (undefined4 *)*param_1;
  param_1[2] = uVar7;
  param_1[3] = 0;
  *param_1 = param_2;
  param_1[1] = param_3;
  return puVar1;
}


