// FUN_0c37ac68 @ 0xc37ac68  (thumb)

undefined4 FUN_0c37ac68(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  ushort *puVar2;
  uint uVar3;
  
  iVar1 = FUN_0c36f068(6,8,0xc);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc08a70,0x2cda3154,0xf3);
  }
  else {
    FUN_0ca4ee20(iVar1 + 0xc,param_2,0xb);
    puVar2 = (ushort *)FUN_0c36e4bc(iVar1);
    if (puVar2 != (ushort *)0x0) {
      uVar3 = (uint)*puVar2;
      FUN_0ca4ef40(6,0,0x2cc08af4,0x2cda3154,0x101,uVar3);
      if (puVar2[2] == 8) {
        if (*(int *)(puVar2 + 6) != 0) {
          FUN_0ca4ef40(3,0,0x2cc08e74,0x2cda3154,0x10a,uVar3);
          FUN_0c36f0a4(iVar1);
          FUN_0c36f0a4(puVar2);
          return 0xffffffff;
        }
        func_0x0c595e30(param_1,puVar2 + 8,0x58);
      }
      FUN_0c36f0a4(iVar1);
      FUN_0c36f0a4(puVar2);
      return 0;
    }
    FUN_0ca4ef40(3,0,0x2cc08acc,0x2cda3154,0xfc);
    FUN_0c36f0a4(iVar1);
  }
  return 0xffffffff;
}


