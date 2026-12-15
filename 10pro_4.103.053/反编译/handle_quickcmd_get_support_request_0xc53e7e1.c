// handle_quickcmd_get_support_request @ 0xc53e7e1  (thumb)

undefined4 * handle_quickcmd_get_support_request(int param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *extraout_r1;
  undefined4 uVar6;
  char extraout_r3;
  char extraout_r3_00;
  uint uVar7;
  uint uVar8;
  
  puVar2 = (undefined4 *)func_0x0c9c1e5c(0x14);
  if (puVar2 != (undefined4 *)0x0) {
    bVar1 = *(byte *)(param_1 + 4);
    *puVar2 = 0x2cdbb258;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      uVar7 = *(uint *)(param_1 + 8);
      uVar5 = *(undefined4 *)(param_1 + 0xc);
      if (uVar7 < 0xb) {
        iVar3 = (int)puVar2 + 5;
        *(char *)(puVar2 + 1) = (char)(uVar7 << 1);
      }
      else {
        if (0xffffffef < uVar7) {
          func_0x0ca47fd4();
          puVar2 = (undefined4 *)(int)extraout_r3;
          if (extraout_r1 == (undefined4 *)0x0) {
            return puVar2;
          }
          *extraout_r1 = 0x2cdbb258;
          if (-1 < (int)((uint)*(byte *)(puVar2 + 1) << 0x1f)) {
            puVar4 = (undefined4 *)puVar2[1];
            uVar5 = puVar2[2];
            uVar6 = puVar2[3];
            extraout_r1[1] = puVar4;
            extraout_r1[2] = uVar5;
            extraout_r1[3] = uVar6;
            extraout_r1[4] = puVar2[4];
            return puVar4;
          }
          uVar7 = puVar2[2];
          uVar5 = puVar2[3];
          if (uVar7 < 0xb) {
            iVar3 = (int)extraout_r1 + 5;
            *(char *)(extraout_r1 + 1) = (char)(uVar7 << 1);
          }
          else {
            if (0xffffffef < uVar7) {
              func_0x0ca47fd4();
              puVar2 = (undefined4 *)(int)extraout_r3_00;
              if ((int)((uint)*(byte *)(puVar2 + 1) << 0x1f) < 0) {
                puVar2 = (undefined4 *)func_0x0c9c1e9c(puVar2[3],puVar2[1] & 0xfffffffe);
                return puVar2;
              }
              return puVar2;
            }
            uVar8 = uVar7 + 0x10 & 0xfffffff0;
            iVar3 = func_0x0c9c1e5c(uVar8);
            extraout_r1[1] = uVar8 | 1;
            extraout_r1[2] = uVar7;
            extraout_r1[3] = iVar3;
          }
          puVar4 = (undefined4 *)func_0x0c595c58(iVar3,uVar5,uVar7 + 1);
          extraout_r1[4] = puVar2[4];
          return puVar4;
        }
        uVar8 = uVar7 + 0x10 & 0xfffffff0;
        iVar3 = func_0x0c9c1e5c(uVar8);
        puVar2[1] = uVar8 | 1;
        puVar2[2] = uVar7;
        puVar2[3] = iVar3;
      }
      func_0x0c595c58(iVar3,uVar5,uVar7 + 1);
    }
    else {
      uVar5 = *(undefined4 *)(param_1 + 8);
      uVar6 = *(undefined4 *)(param_1 + 0xc);
      puVar2[1] = *(undefined4 *)(param_1 + 4);
      puVar2[2] = uVar5;
      puVar2[3] = uVar6;
    }
    puVar2[4] = *(undefined4 *)(param_1 + 0x10);
  }
  return puVar2;
}


