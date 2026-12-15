// FUN_0c81c2ca @ 0xc81c2ca  (thumb)

void FUN_0c81c2ca(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (*(char *)(param_1 + 0x199) == '\x02') {
    piVar1 = (int *)FUN_0c81e0f4();
    iVar5 = *piVar1;
    if (iVar5 != 0) {
      iVar2 = func_0x0c596478(iVar5);
      uVar3 = FUN_0c819640(iVar5,0x148,0x200007d1);
      uVar4 = func_0x0c597210(iVar5,iVar2 + -2);
      func_0x0c596ac8(uVar3,uVar4,0xe,0,0xc);
      uVar3 = func_0x0c597170(uVar3);
      FUN_0c909364(uVar3,0x20119f74,0xff,0);
      func_0x0c5966a0(uVar3,0xffffff,0);
      func_0x0c596ca0(uVar3,0);
      func_0x0c5964c0(uVar3,0x130);
      func_0x0c595b38(uVar3,2,0);
      func_0x0c597290(uVar3,2,0xc,0x10);
      uVar4 = FUN_0ca41974(0x2ccaf4f8);
      (*(code *)0x1c075625)(uVar3,uVar4);
      return;
    }
  }
  return;
}


