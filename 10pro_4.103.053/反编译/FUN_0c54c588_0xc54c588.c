// FUN_0c54c588 @ 0xc54c588  (thumb)

uint FUN_0c54c588(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_0ca3ffd0();
  if (iVar1 == 0) {
    iVar1 = FUN_0c54d850(param_1,param_2,0xff);
    if (iVar1 < 1) goto LAB_0c54c5ca;
    *(undefined1 *)(param_2 + iVar1) = 0;
    uVar2 = func_0x0c5975d8(param_2);
  }
  else {
    uVar2 = func_0x0c5975d8();
    if (0xfe < uVar2) goto LAB_0c54c5ca;
    if (param_2 != 0) {
      func_0x0c595e30(param_2,iVar1,uVar2 + 1);
    }
  }
  if (0 < (int)uVar2) {
    return uVar2;
  }
LAB_0c54c5ca:
  if (param_3 == 0) {
    return 0xffffffea;
  }
  uVar2 = func_0x0c5975d8(param_3);
  if (param_2 != 0) {
    func_0x0c595e30(param_2,param_3,uVar2 + 1);
  }
  return uVar2;
}


