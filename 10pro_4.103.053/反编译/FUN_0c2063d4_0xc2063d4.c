// FUN_0c2063d4 @ 0xc2063d4  (thumb)

undefined4 FUN_0c2063d4(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  puVar1 = (undefined1 *)FUN_0ca42be8(0x100);
  if (puVar1 == (undefined1 *)0x0) {
    return 0xfffffff4;
  }
  *puVar1 = 0;
  if (param_2 == 1) {
    FUN_0ca4ecfc(puVar1,0x2cd418a0,0x100);
  }
  else if (1 < param_2) {
    iVar3 = func_0x0c597140(param_3[1],0x2cbc1f54);
    if ((iVar3 == 0) || (iVar3 = func_0x0c597140(param_3[1],0x2cbc3a9c), iVar3 == 0)) {
      uVar2 = FUN_0c207dec(param_1,*param_3,0x2cbd9a68);
      FUN_0ca42c48(puVar1);
      return uVar2;
    }
    if (param_2 + -1 < 2) {
      iVar3 = 1;
    }
    else {
      iVar3 = 1;
      puVar5 = param_3;
      do {
        puVar5 = puVar5 + 1;
        FUN_0ca4ec80(puVar1,*puVar5,0x100);
        iVar3 = iVar3 + 1;
        FUN_0ca4ec80(puVar1,0x2cc760fc,0x100);
      } while (iVar3 < param_2 + -1);
      if (param_2 <= iVar3) goto LAB_0c2063fa;
    }
    puVar5 = param_3 + iVar3 + 0x3fffffff;
    do {
      puVar5 = puVar5 + 1;
      iVar3 = iVar3 + 1;
      FUN_0ca4ec80(puVar1,*puVar5,0x100);
    } while (iVar3 < param_2);
  }
LAB_0c2063fa:
  uVar4 = *param_3;
  uVar2 = func_0x0c5975d8(puVar1);
  uVar2 = FUN_0c207f00(param_1,uVar4,puVar1,uVar2,0x2cbd9a68);
  FUN_0ca42c48(puVar1);
  return uVar2;
}


