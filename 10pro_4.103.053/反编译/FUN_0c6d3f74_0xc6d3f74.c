// FUN_0c6d3f74 @ 0xc6d3f74  (thumb)

void FUN_0c6d3f74(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uStack_14;
  
  iVar4 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar4 + 0x28) != 0) {
    iVar1 = func_0x0c596428(param_2);
    func_0x0c596d80(*(undefined4 *)(iVar4 + 0x28),0xff,0);
    if (iVar1 == 0) {
      uVar3 = 0xff;
      uVar2 = 0xff;
    }
    else {
      uVar3 = 0x84;
      uVar2 = 0xd;
    }
    uStack_14 = CONCAT31(CONCAT21(CONCAT11(uStack_14._3_1_,uVar2),uVar3),0xff);
    (*(code *)0x2c5a19)(*(undefined4 *)(iVar4 + 0x28),uStack_14,0);
    return;
  }
  return;
}


