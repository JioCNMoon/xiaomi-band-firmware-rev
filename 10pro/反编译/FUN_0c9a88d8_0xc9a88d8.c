// FUN_0c9a88d8 @ 0xc9a88d8  (thumb)

void FUN_0c9a88d8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_98 [128];
  
  func_0x0ca00c08(auStack_98,0,0x80);
  uVar1 = func_0x0ca00c88(param_1);
  func_0x0ca01220(auStack_98,param_1,uVar1);
  iVar2 = FUN_0c13097c(auStack_98,0x2cb343d8);
  while( true ) {
    if (iVar2 == 0) {
      return;
    }
    iVar3 = FUN_0c13083c(iVar2,param_2);
    if (iVar2 == iVar3) break;
    iVar2 = FUN_0c13097c(0,0x2cb343d8);
  }
  iVar2 = FUN_0c130bb0(iVar3,0x3d);
  func_0x0ca00600(param_3,iVar2 + 1);
  return;
}


