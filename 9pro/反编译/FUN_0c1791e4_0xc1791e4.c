// FUN_0c1791e4 @ 0xc1791e4  (thumb)

undefined8 FUN_0c1791e4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  int iStack_20;
  uint uStack_1c;
  
  iVar1 = FUN_0c179198(param_1,&iStack_20);
  if (iVar1 == 0) {
    iVar2 = FUN_0c486638();
    lVar3 = FUN_0c486004();
    if (lVar3 == CONCAT44(uStack_1c,iStack_20)) {
      iVar1 = 0;
      iStack_20 = iVar2;
    }
    else if ((uStack_1c & 0x7fffffff) < 0x7ff00000 ||
             0x7ff00000 - (uStack_1c & 0x7fffffff) < (uint)(iStack_20 == 0)) {
      iVar1 = uStack_1c + 0x8007fff4;
    }
    else {
      iVar1 = -0xc;
      iStack_20 = 0;
    }
  }
  else {
    iStack_20 = 0;
    iVar1 = 6;
  }
  return CONCAT44(iVar1,iStack_20);
}


