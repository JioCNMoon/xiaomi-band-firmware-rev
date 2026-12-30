// FUN_0c8896b4 @ 0xc8896b4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c889758) */

undefined4 * FUN_0c8896b4(int param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  
  puVar2 = (undefined4 *)FUN_0c689664(0x14);
  if (puVar2 != (undefined4 *)0x0) {
    bVar1 = *(byte *)(param_1 + 8);
    uVar4 = *(undefined4 *)(param_1 + 4);
    *puVar2 = 0x2cdb2110;
    puVar2[1] = uVar4;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      uVar7 = *(uint *)(param_1 + 0xc);
      uVar4 = *(undefined4 *)(param_1 + 0x10);
      if (uVar7 < 0xb) {
        iVar3 = (int)puVar2 + 9;
        *(char *)(puVar2 + 2) = (char)(uVar7 << 1);
      }
      else {
        if (0xffffffef < uVar7) {
          iVar3 = heapcheck();
          uRam00000010 = 0x2cdb2110;
          uRam00000014 = *(undefined4 *)(iVar3 + 4);
          if (-1 < (int)((uint)*(byte *)(iVar3 + 8) << 0x1f)) {
            puRam00000018 = *(undefined4 **)(iVar3 + 8);
            uRam0000001c = *(undefined4 *)(iVar3 + 0xc);
            uRam00000020 = *(undefined4 *)(iVar3 + 0x10);
            return *(undefined4 **)(iVar3 + 8);
          }
          uVar7 = *(uint *)(iVar3 + 0xc);
          uVar4 = *(undefined4 *)(iVar3 + 0x10);
          if (uVar7 < 0xb) {
            uVar5 = 0x19;
            puRam00000018 = (undefined4 *)CONCAT31(puRam00000018._1_3_,(char)(uVar7 << 1));
          }
          else {
            if (0xffffffef < uVar7) {
              puVar2 = (undefined4 *)heapcheck();
              if ((int)((uint)*(byte *)(puVar2 + 2) << 0x1f) < 0) {
                puVar2 = (undefined4 *)FUN_0c688864(puVar2[4],puVar2[2] & 0xfffffffe);
                return puVar2;
              }
              return puVar2;
            }
            uVar6 = uVar7 + 0x10 & 0xfffffff0;
            uVar5 = FUN_0c689664(uVar6);
            puRam00000018 = (undefined4 *)(uVar6 | 1);
            uRam0000001c = uVar7;
            uRam00000020 = uVar5;
          }
          puVar2 = (undefined4 *)func_0x0c4c7d80(uVar5,uVar4,uVar7 + 1);
          return puVar2;
        }
        uVar6 = uVar7 + 0x10 & 0xfffffff0;
        iVar3 = FUN_0c689664(uVar6);
        puVar2[2] = uVar6 | 1;
        puVar2[3] = uVar7;
        puVar2[4] = iVar3;
      }
      func_0x0c4c7d80(iVar3,uVar4,uVar7 + 1);
      return puVar2;
    }
    uVar4 = *(undefined4 *)(param_1 + 0xc);
    uVar5 = *(undefined4 *)(param_1 + 0x10);
    puVar2[2] = *(undefined4 *)(param_1 + 8);
    puVar2[3] = uVar4;
    puVar2[4] = uVar5;
  }
  return puVar2;
}


