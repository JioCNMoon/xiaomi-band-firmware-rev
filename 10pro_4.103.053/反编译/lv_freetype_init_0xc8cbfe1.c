// lv_freetype_init @ 0xc8cbfe1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lv_freetype_init(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  undefined4 uStack_12c;
  byte abStack_119 [257];
  
  if ((uint)param_1[2] < (uint)param_1[3]) {
    iVar1 = func_0x0ca28b64(*param_1,&uStack_12c,0x114,0,param_3,0);
    if (0x13 < iVar1) {
      uVar4 = (uint)uStack_12c._3_1_;
      if ((uVar4 - 1 < 0x100) && ((int)(uVar4 + 0x14) <= iVar1)) {
        iVar1 = param_1[2];
        param_1[2] = iVar1 + 1;
        iVar5 = param_1[1] + iVar1 * 0x10;
        pbVar3 = abStack_119;
        pbVar2 = pbVar3 + uVar4;
        uVar4 = _DAT_0c8cc074;
        do {
          pbVar3 = pbVar3 + 1;
          uVar4 = _DAT_0c8cc078 * (uVar4 ^ *pbVar3);
        } while (pbVar3 != pbVar2);
        *(uint *)(param_1[1] + iVar1 * 0x10) = uVar4;
        *(undefined4 *)(iVar5 + 4) = param_3;
        *(byte *)(iVar5 + 0xc) = uStack_12c._3_1_;
        *(uint *)(iVar5 + 8) = uStack_12c & 0xffffff;
        return;
      }
    }
  }
  return;
}


