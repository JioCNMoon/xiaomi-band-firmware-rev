// FUN_0c8c9924 @ 0xc8c9924  (thumb)

undefined4 FUN_0c8c9924(int *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  
  pcVar4 = *(code **)(*param_1 + 0x6c);
  uVar1 = func_0x0ca00c88(param_2);
  if (uVar1 < 0xb) {
    uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar1 << 1));
    iVar3 = (int)&uStack_2c + 1;
    if (uVar1 == 0) goto LAB_0c8c994c;
  }
  else {
    uVar5 = uVar1 + 0x10 & 0xfffffff0;
    iVar3 = FUN_0c689664(uVar5);
    uStack_2c = uVar5 | 1;
    uStack_28 = uVar1;
    iStack_24 = iVar3;
  }
  iVar3 = func_0x0ca01220(iVar3,param_2,uVar1);
LAB_0c8c994c:
  *(undefined1 *)(iVar3 + uVar1) = 0;
  uVar2 = FUN_0c86b680(&uStack_2c);
  if (pcVar4 == (code *)&UNK_0c9883e9) {
    uVar2 = FUN_0c8c7a08(param_1,0x2013d408,uVar2,param_3);
  }
  else {
    uVar2 = (*pcVar4)(param_1,uVar2,param_3);
  }
  if (-1 < (int)(uStack_2c << 0x1f)) {
    return uVar2;
  }
  FUN_0c688864(iStack_24,uStack_2c & 0xfffffffe);
  return uVar2;
}


