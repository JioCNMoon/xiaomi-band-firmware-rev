// FUN_0c135784 @ 0xc135784  (thumb)

uint FUN_0c135784(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_78 [8];
  uint uStack_70;
  
  iVar1 = FUN_0c111e9c(param_1,auStack_78);
  if (iVar1 == 0) {
    uVar2 = 0;
    if ((-1 < (int)(uStack_70 << 0x11)) && (uVar2 = param_2 & 2, uVar2 != 0)) {
      uVar2 = (int)((uStack_70 ^ 0x80) << 0x18) >> 0x1f;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


