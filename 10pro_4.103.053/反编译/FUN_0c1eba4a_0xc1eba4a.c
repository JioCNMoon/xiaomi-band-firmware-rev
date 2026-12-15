// FUN_0c1eba4a @ 0xc1eba4a  (thumb)

undefined4 FUN_0c1eba4a(undefined4 param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  byte bStack_1f9;
  undefined1 auStack_1f8 [484];
  
  bStack_1f9 = param_4;
  func_0x0c596e18(auStack_1f8,0,0x1e0);
  FUN_0cab9544(auStack_1f8,&bStack_1f9);
  if (bStack_1f9 != 0) {
    iVar3 = 0;
    puVar2 = auStack_1f8;
    do {
      iVar1 = FUN_0c347bf4(puVar2,param_1);
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 0x30;
      if (iVar1 == 0) {
        return 1;
      }
    } while (iVar3 < (int)(uint)bStack_1f9);
  }
  return 0;
}


