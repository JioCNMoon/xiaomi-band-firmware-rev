// FUN_0ca4f028 @ 0xca4f028  (thumb)

uint * FUN_0ca4f028(uint param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint unaff_r4;
  uint unaff_r5;
  uint in_r12;
  uint *puVar6;
  undefined4 uVar7;
  char cVar8;
  undefined8 uVar9;
  undefined1 auStack_50 [32];
  uint **ppuStack_30;
  undefined4 uStack_2c;
  uint *puStack_28;
  
  if (param_1 == 0) {
    uVar9 = FUN_0ca3dfe4(0x2ccfd5d8,0x96,0);
    param_2 = (undefined4)((ulonglong)uVar9 >> 0x20);
    param_1 = (uint)*(byte *)((int)uVar9 + 0x14);
    if ((int)(unaff_r4 - 0xe2) < 0) {
      if (param_1 != 0) {
        return *(uint **)(param_1 + 0x1c);
      }
      cVar8 = '\0';
      puVar6 = (uint *)0xca4f099;
      uVar9 = FUN_0ca3dfe4(0x2ccfd5d8,0xce,0);
      puVar2 = (uint *)uVar9;
      if (cVar8 == '\0') goto LAB_0ca4f04c;
      cVar8 = SBORROW4(unaff_r4,0xcf);
      if (puVar2 == (uint *)0x0) {
        uVar7 = 0xca4f0db;
        puStack_28 = param_4;
        uVar9 = FUN_0ca3dfe4(0x2ccfd604,0x32,0);
        puVar5 = (undefined1 *)((ulonglong)uVar9 >> 0x20);
        if (cVar8 == '\0') {
          puVar5 = auStack_50;
          ppuStack_30 = &puStack_28;
          uStack_2c = uVar7;
        }
        uVar3 = FUN_0ca4f120((int)uVar9,puVar5);
        return (uint *)(~uVar3 >> 0x1f);
      }
      *puVar2 = *puVar2 & 0xfffffa14;
      puVar2[1] = puVar2[1] & 0xfffffffe;
      puVar2[2] = puVar2[2] & 0xfffffecf | 0x30;
      puVar2[3] = puVar2[3] & 0xffff7fb4;
      return puVar2;
    }
  }
  else {
    param_4 = (uint *)0x2ce27d00;
    in_r12 = 0;
  }
  unaff_r5 = in_r12;
  uVar9 = CONCAT44(param_2,param_1);
  puVar6 = param_4 + 0x3c;
  while( true ) {
    unaff_r4 = param_4[1];
    in_r12 = unaff_r5;
LAB_0ca4f04c:
    uVar4 = (uint)((ulonglong)uVar9 >> 0x20);
    iVar1 = (int)uVar9;
    uVar3 = uVar4;
    if ((unaff_r4 == uVar4) || (uVar3 = unaff_r4, uVar4 == in_r12)) goto LAB_0ca4f050;
    if (param_4 == puVar6) break;
    param_4 = param_4 + 2;
    unaff_r5 = *param_4;
  }
  uVar3 = 0x1000;
  unaff_r5 = uVar4;
LAB_0ca4f050:
  *(uint *)(iVar1 + 0x1c) = unaff_r5;
  *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) & 0xffffeff0 | uVar3;
  return (uint *)0x0;
}


