// FUN_0c321d1c @ 0xc321d1c  (thumb)

void FUN_0c321d1c(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 != 0) {
    if (iRam200d52d4 << 0x14 < 0) {
      puVar2 = (undefined4 *)*param_3;
      while (puVar2 < (undefined4 *)param_3[1]) {
        iVar1 = FUN_0c31ee84(*puVar2);
        puVar2 = puVar2 + 1;
        if (iVar1 != 0) {
          if ((int)((uint)*(ushort *)(iVar1 + 0xe) << 0x19) < 0) {
            *(ushort *)(iVar1 + 0xe) = *(ushort *)(iVar1 + 0xe) | 0x80;
          }
          else {
            FUN_0c30ea04(0x200d52f0,iVar1);
            FUN_0c321c60(iVar1);
          }
        }
      }
    }
  }
  FUN_0c070790(*param_3);
  FUN_0c070790(param_3);
  return;
}


