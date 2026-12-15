// FUN_0c79a2b4 @ 0xc79a2b4  (thumb)

uint FUN_0c79a2b4(uint *param_1,int param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  
  if (((param_1 == (uint *)0x0) || (param_2 == 0)) || (param_3 == 0)) {
    FUN_0ca4ef40(4,0,0x2cc9718c,0x2cca1904,0x2cde2588,param_1,param_2,param_3);
    return 0;
  }
  uVar11 = *param_1;
  if (uVar11 == 0) {
    *param_1 = 0;
    uVar9 = 0;
  }
  else {
    uVar9 = 0;
    uVar8 = 0;
    puVar10 = (undefined4 *)((int)param_1 + 0xe);
    do {
      uVar6 = *(uint *)((int)param_1 + uVar8 * 0x12 + 8) & 0xffff;
      if ((uVar6 < param_3) && (uVar2 = (uint)*(ushort *)(param_2 + uVar6 * 2), uVar2 != 0xffff)) {
        *(uint *)((int)param_1 + uVar8 * 0x12 + 8) = uVar2;
        if (uVar9 != 0) {
          uVar6 = 0;
          do {
            uVar7 = uVar6 + 1;
            if (uVar2 == *(uint *)((int)param_1 + uVar6 * 0x12 + 8)) {
              if ((*(char *)((int)param_1 + uVar6 * 0x12 + 0xd) == '\0') &&
                 (cVar1 = *(char *)((int)param_1 + uVar8 * 0x12 + 0xd), cVar1 != '\0')) {
                *(char *)((int)param_1 + uVar6 * 0x12 + 0xd) = cVar1;
                uVar3 = puVar10[1];
                *(undefined4 *)((int)param_1 + uVar6 * 0x12 + 0xe) = *puVar10;
                *(undefined4 *)((int)param_1 + uVar6 * 0x12 + 0x12) = uVar3;
              }
              goto LAB_0c79a34e;
            }
            uVar6 = uVar7;
          } while (uVar7 != uVar9);
        }
        if (uVar8 != uVar9) {
          uVar5 = *(undefined4 *)((int)puVar10 + 6);
          uVar3 = *(undefined4 *)((int)puVar10 + -2);
          uVar4 = *(undefined4 *)((int)puVar10 + 2);
          *(undefined4 *)((int)param_1 + uVar9 * 0x12 + 8) = *(undefined4 *)((int)puVar10 + -6);
          *(undefined4 *)((int)param_1 + uVar9 * 0x12 + 0xc) = uVar3;
          *(undefined4 *)((int)param_1 + uVar9 * 0x12 + 0x10) = uVar4;
          *(undefined4 *)((int)param_1 + uVar9 * 0x12 + 0x14) = uVar5;
          *(undefined2 *)((int)param_1 + uVar9 * 0x12 + 0x18) = *(undefined2 *)((int)puVar10 + 10);
        }
        uVar9 = uVar9 + 1;
      }
      else {
        FUN_0ca4ef40(4,0,0x2cc971d0,0x2cca1904,0x2cde2588,uVar6);
        uVar11 = *param_1;
      }
LAB_0c79a34e:
      uVar8 = uVar8 + 1;
      puVar10 = (undefined4 *)((int)puVar10 + 0x12);
    } while (uVar8 < uVar11);
    *param_1 = uVar9;
  }
  return uVar9;
}


