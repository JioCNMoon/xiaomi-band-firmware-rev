// FUN_0c88a5e8 @ 0xc88a5e8  (thumb)

undefined4 * FUN_0c88a5e8(int param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *extraout_r1;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  
  puVar2 = (undefined4 *)FUN_0c689664(0x18);
  if (puVar2 != (undefined4 *)0x0) {
    bVar1 = *(byte *)(param_1 + 8);
    iVar5 = *(int *)(param_1 + 4);
    *puVar2 = 0x2cdb1ed0;
    puVar2[1] = iVar5;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      uVar7 = *(uint *)(param_1 + 0xc);
      uVar4 = *(undefined4 *)(param_1 + 0x10);
      if (uVar7 < 0xb) {
        iVar5 = (int)puVar2 + 9;
        *(char *)(puVar2 + 2) = (char)(uVar7 << 1);
      }
      else {
        if (0xffffffef < uVar7) {
          heapcheck();
          if (extraout_r1 == (undefined4 *)0x0) {
            return (undefined4 *)(iVar5 + -3);
          }
          *extraout_r1 = 0x2cdb1ed0;
          extraout_r1[1] = *(undefined4 *)(iVar5 + 1);
          if (-1 < (int)((uint)*(byte *)(iVar5 + 5) << 0x1f)) {
            puVar2 = *(undefined4 **)(iVar5 + 5);
            uVar4 = *(undefined4 *)(iVar5 + 9);
            uVar6 = *(undefined4 *)(iVar5 + 0xd);
            extraout_r1[2] = puVar2;
            extraout_r1[3] = uVar4;
            extraout_r1[4] = uVar6;
            extraout_r1[5] = *(undefined4 *)(iVar5 + 0x11);
            return puVar2;
          }
          uVar7 = *(uint *)(iVar5 + 9);
          uVar4 = *(undefined4 *)(iVar5 + 0xd);
          if (uVar7 < 0xb) {
            iVar3 = (int)extraout_r1 + 9;
            *(char *)(extraout_r1 + 2) = (char)(uVar7 << 1);
          }
          else {
            if (0xffffffef < uVar7) {
              heapcheck();
              if (-1 < (int)((uint)*(byte *)(iVar5 + 5) << 0x1f)) {
                return (undefined4 *)(iVar5 + -3);
              }
              puVar2 = (undefined4 *)
                       FUN_0c688864(*(undefined4 *)(iVar5 + 0xd),*(uint *)(iVar5 + 5) & 0xfffffffe);
              return puVar2;
            }
            uVar8 = uVar7 + 0x10 & 0xfffffff0;
            iVar3 = FUN_0c689664(uVar8);
            extraout_r1[2] = uVar8 | 1;
            extraout_r1[3] = uVar7;
            extraout_r1[4] = iVar3;
          }
          puVar2 = (undefined4 *)func_0x0c4c7d80(iVar3,uVar4,uVar7 + 1);
          extraout_r1[5] = *(undefined4 *)(iVar5 + 0x11);
          return puVar2;
        }
        uVar8 = uVar7 + 0x10 & 0xfffffff0;
        iVar5 = FUN_0c689664(uVar8);
        puVar2[2] = uVar8 | 1;
        puVar2[3] = uVar7;
        puVar2[4] = iVar5;
      }
      func_0x0c4c7d80(iVar5,uVar4,uVar7 + 1);
    }
    else {
      uVar4 = *(undefined4 *)(param_1 + 0xc);
      uVar6 = *(undefined4 *)(param_1 + 0x10);
      puVar2[2] = *(undefined4 *)(param_1 + 8);
      puVar2[3] = uVar4;
      puVar2[4] = uVar6;
    }
    puVar2[5] = *(undefined4 *)(param_1 + 0x14);
  }
  return puVar2;
}


