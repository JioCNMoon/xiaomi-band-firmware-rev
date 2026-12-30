// FUN_0c9b89e0 @ 0xc9b89e0  (thumb)

undefined4 FUN_0c9b89e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2ccaece8,0x2cb8991c,0x2cdbc53c,param_4);
  }
  else {
    iVar3 = iRam2013fe6c + 0x70;
    for (iVar2 = *(int *)(iRam2013fe6c + 0x74); iVar3 != iVar2; iVar2 = *(int *)(iVar2 + 4)) {
      iVar1 = func_0x0ca00a48(iVar2 + 8,param_1);
      if (iVar1 == 0) {
        if (iVar2 == 0) {
          return 0;
        }
        return *(undefined4 *)(iVar2 + 0xc4);
      }
    }
  }
  return 0;
}


