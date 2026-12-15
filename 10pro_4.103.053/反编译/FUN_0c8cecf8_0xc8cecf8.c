// FUN_0c8cecf8 @ 0xc8cecf8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c8cecf8(undefined4 param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cccafb4,0x2cc66bd0,0x2cdff358);
  }
  else {
    iVar2 = FUN_0c8cce64();
    if (iVar2 != 0) {
      bVar1 = *(byte *)(iVar2 + 1);
      FUN_0ca57f88();
      return (uint)bVar1;
    }
    FUN_0ca4ef40(3,0,_FUN_0c8ced50,0x2cc66bd0,0x2cdff358);
  }
  return 0xffffffff;
}


