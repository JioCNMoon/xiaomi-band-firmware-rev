// FUN_0c85adcc @ 0xc85adcc  (thumb)

undefined4 * FUN_0c85adcc(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  
  puVar3 = (undefined4 *)FUN_0c689664(0x1c);
  if (puVar3 != (undefined4 *)0x0) {
    bVar1 = *(byte *)(param_1 + 4);
    *puVar3 = 0x2cda9e9c;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      uVar9 = *(uint *)(param_1 + 8);
      uVar6 = *(undefined4 *)(param_1 + 0xc);
      if (uVar9 < 0xb) {
        iVar4 = (int)puVar3 + 5;
        *(char *)(puVar3 + 1) = (char)(uVar9 << 1);
      }
      else {
        if (0xffffffef < uVar9) {
          uVar11 = heapcheck();
          puVar7 = (undefined4 *)((ulonglong)uVar11 >> 0x20);
          puVar3 = (undefined4 *)uVar11;
          if (puVar7 == (undefined4 *)0x0) {
            return puVar3;
          }
          *puVar7 = 0x2cda9e9c;
          if ((int)((uint)*(byte *)(puVar3 + 1) << 0x1f) < 0) {
            uVar9 = puVar3[2];
            uVar6 = puVar3[3];
            if (uVar9 < 0xb) {
              iVar4 = (int)puVar7 + 5;
              *(char *)(puVar7 + 1) = (char)(uVar9 << 1);
            }
            else {
              if (0xffffffef < uVar9) {
                puVar3 = (undefined4 *)heapcheck();
                if (-1 < (int)((uint)*(byte *)(puVar3 + 1) << 0x1f)) {
                  return puVar3;
                }
                puVar3 = (undefined4 *)FUN_0c688864(puVar3[3],puVar3[1] & 0xfffffffe);
                return puVar3;
              }
              uVar10 = uVar9 + 0x10 & 0xfffffff0;
              iVar4 = FUN_0c689664(uVar10);
              puVar7[1] = uVar10 | 1;
              puVar7[2] = uVar9;
              puVar7[3] = iVar4;
            }
            puVar5 = (undefined4 *)func_0x0c4c7d80(iVar4,uVar6,uVar9 + 1);
          }
          else {
            puVar5 = (undefined4 *)puVar3[1];
            uVar6 = puVar3[2];
            uVar8 = puVar3[3];
            puVar7[1] = puVar5;
            puVar7[2] = uVar6;
            puVar7[3] = uVar8;
          }
          uVar6 = puVar3[5];
          uVar2 = *(undefined1 *)(puVar3 + 6);
          puVar7[4] = puVar3[4];
          puVar7[5] = uVar6;
          *(undefined1 *)(puVar7 + 6) = uVar2;
          return puVar5;
        }
        uVar10 = uVar9 + 0x10 & 0xfffffff0;
        iVar4 = FUN_0c689664(uVar10);
        puVar3[1] = uVar10 | 1;
        puVar3[2] = uVar9;
        puVar3[3] = iVar4;
      }
      func_0x0c4c7d80(iVar4,uVar6,uVar9 + 1);
    }
    else {
      uVar6 = *(undefined4 *)(param_1 + 8);
      uVar8 = *(undefined4 *)(param_1 + 0xc);
      puVar3[1] = *(undefined4 *)(param_1 + 4);
      puVar3[2] = uVar6;
      puVar3[3] = uVar8;
    }
    uVar6 = *(undefined4 *)(param_1 + 0x14);
    uVar2 = *(undefined1 *)(param_1 + 0x18);
    puVar3[4] = *(undefined4 *)(param_1 + 0x10);
    puVar3[5] = uVar6;
    *(undefined1 *)(puVar3 + 6) = uVar2;
  }
  return puVar3;
}


