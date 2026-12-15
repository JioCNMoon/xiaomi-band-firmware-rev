// FUN_0c203fa0 @ 0xc203fa0  (thumb)

undefined4 FUN_0c203fa0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_0ca40f68(*(undefined4 *)(param_3 + 4));
  if (2 < param_2) {
    uVar4 = *(undefined4 *)(param_3 + 8);
    iVar2 = func_0x0c5975d8();
    iVar3 = func_0x0c5975d8(uVar4);
    iVar2 = iVar2 - iVar3;
    if ((0 < iVar2) && (iVar3 = func_0x0c597140(iVar1 + iVar2,uVar4), iVar3 == 0)) {
      *(undefined1 *)(iVar1 + iVar2) = 0;
    }
  }
  (**(code **)(param_1 + 0x1c))(param_1,0x2cbd9670,iVar1);
  return 0;
}


