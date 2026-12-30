// FUN_0c889810 @ 0xc889810  (thumb)

undefined4 * FUN_0c889810(int param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *extraout_r1;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  
  puVar2 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar2 != (undefined4 *)0x0) {
    bVar1 = *(byte *)(param_1 + 8);
    uVar4 = *(undefined4 *)(param_1 + 4);
    *puVar2 = 0x2cdb20ec;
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
            return (undefined4 *)0xec;
          }
          *extraout_r1 = 0x2cdb20ec;
          extraout_r1[1] = uRam000000f0;
          uVar4 = uRam000000fc;
          uVar6 = uRam000000f8;
          puVar2 = puRam000000f4;
          if ((int)puRam000000f4 << 0x1f < 0) {
            if (uRam000000f8 < 0xb) {
              iVar3 = (int)extraout_r1 + 9;
              *(char *)(extraout_r1 + 2) = (char)(uRam000000f8 << 1);
            }
            else {
              if (0xffffffef < uRam000000f8) {
                heapcheck();
                if (-1 < (int)puRam000000f4 << 0x1f) {
                  return (undefined4 *)0xec;
                }
                puVar2 = (undefined4 *)FUN_0c688864(uRam000000fc,(uint)puRam000000f4 & 0xfffffffe);
                return puVar2;
              }
              uVar7 = uRam000000f8 + 0x10 & 0xfffffff0;
              iVar3 = FUN_0c689664(uVar7);
              extraout_r1[2] = uVar7 | 1;
              extraout_r1[3] = uVar6;
              extraout_r1[4] = iVar3;
            }
            puVar2 = (undefined4 *)func_0x0c4c7d80(iVar3,uVar4,uVar6 + 1);
          }
          else {
            extraout_r1[2] = puRam000000f4;
            extraout_r1[3] = uVar6;
            extraout_r1[4] = uVar4;
          }
          uVar5 = uRam00000108;
          uVar4 = uRam00000104;
          extraout_r1[5] = uRam00000100;
          extraout_r1[6] = uVar4;
          extraout_r1[7] = uVar5;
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
    uVar4 = *(undefined4 *)(param_1 + 0x18);
    uVar5 = *(undefined4 *)(param_1 + 0x1c);
    puVar2[5] = *(undefined4 *)(param_1 + 0x14);
    puVar2[6] = uVar4;
    puVar2[7] = uVar5;
  }
  return puVar2;
}


