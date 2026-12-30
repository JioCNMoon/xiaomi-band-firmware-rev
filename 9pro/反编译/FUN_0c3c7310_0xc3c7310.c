// FUN_0c3c7310 @ 0xc3c7310  (thumb)

uint FUN_0c3c7310(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  ushort *puVar2;
  uint uVar3;
  
  iVar1 = FUN_0c3c67b4();
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(uint *)(iVar1 + 8);
    if (uVar3 != 0) {
      puVar2 = *(ushort **)(iVar1 + 0x2c);
      if (puVar2 == (ushort *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (uint)*puVar2;
        if (uVar3 != 0) {
          if (param_3 <= uVar3) {
            uVar3 = param_3;
          }
          func_0x0c4349f0(param_2,puVar2 + 4,uVar3 << 2);
        }
      }
    }
  }
  return uVar3;
}


