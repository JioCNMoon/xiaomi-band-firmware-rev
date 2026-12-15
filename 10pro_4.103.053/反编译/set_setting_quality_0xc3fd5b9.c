// set_setting_quality @ 0xc3fd5b9  (thumb)

undefined4 * set_setting_quality(int param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  
  puVar2 = (undefined4 *)func_0x0c9c1e5c(0x18);
  if (puVar2 != (undefined4 *)0x0) {
    bVar1 = *(byte *)(param_1 + 8);
    uVar6 = *(undefined4 *)(param_1 + 4);
    *puVar2 = 0x2cdab274;
    puVar2[1] = uVar6;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      uVar8 = *(uint *)(param_1 + 0xc);
      uVar6 = *(undefined4 *)(param_1 + 0x10);
      if (uVar8 < 0xb) {
        iVar3 = (int)puVar2 + 9;
        *(char *)(puVar2 + 2) = (char)(uVar8 << 1);
      }
      else {
        if (0xffffffef < uVar8) {
          uVar10 = func_0x0ca47fd4();
          puVar5 = (undefined4 *)((ulonglong)uVar10 >> 0x20);
          puVar2 = (undefined4 *)uVar10;
          if (puVar5 == (undefined4 *)0x0) {
            return puVar2;
          }
          *puVar5 = 0x2cdab274;
          puVar5[1] = puVar2[1];
          if (-1 < (int)((uint)*(byte *)(puVar2 + 2) << 0x1f)) {
            puVar4 = (undefined4 *)puVar2[2];
            uVar6 = puVar2[3];
            uVar7 = puVar2[4];
            puVar5[2] = puVar4;
            puVar5[3] = uVar6;
            puVar5[4] = uVar7;
            puVar5[5] = puVar2[5];
            return puVar4;
          }
          uVar8 = puVar2[3];
          uVar6 = puVar2[4];
          if (uVar8 < 0xb) {
            iVar3 = (int)puVar5 + 9;
            *(char *)(puVar5 + 2) = (char)(uVar8 << 1);
          }
          else {
            if (0xffffffef < uVar8) {
              puVar2 = (undefined4 *)func_0x0ca47fd4();
              if ((int)((uint)*(byte *)(puVar2 + 2) << 0x1f) < 0) {
                puVar2 = (undefined4 *)func_0x0c9c1e9c(puVar2[4],puVar2[2] & 0xfffffffe);
                return puVar2;
              }
              return puVar2;
            }
            uVar9 = uVar8 + 0x10 & 0xfffffff0;
            iVar3 = func_0x0c9c1e5c(uVar9);
            puVar5[2] = uVar9 | 1;
            puVar5[3] = uVar8;
            puVar5[4] = iVar3;
          }
          puVar4 = (undefined4 *)func_0x0c595c58(iVar3,uVar6,uVar8 + 1);
          puVar5[5] = puVar2[5];
          return puVar4;
        }
        uVar9 = uVar8 + 0x10 & 0xfffffff0;
        iVar3 = func_0x0c9c1e5c(uVar9);
        puVar2[2] = uVar9 | 1;
        puVar2[3] = uVar8;
        puVar2[4] = iVar3;
      }
      func_0x0c595c58(iVar3,uVar6,uVar8 + 1);
    }
    else {
      uVar6 = *(undefined4 *)(param_1 + 0xc);
      uVar7 = *(undefined4 *)(param_1 + 0x10);
      puVar2[2] = *(undefined4 *)(param_1 + 8);
      puVar2[3] = uVar6;
      puVar2[4] = uVar7;
    }
    puVar2[5] = *(undefined4 *)(param_1 + 0x14);
  }
  return puVar2;
}


