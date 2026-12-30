// FUN_0c602ea8 @ 0xc602ea8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c602ea8(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  
  uVar5 = (uint)*(byte *)(param_2 + 8);
  FUN_0c130d20(6,0x2cc03574,0x2cc0356c,_FUN_0c602f10,uVar5);
  uVar1 = *(undefined1 *)(param_2 + 8);
  iVar2 = FUN_0c603830();
  uVar4 = *(undefined4 *)(iVar2 + 0x94);
  FUN_0c130d20(6,0x2cc035a4,0x2cc0356c,0x2cd4662c);
  pcVar3 = *(code **)(*(int *)(param_1 + 0xa4) + 0x38);
  if (pcVar3 == (code *)0x0) {
    FUN_0c130d20(4,0x2cc035d4,0x2cc0356c,0x2cd4662c,uVar5);
  }
  else {
    iVar2 = (*pcVar3)(uVar4,uVar1);
    if (iVar2 != 0) {
      FUN_0c130d20(4,0x2cc035f0,0x2cc0356c,0x2cd4662c,uVar5);
      return;
    }
  }
  return;
}


