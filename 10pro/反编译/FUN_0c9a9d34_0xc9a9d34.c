// FUN_0c9a9d34 @ 0xc9a9d34  (thumb)

uint FUN_0c9a9d34(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  ushort *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  uVar3 = (uint)uRam200eb64c;
  if (param_2 <= uRam200eb64c) {
    uVar3 = param_2;
  }
  if (iRam200eb640 == 0) {
    uVar3 = 0;
  }
  else if (uVar3 != 0) {
    iVar5 = iRam200eb640;
    uVar6 = 0;
    while( true ) {
      puVar2 = *(ushort **)(iVar5 + 0x30);
      uVar1 = *puVar2 + uVar6;
      uVar4 = uVar1 & 0xffff;
      if ((int)uVar3 <= (int)uVar1) break;
      func_0x0ca01220(param_1 + uVar6 * 4,puVar2 + 4,(uint)*puVar2 << 2,uVar1,param_4);
      iVar5 = *(int *)(iVar5 + 4);
      if (iVar5 == 0) {
        return uVar4;
      }
      uVar6 = uVar4;
      if (uVar3 <= uVar4) {
        return uVar4;
      }
    }
    func_0x0ca01220(param_1 + uVar6 * 4,puVar2 + 4,(uVar3 - uVar6 & 0xffff) << 2,uVar1,param_4);
  }
  return uVar3;
}


