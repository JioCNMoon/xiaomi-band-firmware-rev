// FUN_0c07bbc0 @ 0xc07bbc0  (thumb)

undefined4 FUN_0c07bbc0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_0c06669c(*(undefined4 *)(param_3 + 4));
  if (2 < param_2) {
    uVar4 = *(undefined4 *)(param_3 + 8);
    iVar2 = func_0x0c434888();
    iVar3 = func_0x0c434888(uVar4);
    iVar2 = iVar2 - iVar3;
    if ((0 < iVar2) && (iVar3 = func_0x0c434c78(iVar1 + iVar2,uVar4), iVar3 == 0)) {
      *(undefined1 *)(iVar1 + iVar2) = 0;
    }
  }
  (**(code **)(param_1 + 0x18))(param_1,0x2c706304,iVar1);
  return 0;
}


