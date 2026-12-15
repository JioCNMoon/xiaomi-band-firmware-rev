// FUN_0cab1fb0 @ 0xcab1fb0  (thumb)

undefined1 FUN_0cab1fb0(undefined4 param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  
  if (((param_3 == 0xb) && (iVar2 = FUN_0ca4ed90(0x200ef140,param_2,8), iVar2 == 0)) &&
     (iVar2 = FUN_0ca4ed90(0x200ef149,param_2 + 9,2), iVar2 == 0)) {
    uVar3 = FUN_0caaf2b4(0x2cd07f80);
    if (2 < uVar3) {
      FUN_0c1e805c(0x2cd0831c);
    }
    uVar1 = 0;
    FUN_0c1e819c(param_1,0x200ef130,0xe,0,0);
  }
  else {
    uVar1 = FUN_0cab0aa4(param_1,param_2,param_3);
  }
  return uVar1;
}


