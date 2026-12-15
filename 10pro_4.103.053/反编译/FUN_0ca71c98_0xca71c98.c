// FUN_0ca71c98 @ 0xca71c98  (thumb)

undefined4 FUN_0ca71c98(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  iVar2 = *(int *)(param_1 + 4);
  iVar1 = *(int *)(param_1 + 8);
  uVar6 = iVar2 * 4;
  if (uVar6 < param_3) {
    uVar7 = uVar6;
    if (uVar6 == 0) goto LAB_0ca748d2;
  }
  else {
    if (uVar6 >= param_3 && uVar6 - param_3 != 0) {
      uVar4 = *(uint *)(iVar1 + (param_3 & 0xfffffffc)) >> ((param_3 & 3) << 3);
      uVar7 = param_3;
      while( true ) {
        if ((uVar4 & 0xff) != 0) {
          return 0xfffffff8;
        }
        uVar7 = uVar7 + 1;
        if (uVar6 - uVar7 == 0) break;
        uVar4 = *(uint *)(iVar1 + (uVar7 & 0xfffffffc)) >> ((uVar7 & 3) << 3);
      }
    }
    uVar7 = param_3;
    if (param_3 == 0) {
      return 0;
    }
  }
  uVar4 = 0;
  puVar5 = (undefined1 *)(param_2 + -1);
  do {
    uVar3 = uVar4 & 0xfffffffc;
    uVar8 = uVar4 & 3;
    uVar4 = uVar4 + 1;
    puVar5 = puVar5 + 1;
    *puVar5 = (char)(*(uint *)(iVar1 + uVar3) >> (uVar8 << 3));
  } while (uVar4 < uVar7);
  if (param_3 <= uVar6) {
    return 0;
  }
LAB_0ca748d2:
  func_0x0cbbb510(param_2 + uVar6,0,param_3 + iVar2 * -4,param_3,param_3);
  return 0;
}


