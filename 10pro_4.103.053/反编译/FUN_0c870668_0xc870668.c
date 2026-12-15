// FUN_0c870668 @ 0xc870668  (thumb)

int FUN_0c870668(undefined4 param_1,int param_2,int param_3,undefined4 *param_4,char param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = iRam20116b48;
  if (param_5 == '\x01') {
    iVar2 = iRam20116b44;
    if ((param_2 != iRam20116b38) || (iVar2 = iRam20116b48, iRam20116b48 == 0)) goto LAB_0c870692;
    iVar2 = FUN_0c8fcb08(iRam20116b48,4);
    if (iVar2 == 0) goto LAB_0c87068a;
    iRam20116b48 = 0;
    FUN_0c8fcaf8(iVar1);
LAB_0c8706b4:
    uVar3 = func_0x0c5965a8(param_1);
    func_0x0c5963e8(uVar3,iVar1);
    func_0x0c5964a8(param_2,0xc870361);
    func_0x0c595e50(param_2,0xc870361,0x27,0);
    func_0x0c5964a8(uVar3,0xc8702e1);
    func_0x0c595e50(uVar3,0xc8702e1,0x27,param_3);
    if (param_4 != (undefined4 *)0x0) {
      func_0x0c596d50(uVar3,*param_4,param_4[1]);
    }
    iVar2 = FUN_0c8fcb68();
    func_0x0c597238(uVar3,iVar2,0);
    func_0x0c5963b0(uVar3,0 < iVar2);
  }
  else {
LAB_0c87068a:
    iVar1 = iRam20116b48;
    iVar2 = iRam20116b44;
    if (param_2 == iRam20116b38) {
      iRam20116b44 = 0;
      iRam20116b48 = 0;
      iVar2 = iRam20116b44;
      if ((iVar1 != 0) && (iVar4 = FUN_0c8fcb08(iVar1,4), iVar2 = iRam20116b44, iVar4 != 0)) {
        FUN_0c8fcaf8(iVar1);
        FUN_0c8fca8c(iVar1);
        iVar2 = iRam20116b44;
      }
    }
LAB_0c870692:
    iRam20116b44 = iVar2;
    iVar1 = FUN_0c8fca7c(param_2);
    if (iVar1 == 0) {
      FUN_0ca4ef40(4,0,0x2cc76c04,0x2cc4b99c,0x2cdf9eb0);
    }
    else {
      iVar2 = FUN_0c88eb94(param_2,0xf,iVar1);
      if (iVar2 == 1) {
        if (((param_5 == '\x02') && (iRam20116b38 == param_2)) &&
           (iVar2 = (*pcRam20116b3c)(param_2,uRam20116b40), iVar2 != 0)) {
          iRam20116b44 = iVar1;
        }
        goto LAB_0c8706b4;
      }
      FUN_0c8fca8c(iVar1);
    }
    iVar1 = 0;
    FUN_0ca4ef40(4,0,0x2ccc0ff0,0x2cc4b99c,0x2cdf9e8c);
    uVar3 = 0;
  }
  if (param_3 != 0) {
    *(undefined4 *)(param_3 + 4) = uVar3;
  }
  return iVar1;
}


