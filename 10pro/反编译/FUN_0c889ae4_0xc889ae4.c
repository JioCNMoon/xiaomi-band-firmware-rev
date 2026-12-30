// FUN_0c889ae4 @ 0xc889ae4  (thumb)

undefined4 * FUN_0c889ae4(int param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *extraout_r1;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  
  puVar2 = (undefined4 *)FUN_0c689664(0x14);
  if (puVar2 != (undefined4 *)0x0) {
    bVar1 = *(byte *)(param_1 + 8);
    uVar4 = *(undefined4 *)(param_1 + 4);
    *puVar2 = 0x2cdb20a4;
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
          heapcheck();
          if (extraout_r1 == (undefined4 *)0x0) {
            return (undefined4 *)0xa4;
          }
          *extraout_r1 = 0x2cdb20a4;
          extraout_r1[1] = uRam000000a8;
          uVar4 = uRam000000b4;
          uVar7 = uRam000000b0;
          if (-1 < (int)puRam000000ac << 0x1f) {
            puVar2 = puRam000000ac;
            extraout_r1[2] = puRam000000ac;
            extraout_r1[3] = uVar7;
            extraout_r1[4] = uVar4;
            return puVar2;
          }
          if (uRam000000b0 < 0xb) {
            iVar3 = (int)extraout_r1 + 9;
            *(char *)(extraout_r1 + 2) = (char)(uRam000000b0 << 1);
          }
          else {
            if (0xffffffef < uRam000000b0) {
              heapcheck();
              if (-1 < (int)puRam000000ac << 0x1f) {
                return (undefined4 *)0xa4;
              }
              puVar2 = (undefined4 *)FUN_0c688864(uRam000000b4,(uint)puRam000000ac & 0xfffffffe);
              return puVar2;
            }
            uVar6 = uRam000000b0 + 0x10 & 0xfffffff0;
            iVar3 = FUN_0c689664(uVar6);
            extraout_r1[2] = uVar6 | 1;
            extraout_r1[3] = uVar7;
            extraout_r1[4] = iVar3;
          }
          puVar2 = (undefined4 *)func_0x0c4c7d80(iVar3,uVar4,uVar7 + 1);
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


