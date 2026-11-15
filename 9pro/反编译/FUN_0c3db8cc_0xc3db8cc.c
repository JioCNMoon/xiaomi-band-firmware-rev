//  @ 0xc3db8cc  (thumb)

int FUN_0c3db8cc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  iVar1 = func_0x0c1bef90(0x2c759354,param_1);
  *(char *)(iVar1 + 0x76) = (char)param_2;
  func_0x0c1be908();
  uVar2 = FUN_0c3db858(param_2);
  uVar3 = FUN_0c3db894(param_2,uVar2);
  func_0x0c1baf58(iVar1,(int)((ulonglong)uVar3 >> 0x20),(int)uVar3);
  *(byte *)(iVar1 + 100) = *(byte *)(iVar1 + 100) | 8;
  return iVar1;
}


