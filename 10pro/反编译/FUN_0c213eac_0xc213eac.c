// FUN_0c213eac @ 0xc213eac  (thumb)

undefined4 * FUN_0c213eac(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  undefined8 uVar13;
  undefined4 auStack_2c [2];
  
  iVar5 = param_1[0xb];
  iVar9 = (param_1[9] + iVar5) * 4 + 0x18;
  if (0 < iVar5) {
    piVar10 = (int *)(param_1[0xe] + -4);
    piVar12 = piVar10 + iVar5;
    do {
      piVar10 = piVar10 + 1;
      iVar5 = *piVar10;
      if (-1 < iVar5 << 0x1f) {
        uVar6 = (uint)(*(byte *)(iVar5 + 7) >> 7);
        uVar13 = FUN_0c67ddd8(((*(uint *)(iVar5 + 4) & 0x7fffffff) << uVar6) + (0x11 - uVar6));
        uVar1 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x3fd00000);
        uVar13 = FUN_0c6851c0(uVar1);
        iVar5 = FUN_0c67e40c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
        iVar9 = iVar9 + 4 + iVar5 * 4;
      }
    } while (piVar10 != piVar12);
  }
  *param_2 = iVar9;
  puVar2 = (undefined4 *)(*(code *)*param_1)(param_1 + 4,iVar9 + 1);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)func_0x0c4c8980(puVar2,0,iVar9 + 1);
    *puVar2 = param_1[9];
    puVar2[1] = param_1[0xb];
    puVar2[2] = param_1[10];
    puVar2[3] = param_1[0xc];
    puVar2[4] = param_1[0xf];
    func_0x0c4c8db0(puVar2 + 5,param_1[0xd],param_1[9] << 2);
    iVar3 = param_1[9];
    iVar5 = param_1[0xb];
    if (0 < iVar5) {
      iVar7 = 0;
      puVar4 = puVar2 + iVar3 + 4;
      do {
        while (uVar6 = *(uint *)(param_1[0xe] + iVar7 * 4), (int)(uVar6 << 0x1f) < 0) {
          puVar4 = puVar4 + 1;
          *puVar4 = uVar6 >> 1;
          iVar5 = param_1[0xb];
          iVar7 = iVar7 + 1;
          if (iVar5 <= iVar7) goto LAB_0c213f96;
        }
        puVar4 = puVar4 + 1;
        *puVar4 = 0xffffffff;
        iVar5 = param_1[0xb];
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar5);
    }
LAB_0c213f96:
    iVar7 = 0;
    iVar11 = iVar3 * 4 + 0x14 + iVar5 * 4;
    puVar2[iVar5 + iVar3 + 5] = (iVar9 - iVar11) + -4;
    iVar5 = param_1[0xb];
    iVar11 = iVar11 + 4;
    auStack_2c[0] = 0;
    if (0 < iVar5) {
      do {
        while (uVar6 = *(uint *)(param_1[0xe] + iVar7 * 4), (uVar6 & 1) != 0) {
          iVar7 = iVar7 + 1;
          if (iVar5 <= iVar7) {
            return puVar2;
          }
        }
        uVar8 = (uint)(*(byte *)(uVar6 + 7) >> 7);
        uVar8 = ((*(uint *)(uVar6 + 4) & 0x7fffffff) << uVar8) + (0x11 - uVar8);
        uVar13 = FUN_0c67ddd8(uVar8);
        uVar1 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x3fd00000);
        uVar13 = FUN_0c6851c0(uVar1);
        uVar13 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x40100000);
        fusion_center_subscribe_all((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x40100000);
        uVar1 = FUN_0c67e40c();
        *(undefined4 *)((int)puVar2 + iVar11) = uVar1;
        iVar11 = iVar11 + 4;
        func_0x0c4c8db0((int)puVar2 + iVar11,uVar6,uVar8);
        uVar6 = uVar8 & 3;
        *(undefined4 *)((int)puVar2 + iVar11) = 1;
        iVar11 = iVar11 + uVar8;
        if (uVar6 != 0) {
          if ((int)uVar8 < 1) {
            uVar6 = -(-uVar8 & 3);
          }
          func_0x0c4c8db0((int)puVar2 + iVar11,auStack_2c,4 - uVar6);
          iVar11 = iVar11 + (4 - uVar6);
        }
        iVar5 = param_1[0xb];
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar5);
    }
  }
  return puVar2;
}


