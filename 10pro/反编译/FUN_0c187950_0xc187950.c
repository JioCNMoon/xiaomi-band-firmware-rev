// FUN_0c187950 @ 0xc187950  (thumb)

undefined4 FUN_0c187950(int param_1,int param_2,undefined1 *param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 *puVar6;
  
  uVar3 = param_2 * 4;
  if (uVar3 < param_4) {
    iVar2 = param_4 + param_2 * -4;
    puVar4 = param_3 + iVar2;
    func_0x0c4c8980(param_3,0,iVar2,param_4,param_4);
    param_4 = uVar3;
  }
  else {
    puVar4 = param_3;
    if (uVar3 >= param_4 && uVar3 - param_4 != 0) {
      uVar1 = *(uint *)(param_1 + (param_4 & 0xfffffffc)) >> ((param_4 & 3) << 3);
      uVar5 = param_4;
      while( true ) {
        if ((uVar1 & 0xff) != 0) {
          return 0xfffffff8;
        }
        uVar5 = uVar5 + 1;
        if (uVar3 - uVar5 == 0) break;
        uVar1 = *(uint *)(param_1 + (uVar5 & 0xfffffffc)) >> ((uVar5 & 3) << 3);
      }
    }
  }
  if (param_4 != 0) {
    puVar6 = puVar4 + param_4;
    do {
      uVar3 = (int)(puVar4 + param_4) - (int)puVar6;
      puVar6 = puVar6 + -1;
      *puVar6 = (char)(*(uint *)(param_1 + (uVar3 & 0xfffffffc)) >> ((uVar3 & 3) << 3));
    } while (puVar4 != puVar6);
  }
  return 0;
}


