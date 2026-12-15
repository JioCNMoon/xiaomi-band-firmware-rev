// FUN_0c73ef80 @ 0xc73ef80  (thumb)

void FUN_0c73ef80(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = param_1;
  FUN_0ca4ef40(6,0,0x2cc86600,0x2cc87ddc,0x2cdd937c,param_1);
  if ((iRam2010cc9c != 0) && (iVar1 = func_0x0c597068(), iVar1 != 0)) {
    uVar2 = FUN_0c5f7a38(iRam2010cc9c);
    if (param_1 != 0) {
      func_0x0c596708(iRam2010cc9c,0x99,0);
      func_0x0c596678(iRam2010cc9c,0x80);
      (*(code *)0x1c029345)(uVar2,2);
      return;
    }
    func_0x0c596708(iRam2010cc9c,0xff,0);
    func_0x0c595f40(iRam2010cc9c,0x80);
    (*(code *)0x1c029299)(uVar2,2);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc86618,0x2cc87ddc,0x2cdd937c,iVar3);
  return;
}


