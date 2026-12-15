// FUN_0c51a514 @ 0xc51a514  (thumb)

/* WARNING: Possible PIC construction at 0x0c51a56c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c51a570) */

undefined4 * FUN_0c51a514(int param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  
  puVar2 = (undefined4 *)FUN_0c9c1e5c(0x10);
  if (puVar2 != (undefined4 *)0x0) {
    bVar1 = *(byte *)(param_1 + 4);
    *puVar2 = 0x2cdba334;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      uVar9 = *(uint *)(param_1 + 8);
      uVar5 = *(undefined4 *)(param_1 + 0xc);
      if (uVar9 < 0xb) {
        iVar3 = (int)puVar2 + 5;
        *(char *)(puVar2 + 1) = (char)(uVar9 << 1);
      }
      else if (uVar9 < 0xfffffff0) {
        uVar8 = uVar9 + 0x10 & 0xfffffff0;
        iVar3 = FUN_0c9c1e5c(uVar8);
        puVar2[1] = uVar8 | 1;
        puVar2[2] = uVar9;
        puVar2[3] = iVar3;
      }
      else {
        uVar10 = FUN_0ca47fd4();
        puVar6 = (undefined4 *)((ulonglong)uVar10 >> 0x20);
        puVar2 = (undefined4 *)uVar10;
        if (puVar6 == (undefined4 *)0x0) {
          return puVar2;
        }
        *puVar6 = 0x2cdba334;
        if (-1 < (int)((uint)*(byte *)(puVar2 + 1) << 0x1f)) {
          puVar4 = (undefined4 *)puVar2[1];
          uVar5 = puVar2[2];
          uVar7 = puVar2[3];
          puVar6[1] = puVar4;
          puVar6[2] = uVar5;
          puVar6[3] = uVar7;
          return puVar4;
        }
        uVar9 = puVar2[2];
        uVar5 = puVar2[3];
        if (uVar9 < 0xb) {
          iVar3 = (int)puVar6 + 5;
          *(char *)(puVar6 + 1) = (char)(uVar9 << 1);
        }
        else {
          if (0xffffffef < uVar9) {
            puVar2 = (undefined4 *)FUN_0ca47fd4();
            if ((int)((uint)*(byte *)(puVar2 + 1) << 0x1f) < 0) {
              puVar2 = (undefined4 *)FUN_0c9c1e9c(puVar2[3],puVar2[1] & 0xfffffffe);
              return puVar2;
            }
            return puVar2;
          }
          uVar8 = uVar9 + 0x10 & 0xfffffff0;
          iVar3 = FUN_0c9c1e5c(uVar8);
          puVar6[1] = uVar8 | 1;
          puVar6[2] = uVar9;
          puVar6[3] = iVar3;
        }
      }
      puVar2 = (undefined4 *)(*(code *)0x2768a1)(iVar3,uVar5,uVar9 + 1);
      return puVar2;
    }
    uVar5 = *(undefined4 *)(param_1 + 8);
    uVar7 = *(undefined4 *)(param_1 + 0xc);
    puVar2[1] = *(undefined4 *)(param_1 + 4);
    puVar2[2] = uVar5;
    puVar2[3] = uVar7;
  }
  return puVar2;
}


