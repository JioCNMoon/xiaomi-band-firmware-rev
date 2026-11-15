//  @ 0xc268d28  (thumb)

void FUN_0c268d28(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = func_0x0c1ba64c(param_1,0);
  iVar2 = func_0x0c1ba65a(param_1,0);
  func_0x0c434f50(param_1);
  iVar4 = 0;
  do {
    uVar3 = func_0x0c1c073c(param_1,iVar4);
    iVar4 = iVar4 + 1;
    func_0x0c1baf58(uVar3,(int)(short)((iVar1 + (short)(iVar2 / 6) * -4) / 5),iVar2);
  } while (iVar4 != 5);
  return;
}


