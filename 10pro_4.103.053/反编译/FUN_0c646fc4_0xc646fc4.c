// FUN_0c646fc4 @ 0xc646fc4  (thumb)

void FUN_0c646fc4(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_0c64678c();
  iVar2 = func_0x0c597210(uRam20106900,1);
  if (iVar2 == 0) {
    if (iVar1 == 0) {
      uRam20106900 = 0;
      uRam2010691c = 0;
      return;
    }
  }
  else {
    iVar3 = func_0x0c597298(uRam20106900);
    if (*(int *)(iVar1 + 0xc) == iVar3) {
      uVar4 = 0x2cc52cb4;
    }
    else {
      uVar4 = 0x2cc52c28;
    }
    func_0x0c5963e8(iVar2,uVar4);
  }
  if ((*(int *)(iVar1 + 0xc) != 0) && (*(int *)(iVar1 + 0x10) != 0)) {
    iVar2 = func_0x0c596478();
    if (iVar2 != 0) {
      func_0x0c5964b8(*(undefined4 *)(iVar1 + 0x10),1);
      uRam20106900 = 0;
      uRam2010691c = 0;
      return;
    }
    func_0x0c596cf0(*(undefined4 *)(iVar1 + 0x10));
  }
  uRam20106900 = 0;
  uRam2010691c = 0;
  return;
}


