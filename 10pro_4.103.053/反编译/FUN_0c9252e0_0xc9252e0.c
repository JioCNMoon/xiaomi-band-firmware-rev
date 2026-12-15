// FUN_0c9252e0 @ 0xc9252e0  (thumb)

uint FUN_0c9252e0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = func_0x0c597140(param_1,0x2cc534a0);
  if ((iVar2 == 0) && (iVar2 = FUN_0c54c948(0x2cc5340c,0), iVar2 == 1)) {
    iVar2 = 0x2cc53478;
  }
  else {
    iVar2 = func_0x0c597140(param_1,0x2cc534d4);
    if ((iVar2 == 0) && (iVar2 = FUN_0c54c948(0x2cc53430,0), iVar2 == 1)) {
      iVar2 = 0x2cc534b8;
    }
    else {
      uVar3 = func_0x0c597140(param_1,0x2cc851ec);
      if ((uVar3 != 0) || (uVar3 = FUN_0c54c948(0x2cc851b8,0), uVar3 != 1)) {
        return uVar3;
      }
      iVar2 = 0x2ccd8480;
    }
  }
  iVar1 = FUN_0ca3ffd0();
  if (iVar1 == 0) {
    iVar1 = FUN_0c54d850(param_1,param_2,0xff);
    if (iVar1 < 1) goto LAB_0c54c5ca;
    *(undefined1 *)(param_2 + iVar1) = 0;
    uVar3 = func_0x0c5975d8(param_2);
  }
  else {
    uVar3 = func_0x0c5975d8();
    if (0xfe < uVar3) goto LAB_0c54c5ca;
    if (param_2 != 0) {
      func_0x0c595e30(param_2,iVar1,uVar3 + 1);
    }
  }
  if (0 < (int)uVar3) {
    return uVar3;
  }
LAB_0c54c5ca:
  if (iVar2 == 0) {
    return 0xffffffea;
  }
  uVar3 = func_0x0c5975d8(iVar2);
  if (param_2 != 0) {
    func_0x0c595e30(param_2,iVar2,uVar3 + 1);
  }
  return uVar3;
}


