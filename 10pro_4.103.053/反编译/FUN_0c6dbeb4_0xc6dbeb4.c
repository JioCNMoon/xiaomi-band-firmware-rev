// FUN_0c6dbeb4 @ 0xc6dbeb4  (thumb)

undefined4 FUN_0c6dbeb4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = ps_record_2(1,0x10);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 4) = param_1;
    *(undefined4 *)(iVar1 + 8) = param_2;
    iVar4 = iRam201098c8;
    if ((iRam201098c8 == 0) || (piVar2 = (int *)ps_record_2(1,0x14), piVar2 == (int *)0x0)) {
      uVar3 = 0xffffffff;
    }
    else {
      piVar2[2] = 0xc6dadc1;
      piVar2[3] = 0xc6da58d;
      piVar2[4] = iVar1;
      FUN_0ca4584c(iVar4);
      iVar1 = iRam201098c8;
      iVar4 = *(int *)(iRam201098c8 + 0x40);
      *piVar2 = iRam201098c8 + 0x3c;
      piVar2[1] = iVar4;
      **(int **)(iVar1 + 0x40) = (int)piVar2;
      *(int **)(iVar1 + 0x40) = piVar2;
      FUN_0ca458a8();
      FUN_0ca46318(iRam201098c8 + 0x1c);
      uVar3 = 0;
    }
    return uVar3;
  }
  return 0xffffffff;
}


