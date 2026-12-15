// FUN_0c3a7f70 @ 0xc3a7f70  (thumb)

uint FUN_0c3a7f70(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_0c3a7c48();
  if (iVar1 == 0) {
    FUN_0c3a540c(3,0x2cc0c24c,0x2cc0c28c,0x11a,param_2);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (uint)*(byte *)(iVar1 + 4);
  }
  return uVar2;
}


