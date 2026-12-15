// FUN_0c276c30 @ 0xc276c30  (thumb)

void FUN_0c276c30(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (param_3 >> 4 != 0) {
    iVar1 = param_2 + 0x10;
    iVar2 = param_1 + 0x10;
    do {
      uVar4 = *(undefined8 *)(iVar2 + -0x10);
      *(undefined8 *)(iVar2 + -0x10) = *(undefined8 *)(iVar1 + -0x10);
      uVar5 = *(undefined8 *)(iVar2 + -8);
      iVar3 = iVar2 + 0x10;
      *(undefined8 *)(iVar2 + -8) = *(undefined8 *)(iVar1 + -8);
      *(undefined8 *)(iVar1 + -0x10) = uVar4;
      *(undefined8 *)(iVar1 + -8) = uVar5;
      iVar1 = iVar1 + 0x10;
      iVar2 = iVar3;
    } while (iVar3 != param_1 + ((param_3 >> 4) + 1) * 0x10);
  }
  return;
}


