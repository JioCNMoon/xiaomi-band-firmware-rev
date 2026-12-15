// handle_quickcmd_get_support_request_13 @ 0xc53e7e0  (thumb)

undefined4 * handle_quickcmd_get_support_request_13(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *extraout_r1;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  puVar1 = (undefined4 *)FUN_0c9c1e5c(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    iVar5 = (uint)*(byte *)(param_1 + 4) << 0x1f;
    *puVar1 = 0x2cdbb258;
    if (iVar5 < 0) {
      uVar6 = *(uint *)(param_1 + 8);
      uVar3 = *(undefined4 *)(param_1 + 0xc);
      if (uVar6 < 0xb) {
        iVar5 = (int)puVar1 + 5;
        *(char *)(puVar1 + 1) = (char)(uVar6 << 1);
      }
      else {
        if (0xffffffef < uVar6) {
          FUN_0ca47fd4();
          puVar1 = (undefined4 *)(int)(char)iVar5;
          if (extraout_r1 == (undefined4 *)0x0) {
            return puVar1;
          }
          *extraout_r1 = 0x2cdbb258;
          iVar5 = (uint)*(byte *)(puVar1 + 1) << 0x1f;
          if (-1 < iVar5) {
            puVar2 = (undefined4 *)puVar1[1];
            uVar3 = puVar1[2];
            uVar4 = puVar1[3];
            extraout_r1[1] = puVar2;
            extraout_r1[2] = uVar3;
            extraout_r1[3] = uVar4;
            extraout_r1[4] = puVar1[4];
            return puVar2;
          }
          uVar6 = puVar1[2];
          uVar3 = puVar1[3];
          if (uVar6 < 0xb) {
            iVar5 = (int)extraout_r1 + 5;
            *(char *)(extraout_r1 + 1) = (char)(uVar6 << 1);
          }
          else {
            if (0xffffffef < uVar6) {
              FUN_0ca47fd4();
              puVar1 = (undefined4 *)(int)(char)iVar5;
              if (-1 < (int)((uint)*(byte *)(puVar1 + 1) << 0x1f)) {
                return puVar1;
              }
              puVar1 = (undefined4 *)FUN_0c9c1e9c(puVar1[3],puVar1[1] & 0xfffffffe);
              return puVar1;
            }
            uVar7 = uVar6 + 0x10 & 0xfffffff0;
            iVar5 = FUN_0c9c1e5c(uVar7);
            extraout_r1[1] = uVar7 | 1;
            extraout_r1[2] = uVar6;
            extraout_r1[3] = iVar5;
          }
          puVar2 = (undefined4 *)func_0x0c595c58(iVar5,uVar3,uVar6 + 1);
          extraout_r1[4] = puVar1[4];
          return puVar2;
        }
        uVar7 = uVar6 + 0x10 & 0xfffffff0;
        iVar5 = FUN_0c9c1e5c(uVar7);
        puVar1[1] = uVar7 | 1;
        puVar1[2] = uVar6;
        puVar1[3] = iVar5;
      }
      func_0x0c595c58(iVar5,uVar3,uVar6 + 1);
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 8);
      uVar4 = *(undefined4 *)(param_1 + 0xc);
      puVar1[1] = *(undefined4 *)(param_1 + 4);
      puVar1[2] = uVar3;
      puVar1[3] = uVar4;
    }
    puVar1[4] = *(undefined4 *)(param_1 + 0x10);
  }
  return puVar1;
}


