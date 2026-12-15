// FUN_0ca841d0 @ 0xca841d0  (thumb)

int FUN_0ca841d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_70 [8];
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  func_0x0cbbb510(auStack_70,0,0x58);
  uStack_68 = 0xefcdab8967452301;
  uStack_60 = 0x98badcfe;
  uStack_5c = 0x10325476;
  iVar1 = FUN_0ca840bc(auStack_70,param_1,param_2);
  if (iVar1 == 0) {
    iVar1 = FUN_0ca84154(auStack_70,param_3);
  }
  FUN_0ca87d4c(auStack_70,0x58);
  return iVar1;
}


