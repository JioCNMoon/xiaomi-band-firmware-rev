// FUN_0c85b5b4 @ 0xc85b5b4  (thumb)

undefined4 FUN_0c85b5b4(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  
  if (param_2 == 0) {
    return 0;
  }
  piVar1 = (int *)FUN_0c7a1f1c(param_1,0x2cb99b74);
  if (*(code **)(*piVar1 + 0x28) == (code *)&UNK_0c898879) {
    iVar2 = piVar1[0x19];
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x28))();
  }
  uVar3 = FUN_0c8519c0(iVar2);
  uVar4 = func_0x0c4c85b0(param_2);
  if (uVar4 < 0xb) {
    uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uVar4 << 1));
    iVar2 = (int)&uStack_24 + 1;
    if (uVar4 == 0) goto LAB_0c85b5ec;
  }
  else {
    uVar5 = uVar4 + 0x10 & 0xfffffff0;
    iVar2 = FUN_0c689664(uVar5);
    uStack_24 = uVar5 | 1;
    uStack_20 = uVar4;
    iStack_1c = iVar2;
  }
  iVar2 = func_0x0c4c8db0(iVar2,param_2,uVar4);
LAB_0c85b5ec:
  *(undefined1 *)(iVar2 + uVar4) = 0;
  uVar3 = FUN_0c7f73f0(uVar3,&uStack_24);
  if (-1 < (int)(uStack_24 << 0x1f)) {
    return uVar3;
  }
  FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
  return uVar3;
}


