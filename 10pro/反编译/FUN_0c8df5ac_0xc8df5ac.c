// FUN_0c8df5ac @ 0xc8df5ac  (thumb)

void FUN_0c8df5ac(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  
  uVar1 = func_0x0ca00c88(param_2);
  if (uVar1 < 0xb) {
    uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uVar1 << 1));
    iVar2 = (int)&uStack_24 + 1;
    if (uVar1 == 0) goto LAB_0c8df5cc;
  }
  else {
    uVar4 = uVar1 + 0x10 & 0xfffffff0;
    iVar2 = FUN_0c689664(uVar4);
    uStack_24 = uVar4 | 1;
    uStack_20 = uVar1;
    iStack_1c = iVar2;
  }
  iVar2 = func_0x0ca01220(iVar2,param_2,uVar1);
LAB_0c8df5cc:
  *(undefined1 *)(iVar2 + uVar1) = 0;
  FUN_0c8df044(param_1,param_1,&uStack_24);
  if ((int)(uStack_24 << 0x1f) < 0) {
    FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
  }
  FUN_0c8df3e8(param_1);
  pcVar3 = *(code **)(**(int **)(param_1 + 0x2c8) + 0x24);
  if (pcVar3 == (code *)&UNK_0c99da85) {
    return;
  }
  (*pcVar3)(*(int **)(param_1 + 0x2c8),param_2);
  return;
}


