// FUN_0c15f3d4 @ 0xc15f3d4  (thumb)

void FUN_0c15f3d4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  
  uVar1 = func_0x0c4c8818();
  iVar2 = iRam200f71b8 + iRam200f71c8 * 0x20;
  if (*(int *)(iVar2 + 0x14) == 0) {
    FUN_0c130d20(3,0x2cccb3cc,0x2ccd37f4,*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(iVar2 + 0x14)
                 ,param_2,param_3);
  }
  else {
    background();
    pcVar3 = *(code **)(iRam200f71c8 * 4 + 0x200f71bc);
    if (pcVar3 != (code *)0x0) {
      iVar2 = FUN_0c15f268();
      (*pcVar3)(iVar2 - iRam200f71d0);
    }
  }
  (*(code *)0x29cf13)(uVar1);
  return;
}


