// FUN_0c54fffc @ 0xc54fffc  (thumb)

ulonglong FUN_0c54fffc(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_r7;
  undefined4 in_cr0;
  ulonglong uVar5;
  
  coprocessor_moveto2(0xc,6,param_1,param_2,in_cr0);
  if (SBORROW4((uint)*(byte *)(param_3 + 2),0xbd)) {
    uRam2011b516 = 1;
    return (ulonglong)CONCAT14(*(byte *)(param_3 + 2),0x11);
  }
  iVar4 = FUN_0c31ae94(0x2cb87d88,1,param_1);
  if (iVar4 == 0) {
    iVar4 = func_0x0c4c8a20();
  }
  else {
    iVar4 = 0;
  }
  uVar1 = FUN_0c31ae94(0x2cb87d88,1);
  *(undefined4 *)(unaff_r7 + 4) = uVar1;
  iVar2 = func_0x0c4c8a20();
  iVar3 = func_0x0c4c8a20();
  if ((int)(iVar2 + iVar3 + (uint)(*(int *)(unaff_r7 + 4) == 0) * 8 + iVar4 + 0x88) < 0x1c5) {
    func_0x0c4c9188();
  }
  else {
    func_0x0c4c93c0(&UNK_0c550114,4,0);
  }
  func_0x0c4c8ef0();
  if (iVar4 == 0) {
    uVar5 = func_0x0c4c8ef0();
  }
  else {
    func_0x0c4c8ef0();
    uVar5 = func_0x0c4c8ef0();
  }
  if (iRam2011ad84 != 0) {
    return uVar5;
  }
  uVar5 = FUN_0c981450(0x210002,&UNK_0c60fc41,0);
  iRam2011ad84 = (int)uVar5;
  return uVar5;
}


