// FUN_0c889984 @ 0xc889984  (thumb)

undefined4 * FUN_0c889984(int param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *extraout_r1;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  
  puVar2 = (undefined4 *)FUN_0c689664(0x18);
  if (puVar2 != (undefined4 *)0x0) {
    bVar1 = *(byte *)(param_1 + 8);
    uVar4 = *(undefined4 *)(param_1 + 4);
    *puVar2 = 0x2cdb20c8;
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
          heapcheck();
          if (extraout_r1 == (undefined4 *)0x0) {
            return (undefined4 *)0xc8;
          }
          *extraout_r1 = 0x2cdb20c8;
          extraout_r1[1] = uRam000000cc;
          uVar4 = uRam000000d8;
          uVar6 = uRam000000d4;
          if (-1 < (int)puRam000000d0 << 0x1f) {
            puVar2 = puRam000000d0;
            extraout_r1[2] = puRam000000d0;
            extraout_r1[3] = uVar6;
            extraout_r1[4] = uVar4;
            extraout_r1[5] = uRam000000dc;
            return puVar2;
          }
          if (uRam000000d4 < 0xb) {
            iVar3 = (int)extraout_r1 + 9;
            *(char *)(extraout_r1 + 2) = (char)(uRam000000d4 << 1);
          }
          else {
            if (0xffffffef < uRam000000d4) {
              heapcheck();
              if (-1 < (int)puRam000000d0 << 0x1f) {
                return (undefined4 *)0xc8;
              }
              puVar2 = (undefined4 *)FUN_0c688864(uRam000000d8,(uint)puRam000000d0 & 0xfffffffe);
              return puVar2;
            }
            uVar7 = uRam000000d4 + 0x10 & 0xfffffff0;
            iVar3 = FUN_0c689664(uVar7);
            extraout_r1[2] = uVar7 | 1;
            extraout_r1[3] = uVar6;
            extraout_r1[4] = iVar3;
          }
          puVar2 = (undefined4 *)func_0x0c4c7d80(iVar3,uVar4,uVar6 + 1);
          extraout_r1[5] = uRam000000dc;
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


