// FUN_0c934626 @ 0xc934626  (thumb)

uint FUN_0c934626(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_10 [4];
  uint uStack_c;
  
  iVar1 = FUN_0c930734(auStack_10 + param_2,param_2,1);
  if (iVar1 == 4) {
    uVar2 = uStack_c << 0x18 | (uStack_c >> 8 & 0xff) << 0x10 | (uStack_c >> 0x10 & 0xff) << 8 |
            uStack_c >> 0x18;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


