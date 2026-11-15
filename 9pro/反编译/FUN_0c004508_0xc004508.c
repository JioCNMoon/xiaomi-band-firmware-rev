//  @ 0xc004508  (thumb)

undefined4 FUN_0c004508(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar5 = *param_2;
  if (uVar5 == 208000000) {
    uVar5 = 200000000;
  }
  iVar2 = *(int *)((uint)*(byte *)(param_1 + 0x200819c8) * 4 + 0x2007fe64);
  uVar4 = *(uint *)(iVar2 + 0x10);
  uVar3 = (uint)*(byte *)(iVar2 + 3);
  if (uVar4 == 0) {
    uVar4 = 104000000;
  }
  uVar7 = param_2[1];
  if (uVar5 <= param_2[1]) {
    uVar7 = uVar5;
  }
  if (uVar4 <= uVar7) {
    uVar7 = uVar4;
  }
  uVar1 = (uVar3 & 7) * uVar4 + uVar4 >> 3;
  uVar3 = ((uVar3 << 0x1a) >> 0x1d) * uVar4 + uVar4 >> 3;
  if (uVar7 <= uVar1) {
    uVar1 = uVar7;
  }
  uVar5 = uVar5 - 1;
  if (uVar7 <= uVar3) {
    uVar3 = uVar7;
  }
  uVar8 = (uVar7 + uVar5) / uVar7;
  uVar4 = uVar8;
  if (0xfe < uVar8) {
    uVar4 = 0xff;
  }
  *(char *)(param_1 + 0x200819c2) = (char)uVar4;
  uVar4 = (uVar1 + uVar5) / uVar1;
  if (0xfe < uVar4) {
    uVar4 = 0xff;
  }
  uVar6 = (uVar3 + uVar5) / uVar3;
  *(char *)(param_1 + 0x200819c4) = (char)uVar4;
  if (0xfe < uVar6) {
    uVar6 = 0xff;
  }
  *(char *)(param_1 + 0x200819c0) = (char)uVar6;
  if ((uVar8 == 2) && (76999999 < uVar7)) {
    *(undefined1 *)(param_1 + 0x200819d4) = 1;
  }
  else {
    *(undefined1 *)(param_1 + 0x200819d4) = 0;
    if (CARRY4(uVar7,uVar5)) {
      return 1;
    }
  }
  if ((!CARRY4(uVar1,uVar5)) && (!CARRY4(uVar3,uVar5))) {
    FUN_0c0044cc(param_1);
    FUN_0c002b88(param_1,*(undefined1 *)(param_1 + 0x200819c0));
    return 0;
  }
  return 1;
}


