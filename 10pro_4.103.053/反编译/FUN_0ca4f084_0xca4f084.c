// FUN_0ca4f084 @ 0xca4f084  (thumb)

uint * FUN_0ca4f084(int param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint unaff_r4;
  uint unaff_r5;
  uint in_r12;
  uint *puVar5;
  undefined4 uVar6;
  char cVar7;
  undefined8 uVar8;
  undefined1 auStack_40 [32];
  uint **ppuStack_20;
  undefined4 uStack_1c;
  uint *puStack_18;
  
  if (param_1 != 0) {
    return *(uint **)(param_1 + 0x1c);
  }
  cVar7 = '\0';
  puVar5 = (uint *)0xca4f099;
  uVar8 = FUN_0ca3dfe4(0x2ccfd5d8,0xce,0);
  uVar2 = (uint)((ulonglong)uVar8 >> 0x20);
  puVar1 = (uint *)uVar8;
  if (cVar7 != '\0') {
    cVar7 = SBORROW4(unaff_r4,0xcf);
    if (puVar1 == (uint *)0x0) {
      uVar6 = 0xca4f0db;
      puStack_18 = param_4;
      uVar8 = FUN_0ca3dfe4(0x2ccfd604,0x32,0);
      puVar4 = (undefined1 *)((ulonglong)uVar8 >> 0x20);
      if (cVar7 == '\0') {
        puVar4 = auStack_40;
        ppuStack_20 = &puStack_18;
        uStack_1c = uVar6;
      }
      uVar2 = FUN_0ca4f120((int)uVar8,puVar4);
      return (uint *)(~uVar2 >> 0x1f);
    }
    *puVar1 = *puVar1 & 0xfffffa14;
    puVar1[1] = puVar1[1] & 0xfffffffe;
    puVar1[2] = puVar1[2] & 0xfffffecf | 0x30;
    puVar1[3] = puVar1[3] & 0xffff7fb4;
    return puVar1;
  }
  while( true ) {
    uVar3 = uVar2;
    if ((unaff_r4 == uVar2) || (uVar3 = unaff_r4, uVar2 == in_r12)) goto LAB_0ca4f050;
    if (param_4 == puVar5) break;
    unaff_r5 = param_4[2];
    unaff_r4 = param_4[3];
    param_4 = param_4 + 2;
    in_r12 = unaff_r5;
  }
  uVar3 = 0x1000;
  unaff_r5 = uVar2;
LAB_0ca4f050:
  puVar1[7] = unaff_r5;
  puVar1[2] = puVar1[2] & 0xffffeff0 | uVar3;
  return (uint *)0x0;
}


