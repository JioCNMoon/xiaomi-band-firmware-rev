// FUN_0c83edb8 @ 0xc83edb8  (thumb)

void FUN_0c83edb8(void)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined8 uStack_10;
  
  uStack_10 = FUN_0ca4fa14(0);
  iVar2 = FUN_0ca52f6c(&uStack_10);
  puVar1 = puRam20115f70;
  iVar2 = *(int *)(iVar2 + 8);
  if (iVar2 < 0x12) {
    if (6 < iVar2) {
      uVar4 = 2;
      uVar3 = 2;
      goto LAB_0c83e672;
    }
    if (iVar2 - 5U < 2) {
      uVar3 = 2;
      uVar4 = 1;
      goto LAB_0c83e672;
    }
  }
  else if (iVar2 - 0x12U < 2) {
    uVar4 = 4;
    uVar3 = 2;
    goto LAB_0c83e672;
  }
  uVar3 = 8;
  uVar4 = uVar3;
LAB_0c83e672:
  *puRam20115f70 = uVar3;
  puVar1[1] = uVar4;
  return;
}


