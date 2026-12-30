// FUN_0c6523ea @ 0xc6523ea  (thumb)

void FUN_0c6523ea(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  uint uVar1;
  int iVar2;
  
  FUN_0c7170d0(uRam20126e7c,param_2,param_3);
  uVar1 = FUN_0c71ef8c(uRam20126e7c);
  iVar2 = FUN_0c650f4c();
  if ((3 < uVar1) || (0x4000 < iVar2)) {
    FUN_0c130d20(6,0x2cc16814,0x2cc10980,0x2cd4b9a0);
    if (iRam20126e84 != 0) {
      FUN_0c2e9b6c();
      uRam20126e89 = 1;
    }
    if (iRam20126e8c == 0) {
      FUN_0c641d6c(0x20126e8c,0xc712389,1);
      if (iRam20126e8c == 0) {
        return;
      }
    }
    FUN_0c641e00(iRam20126e8c,1000,0);
  }
  return;
}


