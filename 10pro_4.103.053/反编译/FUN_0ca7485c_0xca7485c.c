// FUN_0ca7485c @ 0xca7485c  (thumb)

undefined4 FUN_0ca7485c(int param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar4 = param_2 * 4;
  if (uVar4 < param_4) {
    uVar5 = uVar4;
    if (uVar4 == 0) goto LAB_0ca748d2;
  }
  else {
    if (uVar4 >= param_4 && uVar4 - param_4 != 0) {
      uVar2 = *(uint *)(param_1 + (param_4 & 0xfffffffc)) >> ((param_4 & 3) << 3);
      uVar5 = param_4;
      while( true ) {
        if ((uVar2 & 0xff) != 0) {
          return 0xfffffff8;
        }
        uVar5 = uVar5 + 1;
        if (uVar4 - uVar5 == 0) break;
        uVar2 = *(uint *)(param_1 + (uVar5 & 0xfffffffc)) >> ((uVar5 & 3) << 3);
      }
    }
    uVar5 = param_4;
    if (param_4 == 0) {
      return 0;
    }
  }
  uVar2 = 0;
  puVar3 = (undefined1 *)(param_3 + -1);
  do {
    uVar1 = uVar2 & 0xfffffffc;
    uVar6 = uVar2 & 3;
    uVar2 = uVar2 + 1;
    puVar3 = puVar3 + 1;
    *puVar3 = (char)(*(uint *)(param_1 + uVar1) >> (uVar6 << 3));
  } while (uVar2 < uVar5);
  if (param_4 <= uVar4) {
    return 0;
  }
LAB_0ca748d2:
  func_0x0cbbb510(param_3 + uVar4,0,param_4 + param_2 * -4,param_4,param_4);
  return 0;
}


