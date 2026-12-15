// lv_freetype_init_2 @ 0xc8cbfe0  (thumb)

void lv_freetype_init_2(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uStack_12c;
  byte abStack_119 [257];
  
  if ((uint)param_1[2] < (uint)param_1[3]) {
    iVar1 = FUN_0ca28b64(*param_1,&uStack_12c,0x114,0,param_3,0);
    if (0x13 < iVar1) {
      uVar5 = (uint)uStack_12c._3_1_;
      if ((uVar5 - 1 < 0x100) && ((int)(uVar5 + 0x14) <= iVar1)) {
        iVar1 = param_1[2];
        param_1[2] = iVar1 + 1;
        iVar6 = param_1[1] + iVar1 * 0x10;
        pbVar3 = abStack_119;
        uVar4 = 0x811c9dc5;
        pbVar2 = pbVar3 + uVar5;
        do {
          pbVar3 = pbVar3 + 1;
          uVar4 = (uVar4 ^ *pbVar3) * 0x1000193;
        } while (pbVar3 != pbVar2);
        *(uint *)(param_1[1] + iVar1 * 0x10) = uVar4;
        *(undefined4 *)(iVar6 + 4) = param_3;
        *(byte *)(iVar6 + 0xc) = uStack_12c._3_1_;
        *(uint *)(iVar6 + 8) = uStack_12c & 0xffffff;
        return;
      }
    }
  }
  return;
}


