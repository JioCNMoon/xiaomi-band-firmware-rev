// FUN_0c7899b8 @ 0xc7899b8  (thumb)

void FUN_0c7899b8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 != 0) {
    lVar3 = FUN_0c76ba24(0);
    if ((lVar3 != 2) && (*(int *)(iVar2 + 0x220) != 0)) {
      FUN_0c280a18();
      FUN_0c278508(*(undefined4 *)(iVar2 + 0x220),0xc787b01);
      *(undefined4 *)(iVar2 + 0x220) = 0;
      FUN_0ca4ef40(6,0,0x2cc942bc,0x2cc93848,0x2cddf644);
    }
    uVar1 = FUN_0c76ba24(0);
    (*(code *)0x1c065829)(iVar2 + 600,uVar1);
    return;
  }
  return;
}


