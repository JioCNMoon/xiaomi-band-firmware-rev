// FUN_0c8a3be4 @ 0xc8a3be4  (thumb)

uint FUN_0c8a3be4(uint param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  ushort *puVar2;
  uint uVar3;
  
  iVar1 = *(int *)(iRam200eb200 + 4);
  while( true ) {
    if (iRam200eb200 == iVar1) {
      return 0;
    }
    if (*(ushort *)(iVar1 + 0x14) == param_1) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  uVar3 = *(uint *)(iVar1 + 0xc);
  if (uVar3 != 0) {
    puVar2 = *(ushort **)(iVar1 + 0x40);
    if (puVar2 == (ushort *)0x0) {
      return 0;
    }
    uVar3 = (uint)*puVar2;
    if (uVar3 != 0) {
      if (param_3 <= uVar3) {
        uVar3 = param_3;
      }
      func_0x0c595e30(param_2,puVar2 + 4,uVar3 << 2,puVar2,param_4);
    }
  }
  return uVar3;
}


