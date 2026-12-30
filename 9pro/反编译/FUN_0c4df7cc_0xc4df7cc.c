// FUN_0c4df7cc @ 0xc4df7cc  (thumb)

undefined4 FUN_0c4df7cc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined1 *apuStack_54 [2];
  undefined1 auStack_4c [32];
  undefined1 auStack_2c [32];
  int iStack_c;
  
  apuStack_54[0] = auStack_2c;
  apuStack_54[1] = auStack_4c;
  iVar1 = FUN_0c4de6b2(param_2);
  if (iVar1 == 0) {
    iVar1 = FUN_0c4de7c8(0x2c7baef4,param_2);
    if (iVar1 == 1) {
      iStack_c = FUN_0c4de8ac(auStack_2c,param_2,0x2c7baef4);
      FUN_0c4de8ac(auStack_4c,auStack_2c,0x2c7baef4);
      iVar1 = iStack_c;
      if (iStack_c == 0) {
        iVar1 = 1;
      }
      bVar2 = (byte)iVar1;
      if (iStack_c != 0) {
        bVar2 = 0;
      }
      FUN_0c4df5f8(param_1,0x2c7baeb4,apuStack_54[bVar2],0,0x101);
      iVar1 = FUN_0c4df228(param_1);
      if (iVar1 == 0) {
        uVar3 = 1;
      }
      else {
        uVar3 = 0;
      }
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


