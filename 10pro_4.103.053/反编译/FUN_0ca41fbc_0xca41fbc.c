// FUN_0ca41fbc @ 0xca41fbc  (thumb)

undefined4 * FUN_0ca41fbc(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int *unaff_r5;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  
  uVar11 = CONCAT44(param_2,param_1);
  if (param_1 == (int *)0x0) {
    param_3 = param_1;
    uVar11 = FUN_0ca3dfe4(0x2ccfc91c,0x47);
  }
  else {
    unaff_r5 = param_3;
    if (param_2 == 0) {
      *(undefined1 *)(param_1 + 4) = 0;
      iVar1 = 0;
      if ((param_3 != (int *)0x0) && (iVar1 = FUN_0ca57fd4(param_3), iVar1 == 0)) {
        return (undefined4 *)0xfffffff4;
      }
      goto LAB_0ca41fcc;
    }
  }
  iVar1 = (int)((ulonglong)uVar11 >> 0x20);
  if (param_3 == (int *)0x0) {
    uVar11 = FUN_0ca3dfe4(0x2ccfc91c,0x48);
    puVar5 = (uint *)((ulonglong)uVar11 >> 0x20);
    piVar4 = (int *)uVar11;
    uVar6 = *puVar5;
    uVar8 = puVar5[1];
    puVar5 = puVar5 + 3;
    uVar9 = uVar6;
    if (uVar6 != 0) {
      if (puVar5 == (uint *)0x0) {
        uVar9 = 0;
      }
      else {
        if (piVar4 == (int *)0x0) {
          FUN_0ca3dfe4(0x2cbc18d8,0xd7,0);
          puVar2 = (undefined4 *)(uVar8 * 2);
          if (puVar2 != (undefined4 *)0x0) {
            puVar2[2] = 0;
            puVar2[3] = 0;
            return puVar2;
          }
          uVar11 = FUN_0ca3dfe4(0x2ccfc91c,0xc0,0);
          puVar3 = (undefined4 *)((ulonglong)uVar11 >> 0x20);
          puVar2 = (undefined4 *)uVar11;
          if (puVar2 != (undefined4 *)0x0) {
            if (*(char *)(puVar2 + 4) != '\0') {
              *puVar2 = 0;
              puVar2[1] = 0;
              puVar2[2] = 0;
              puVar2[3] = 0;
              puVar2[4] = 0;
              return puVar2;
            }
            puVar3 = (undefined4 *)FUN_0ca57f88(*puVar2,puVar3 + 3,*puVar3);
            *puVar2 = 0;
            puVar2[1] = 0;
            puVar2[2] = 0;
            puVar2[3] = 0;
            puVar2[4] = 0;
            return puVar3;
          }
          piVar4 = (int *)FUN_0ca3dfe4(0x2ccfc91c,0xd0,0);
          puVar2 = (undefined4 *)*piVar4;
          if (puVar2 != (undefined4 *)0x0) {
            puVar2 = (undefined4 *)0x1;
          }
          return puVar2;
        }
        uVar8 = piVar4[3];
        uVar9 = piVar4[2] - uVar8;
        if (uVar6 < uVar9) {
          uVar7 = uVar9 - uVar6;
          if (uVar9 < uVar7) {
            uVar7 = uVar9;
          }
          uVar8 = uVar8 + uVar7;
          piVar4[3] = uVar8;
          uVar9 = uVar6;
        }
        uVar7 = piVar4[1];
        if (uVar7 != 0) {
          uVar10 = piVar4[2] - uVar8;
          if (uVar9 <= uVar10) {
            uVar10 = uVar9;
          }
          iVar1 = uVar8 - uVar7 * (uVar8 / uVar7);
          uVar7 = uVar7 - iVar1;
          if (uVar10 <= uVar7) {
            uVar7 = uVar10;
          }
          func_0x0cbbb388(puVar5,iVar1 + *piVar4,uVar7);
          func_0x0cbbb388((int)puVar5 + uVar7,*piVar4,uVar10 - uVar7);
        }
      }
    }
    puVar2 = (undefined4 *)*piVar4;
    piVar4[2] = uVar9;
    piVar4[3] = 0;
    *piVar4 = (int)puVar5;
    piVar4[1] = uVar6;
    return puVar2;
  }
  *(undefined1 *)((int)uVar11 + 0x10) = 1;
LAB_0ca41fcc:
  *param_1 = iVar1;
  param_1[1] = (int)unaff_r5;
  param_1[2] = 0;
  param_1[3] = 0;
  return (undefined4 *)0x0;
}


