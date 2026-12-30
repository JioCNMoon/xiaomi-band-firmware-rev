// FUN_0c6ecff8 @ 0xc6ecff8  (thumb)

undefined4 FUN_0c6ecff8(undefined4 param_1,undefined4 param_2)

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
  iVar1 = FUN_0c6ebede(param_2);
  if (iVar1 == 0) {
    iVar1 = FUN_0c6ebff4(0x2cd87e94,param_2);
    if (iVar1 == 1) {
      iStack_c = FUN_0c6ec0d8(auStack_2c,param_2,0x2cd87e94);
      FUN_0c6ec0d8(auStack_4c,auStack_2c,0x2cd87e94);
      iVar1 = iStack_c;
      if (iStack_c == 0) {
        iVar1 = 1;
      }
      bVar2 = (byte)iVar1;
      if (iStack_c != 0) {
        bVar2 = 0;
      }
      FUN_0c6ece24(param_1,0x2cd87e54,apuStack_54[bVar2],0,0x101);
      iVar1 = FUN_0c6eca54(param_1);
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


