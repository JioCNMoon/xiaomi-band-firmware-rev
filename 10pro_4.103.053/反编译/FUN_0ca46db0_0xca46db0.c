// FUN_0ca46db0 @ 0xca46db0  (thumb)

uint * FUN_0ca46db0(uint param_1,undefined4 param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  bool bVar10;
  
  puVar1 = (uint *)FUN_0ca47e90();
  uVar2 = FUN_0ca46cd0(param_2);
  if (-1 < (int)uVar2) {
    uVar3 = uVar2;
    if ((int)param_1 < 3) {
      puVar4 = puVar1 + param_1 * 0x21 + 4;
LAB_0ca46e4e:
      puVar1 = puVar4 + 0xf;
      puVar4[0xb] = (uint)puVar1;
      puVar4[0xc] = (uint)(puVar4 + 0x1f);
      puVar4[0xd] = (uint)puVar1;
      puVar4[0xe] = (uint)puVar1;
      *(undefined2 *)((int)puVar4 + 0x7e) = 8;
      if (((uVar2 & 2) != 0) && (iVar6 = FUN_0ca4f0e0(param_1), iVar6 != 0)) {
        *(byte *)((int)puVar4 + 0x7e) = *(byte *)((int)puVar4 + 0x7e) | 4;
      }
      puVar4[6] = 0;
      puVar4[7] = 0;
      puVar4[8] = 0;
      puVar4[9] = 0;
      puVar4[10] = param_1;
      *(short *)(puVar4 + 0x1f) = (short)uVar2;
      return puVar4;
    }
    do {
      uVar9 = *puVar1;
      if (uVar9 == 0x7fffffff) {
        bVar10 = (bool)hasExclusiveAccess(puVar1);
        uVar3 = 1;
        if (bVar10) {
          uVar3 = 0;
          *puVar1 = *(uint *)(iRam200b8060 + 0x34);
        }
      }
      if ((uVar9 == 0x7fffffff && uVar3 == 0) || (uVar3 = FUN_0ca67ca8(puVar1), -1 < (int)uVar3)) {
        if (0xff < (int)puVar1[0x69]) {
          ExclusiveAccess(puVar1);
          bVar10 = *puVar1 != (*puVar1 & 0x7fffffff);
          if (!bVar10) {
            *puVar1 = 0x7fffffff;
            uVar3 = 0;
          }
          if (bVar10 || uVar3 != 0) {
            FUN_0ca67ffc(puVar1);
          }
          puVar7 = (undefined4 *)FUN_0ca40254();
          *puVar7 = 0x18;
          return (uint *)0x0;
        }
        puVar4 = (uint *)FUN_0ca58054(0x84);
        if (puVar4 == (uint *)0x0) {
          ExclusiveAccess(puVar1);
          if (*puVar1 == (*puVar1 & 0x7fffffff)) {
            *puVar1 = 0x7fffffff;
          }
          else {
            FUN_0ca67ffc(puVar1);
          }
          puVar7 = (undefined4 *)FUN_0ca40254();
          *puVar7 = 0xc;
          return (uint *)0x0;
        }
        *puVar4 = 0;
        if (puVar1[0x67] == 0) {
          puVar1[0x67] = (uint)puVar4;
        }
        else {
          *(uint **)puVar1[0x68] = puVar4;
        }
        puVar1[0x68] = (uint)puVar4;
        puVar1[0x69] = puVar1[0x69] + 1;
        ExclusiveAccess(puVar1);
        bVar10 = *puVar1 != (*puVar1 & 0x7fffffff);
        puVar5 = puVar4;
        if (!bVar10) {
          *puVar1 = 0x7fffffff;
          puVar5 = (uint *)0x0;
        }
        if (bVar10 || puVar5 != (uint *)0x0) {
          FUN_0ca67ffc(puVar1);
        }
        puVar4[5] = 0;
        FUN_0ca42574(puVar4 + 1);
        goto LAB_0ca46e4e;
      }
    } while ((uVar3 == 0xfffffffc) || (uVar3 == 0xffffff83));
    piVar8 = (int *)FUN_0ca40254();
    *piVar8 = -uVar3;
  }
  return (uint *)0x0;
}


