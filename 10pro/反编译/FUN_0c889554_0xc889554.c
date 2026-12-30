// FUN_0c889554 @ 0xc889554  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8895fc) */

undefined4 * FUN_0c889554(int param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  
  puVar2 = (undefined4 *)FUN_0c689664(0x18);
  if (puVar2 != (undefined4 *)0x0) {
    bVar1 = *(byte *)(param_1 + 8);
    uVar4 = *(undefined4 *)(param_1 + 4);
    *puVar2 = 0x2cdb2134;
    puVar2[1] = uVar4;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      uVar6 = *(uint *)(param_1 + 0xc);
      uVar4 = *(undefined4 *)(param_1 + 0x10);
      if (uVar6 < 0xb) {
        iVar3 = (int)puVar2 + 9;
        *(char *)(puVar2 + 2) = (char)(uVar6 << 1);
      }
      else {
        if (0xffffffef < uVar6) {
          iVar3 = heapcheck();
          uRam00000034 = 0x2cdb2134;
          uRam00000038 = *(undefined4 *)(iVar3 + 4);
          if (-1 < (int)((uint)*(byte *)(iVar3 + 8) << 0x1f)) {
            puRam0000003c = *(undefined4 **)(iVar3 + 8);
            uRam00000040 = *(undefined4 *)(iVar3 + 0xc);
            uRam00000044 = *(undefined4 *)(iVar3 + 0x10);
            uRam00000048 = *(undefined4 *)(iVar3 + 0x14);
            return *(undefined4 **)(iVar3 + 8);
          }
          uVar6 = *(uint *)(iVar3 + 0xc);
          uVar4 = *(undefined4 *)(iVar3 + 0x10);
          if (uVar6 < 0xb) {
            uVar5 = 0x3d;
            puRam0000003c = (undefined4 *)CONCAT31(puRam0000003c._1_3_,(char)(uVar6 << 1));
          }
          else {
            if (0xffffffef < uVar6) {
              puVar2 = (undefined4 *)heapcheck();
              if ((int)((uint)*(byte *)(puVar2 + 2) << 0x1f) < 0) {
                puVar2 = (undefined4 *)FUN_0c688864(puVar2[4],puVar2[2] & 0xfffffffe);
                return puVar2;
              }
              return puVar2;
            }
            uVar7 = uVar6 + 0x10 & 0xfffffff0;
            uVar5 = FUN_0c689664(uVar7);
            puRam0000003c = (undefined4 *)(uVar7 | 1);
            uRam00000040 = uVar6;
            uRam00000044 = uVar5;
          }
          puVar2 = (undefined4 *)func_0x0c4c7d80(uVar5,uVar4,uVar6 + 1);
          uRam00000048 = *(undefined4 *)(iVar3 + 0x14);
          return puVar2;
        }
        uVar7 = uVar6 + 0x10 & 0xfffffff0;
        iVar3 = FUN_0c689664(uVar7);
        puVar2[2] = uVar7 | 1;
        puVar2[3] = uVar6;
        puVar2[4] = iVar3;
      }
      func_0x0c4c7d80(iVar3,uVar4,uVar6 + 1);
    }
    else {
      uVar4 = *(undefined4 *)(param_1 + 0xc);
      uVar5 = *(undefined4 *)(param_1 + 0x10);
      puVar2[2] = *(undefined4 *)(param_1 + 8);
      puVar2[3] = uVar4;
      puVar2[4] = uVar5;
    }
    puVar2[5] = *(undefined4 *)(param_1 + 0x14);
  }
  return puVar2;
}


