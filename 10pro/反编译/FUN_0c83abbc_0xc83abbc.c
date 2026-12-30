// FUN_0c83abbc @ 0xc83abbc  (thumb)

undefined4 * FUN_0c83abbc(int param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *extraout_r1;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  ushort in_stack_00000004;
  ushort in_stack_00000024;
  
  puVar2 = (undefined4 *)FUN_0c689664(0x14);
  if (puVar2 != (undefined4 *)0x0) {
    bVar1 = *(byte *)(param_1 + 8);
    uVar5 = *(undefined4 *)(param_1 + 4);
    *puVar2 = 0x2cda8fb8;
    puVar2[1] = uVar5;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      uVar8 = *(uint *)(param_1 + 0xc);
      uVar5 = *(undefined4 *)(param_1 + 0x10);
      if (uVar8 < 0xb) {
        iVar3 = (int)puVar2 + 9;
        *(char *)(puVar2 + 2) = (char)(uVar8 << 1);
      }
      else {
        if (0xffffffef < uVar8) {
          heapcheck();
          puVar2 = (undefined4 *)(uint)in_stack_00000024;
          if (extraout_r1 == (undefined4 *)0x0) {
            return puVar2;
          }
          *extraout_r1 = 0x2cda8fb8;
          extraout_r1[1] = puVar2[1];
          if (-1 < (int)((uint)*(byte *)(puVar2 + 2) << 0x1f)) {
            puVar4 = (undefined4 *)puVar2[2];
            uVar5 = puVar2[3];
            uVar6 = puVar2[4];
            extraout_r1[2] = puVar4;
            extraout_r1[3] = uVar5;
            extraout_r1[4] = uVar6;
            return puVar4;
          }
          uVar8 = puVar2[3];
          uVar5 = puVar2[4];
          if (uVar8 < 0xb) {
            iVar3 = (int)extraout_r1 + 9;
            *(char *)(extraout_r1 + 2) = (char)(uVar8 << 1);
          }
          else {
            if (0xffffffef < uVar8) {
              heapcheck();
              puVar2 = (undefined4 *)(uint)in_stack_00000004;
              if (-1 < (int)((uint)*(byte *)(puVar2 + 2) << 0x1f)) {
                return puVar2;
              }
              puVar2 = (undefined4 *)FUN_0c688864(puVar2[4],puVar2[2] & 0xfffffffe);
              return puVar2;
            }
            uVar7 = uVar8 + 0x10 & 0xfffffff0;
            iVar3 = FUN_0c689664(uVar7);
            extraout_r1[2] = uVar7 | 1;
            extraout_r1[3] = uVar8;
            extraout_r1[4] = iVar3;
          }
          puVar2 = (undefined4 *)func_0x0c4c7d80(iVar3,uVar5,uVar8 + 1);
          return puVar2;
        }
        uVar7 = uVar8 + 0x10 & 0xfffffff0;
        iVar3 = FUN_0c689664(uVar7);
        puVar2[2] = uVar7 | 1;
        puVar2[3] = uVar8;
        puVar2[4] = iVar3;
      }
      func_0x0c4c7d80(iVar3,uVar5,uVar8 + 1);
      return puVar2;
    }
    uVar5 = *(undefined4 *)(param_1 + 0xc);
    uVar6 = *(undefined4 *)(param_1 + 0x10);
    puVar2[2] = *(undefined4 *)(param_1 + 8);
    puVar2[3] = uVar5;
    puVar2[4] = uVar6;
  }
  return puVar2;
}


