// FUN_0c894b18 @ 0xc894b18  (thumb)

void FUN_0c894b18(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  
  puVar3 = *(undefined4 **)(param_2 + 4);
  uVar4 = *puVar3;
  uVar1 = func_0x0c4c85b0(uVar4);
  if (uVar1 < 0xb) {
    uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar1 << 1));
    iVar2 = (int)&uStack_2c + 1;
    if (uVar1 != 0) goto LAB_0c894bbe;
  }
  else {
    uVar5 = uVar1 + 0x10 & 0xfffffff0;
    iVar2 = FUN_0c689664(uVar5);
    uStack_2c = uVar5 | 1;
    uStack_28 = uVar1;
    iStack_24 = iVar2;
LAB_0c894bbe:
    iVar2 = func_0x0c4c7d80(iVar2,uVar4,uVar1);
  }
  *(undefined1 *)(iVar2 + uVar1) = 0;
  if ((uStack_2c & 1) == 0) {
    if ((byte)uStack_2c >> 1 != 2) {
      puVar3[1] = uStack_2c & 1;
      return;
    }
  }
  else if (uStack_28 != 2) {
    puVar3[1] = 0;
    goto LAB_0c894b52;
  }
  iVar2 = FUN_0c15da8c(&uStack_2c,0,0xffffffff,0x2cb2a424,2);
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0x260);
    if (iVar2 == 0) {
      iVar2 = FUN_0c8a99b4(*(undefined4 *)(param_1 + 4));
      if (iVar2 == 0) {
        iVar2 = FUN_0c689664(0x28);
        if (iVar2 != 0) {
          FUN_0c89e81c(iVar2,param_1,*(undefined4 *)(param_1 + 4));
        }
      }
      else {
        iVar2 = FUN_0c689664(0x14);
        if (iVar2 != 0) {
          FUN_0c89bce4(iVar2,param_1,*(undefined4 *)(param_1 + 4));
        }
      }
      *(int *)(param_1 + 0x260) = iVar2;
    }
    puVar3[1] = iVar2;
  }
  else {
    puVar3[1] = 0;
  }
  if ((uStack_2c & 1) == 0) {
    return;
  }
LAB_0c894b52:
  FUN_0c688864(iStack_24,uStack_2c & 0xfffffffe);
  return;
}


