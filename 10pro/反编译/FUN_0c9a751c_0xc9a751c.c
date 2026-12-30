// FUN_0c9a751c @ 0xc9a751c  (thumb)

int FUN_0c9a751c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  param_2 = param_2 - (param_2 / *(int *)(param_1 + 0x53c)) * *(int *)(param_1 + 0x53c);
  iVar5 = *(int *)(param_1 + 0x534);
  iVar1 = func_0x0ca01348(param_1,0);
  func_0x0ca00200();
  func_0x0ca00540(iVar1,4);
  func_0x0ca00540(iVar1,2);
  iVar2 = func_0x0ca00e08(param_1,0,0x5a);
  uVar3 = func_0x0ca00e08(param_1,0,1);
  func_0x0ca003b0(iVar1,uVar3,*(undefined4 *)(iVar2 + 0xc));
  func_0x0ca002d0(iVar1,&UNK_0ca67461,0x4c,0);
  uVar3 = func_0x0ca00e38(iVar1);
  func_0x0ca01328(uVar3,*(undefined4 *)(iVar5 + param_2 * 8));
  uVar4 = func_0x0ca00e08(param_1,0,0x58);
  func_0x0ca010d0(uVar3,uVar4,0);
  func_0x0ca01368(uVar3,iVar2,0);
  func_0x0ca000e8(uVar3,9,0);
  *(int *)(iVar1 + 0x18) = iVar5 + param_2 * 8;
  return iVar1;
}


