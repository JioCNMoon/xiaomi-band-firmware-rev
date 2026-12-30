// FUN_0c642c1c @ 0xc642c1c  (thumb)

undefined4 FUN_0c642c1c(undefined4 param_1,undefined4 param_2,byte *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar2 = 0x2cd49634;
  iVar5 = param_4;
  while( true ) {
    iVar1 = FUN_0c130b48(param_1,iVar2,6,param_4,iVar5);
    if (iVar1 == 0) break;
    param_4 = *(int *)(iVar2 + 0x20);
    iVar4 = iVar4 + 1;
    iVar2 = iVar2 + 0x18;
    if (param_4 == 0) {
      return 1;
    }
  }
  uVar3 = *(undefined4 *)(iVar4 * 0x18 + 0x2cd49644);
  iVar2 = func_0x0c4c85b0(uVar3);
  if (iVar2 <= (int)(uint)*param_3) {
    *param_3 = (byte)iVar2;
    func_0x0c4c8db0(param_2,uVar3);
    return 0;
  }
  return 2;
}


