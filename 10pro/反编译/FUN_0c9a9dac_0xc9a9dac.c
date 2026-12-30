// FUN_0c9a9dac @ 0xc9a9dac  (thumb)

uint FUN_0c9a9dac(uint param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  ushort *puVar2;
  uint uVar3;
  
  iVar1 = *(int *)(iRam200eb640 + 4);
  while( true ) {
    if (iRam200eb640 == iVar1) {
      return 0;
    }
    if (*(ushort *)(iVar1 + 0x10) == param_1) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  uVar3 = *(uint *)(iVar1 + 8);
  if (uVar3 != 0) {
    puVar2 = *(ushort **)(iVar1 + 0x30);
    if (puVar2 == (ushort *)0x0) {
      return 0;
    }
    uVar3 = (uint)*puVar2;
    if (uVar3 != 0) {
      if (param_3 <= uVar3) {
        uVar3 = param_3;
      }
      func_0x0ca01220(param_2,puVar2 + 4,uVar3 << 2,puVar2,param_4);
      return uVar3;
    }
  }
  return uVar3;
}


