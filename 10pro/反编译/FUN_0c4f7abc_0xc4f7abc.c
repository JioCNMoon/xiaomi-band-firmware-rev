// FUN_0c4f7abc @ 0xc4f7abc  (thumb)

short FUN_0c4f7abc(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  
  if (param_3 == 0) {
    sVar3 = 0;
  }
  else {
    uVar2 = 0;
    sVar3 = 0;
    do {
      iVar1 = FUN_0c4f7a20(param_1,*(undefined4 *)(param_2 + uVar2 * 4));
      if (iVar1 != 0) {
        sVar3 = sVar3 + 1;
      }
      uVar2 = uVar2 + 1 & 0xff;
    } while (uVar2 < param_3);
  }
  return sVar3;
}


