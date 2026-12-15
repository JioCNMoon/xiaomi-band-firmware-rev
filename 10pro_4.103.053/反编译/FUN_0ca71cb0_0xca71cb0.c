// FUN_0ca71cb0 @ 0xca71cb0  (thumb)

undefined4 FUN_0ca71cb0(int param_1,undefined1 *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined1 *puVar7;
  
  iVar1 = *(int *)(param_1 + 8);
  uVar4 = *(int *)(param_1 + 4) * 4;
  if (uVar4 < param_3) {
    iVar3 = param_3 + *(int *)(param_1 + 4) * -4;
    puVar5 = param_2 + iVar3;
    func_0x0cbbb510(param_2,0,iVar3,param_3,param_3);
    param_3 = uVar4;
  }
  else {
    puVar5 = param_2;
    if (uVar4 >= param_3 && uVar4 - param_3 != 0) {
      uVar2 = *(uint *)(iVar1 + (param_3 & 0xfffffffc)) >> ((param_3 & 3) << 3);
      uVar6 = param_3;
      while( true ) {
        if ((uVar2 & 0xff) != 0) {
          return 0xfffffff8;
        }
        uVar6 = uVar6 + 1;
        if (uVar4 - uVar6 == 0) break;
        uVar2 = *(uint *)(iVar1 + (uVar6 & 0xfffffffc)) >> ((uVar6 & 3) << 3);
      }
    }
  }
  if (param_3 != 0) {
    puVar7 = puVar5 + param_3;
    do {
      uVar4 = (int)(puVar5 + param_3) - (int)puVar7;
      puVar7 = puVar7 + -1;
      *puVar7 = (char)(*(uint *)(iVar1 + (uVar4 & 0xfffffffc)) >> ((uVar4 & 3) << 3));
    } while (puVar5 != puVar7);
  }
  return 0;
}


