// FUN_0c721b54 @ 0xc721b54  (thumb)

void FUN_0c721b54(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar2 = func_0x0c596428(param_2);
  iVar3 = iRam2010beec;
  if ((iRam2010beec != 0) && (cRam2010bedc == '\0')) {
    piVar1 = (int *)(iRam2010beec + 8);
    *(undefined2 *)(iRam2010beec + 0x14) = uVar2;
    if ((*piVar1 != 0) &&
       (((*(int *)(iVar3 + 4) != 0 && (iVar3 = func_0x0c597068(), iVar3 != 0)) &&
        (iVar3 = func_0x0c597068(*(undefined4 *)(iRam2010beec + 4)), iVar3 != 0)))) {
      func_0x0c5973b8(*(undefined4 *)(iRam2010beec + 8),0x2cc8e008,uVar2);
      uVar4 = *(undefined4 *)(iRam2010beec + 8);
      iVar3 = func_0x0c597778(*(undefined4 *)(iRam2010beec + 0xc));
      func_0x0c597290(uVar4,9,(-9 - iVar3) / 2,0);
      func_0x0c596ac8(*(undefined4 *)(iRam2010beec + 0xc),*(undefined4 *)(iRam2010beec + 8),0x13,9,
                      0x22);
      (*(code *)0x1c06ada9)(*(undefined4 *)(iRam2010beec + 4),uVar2);
      return;
    }
  }
  return;
}


