// FUN_0c7f43b8 @ 0xc7f43b8  (thumb)

undefined4 * FUN_0c7f43b8(int param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined8 uVar9;
  
  puVar2 = (undefined4 *)FUN_0c689664(0x1c);
  if (puVar2 != (undefined4 *)0x0) {
    uVar5 = *(undefined4 *)(param_1 + 4);
    uVar7 = *(undefined4 *)(param_1 + 8);
    bVar1 = *(byte *)(param_1 + 0xc);
    *puVar2 = 0x2cda7030;
    puVar2[1] = uVar5;
    puVar2[2] = uVar7;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      puVar8 = *(undefined1 **)(param_1 + 0x10);
      uVar5 = *(undefined4 *)(param_1 + 0x14);
      if (puVar8 < (undefined1 *)0xb) {
        iVar3 = (int)puVar2 + 0xd;
        *(char *)(puVar2 + 3) = (char)((int)puVar8 << 1);
      }
      else {
        if ((undefined1 *)0xffffffef < puVar8) {
          uVar9 = heapcheck();
          puVar6 = (undefined4 *)((ulonglong)uVar9 >> 0x20);
          puVar2 = (undefined4 *)uVar9;
          *puVar8 = (char)uVar9;
          if (puVar6 == (undefined4 *)0x0) {
            return puVar2;
          }
          *puVar6 = 0x2cda7030;
          uVar5 = puVar2[2];
          puVar6[1] = puVar2[1];
          puVar6[2] = uVar5;
          if (-1 < (int)((uint)*(byte *)(puVar2 + 3) << 0x1f)) {
            puVar4 = (undefined4 *)puVar2[3];
            uVar5 = puVar2[4];
            uVar7 = puVar2[5];
            puVar6[3] = puVar4;
            puVar6[4] = uVar5;
            puVar6[5] = uVar7;
            *(undefined1 *)(puVar6 + 6) = *(undefined1 *)(puVar2 + 6);
            return puVar4;
          }
          puVar8 = (undefined1 *)puVar2[4];
          uVar5 = puVar2[5];
          if (puVar8 < (undefined1 *)0xb) {
            iVar3 = (int)puVar6 + 0xd;
            *(char *)(puVar6 + 3) = (char)((int)puVar8 << 1);
          }
          else {
            if ((undefined1 *)0xffffffef < puVar8) {
              puVar2 = (undefined4 *)heapcheck();
              *puVar8 = (char)puVar2;
              if (-1 < (int)((uint)*(byte *)(puVar2 + 3) << 0x1f)) {
                return puVar2;
              }
              puVar2 = (undefined4 *)FUN_0c688864(puVar2[5],puVar2[3] & 0xfffffffe);
              return puVar2;
            }
            iVar3 = FUN_0c689664((uint)(puVar8 + 0x10) & 0xfffffff0);
            puVar6[3] = (uint)(puVar8 + 0x10) & 0xfffffff0 | 1;
            puVar6[4] = puVar8;
            puVar6[5] = iVar3;
          }
          puVar4 = (undefined4 *)func_0x0c4c7d80(iVar3,uVar5,puVar8 + 1);
          *(undefined1 *)(puVar6 + 6) = *(undefined1 *)(puVar2 + 6);
          return puVar4;
        }
        iVar3 = FUN_0c689664((uint)(puVar8 + 0x10) & 0xfffffff0);
        puVar2[3] = (uint)(puVar8 + 0x10) & 0xfffffff0 | 1;
        puVar2[4] = puVar8;
        puVar2[5] = iVar3;
      }
      func_0x0c4c7d80(iVar3,uVar5,puVar8 + 1);
    }
    else {
      uVar5 = *(undefined4 *)(param_1 + 0x10);
      uVar7 = *(undefined4 *)(param_1 + 0x14);
      puVar2[3] = *(undefined4 *)(param_1 + 0xc);
      puVar2[4] = uVar5;
      puVar2[5] = uVar7;
    }
    *(undefined1 *)(puVar2 + 6) = *(undefined1 *)(param_1 + 0x18);
  }
  return puVar2;
}


