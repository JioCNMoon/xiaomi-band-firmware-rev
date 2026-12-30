// FUN_0c06e7a6 @ 0xc06e7a6  (thumb)

uint FUN_0c06e7a6(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_70 [8];
  uint uStack_68;
  
  iVar1 = maxSize(param_1,auStack_70);
  if (iVar1 == 0) {
    uVar2 = 0;
    if ((-1 < (int)(uStack_68 << 0x11)) && (uVar2 = param_2 & 2, uVar2 != 0)) {
      uVar2 = (int)((uStack_68 ^ 0x80) << 0x18) >> 0x1f;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


