//  @ 0xc31eca0  (thumb)

void FUN_0c31eca0(undefined4 param_1)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *piRam200d4eac;
  sVar1 = func_0x0c434888();
  func_0x0c338af4(uRam200d4ea0);
  func_0x0c070790(*(undefined4 *)(iVar3 + 0x28));
  uVar2 = func_0x0c071170(sVar1 + 1);
  *(undefined4 *)(iVar3 + 0x28) = uVar2;
  func_0x0c0669b4(uVar2,param_1);
  uVar2 = uRam200d4ea0;
  *(ushort *)(iVar3 + 0x48) = *(ushort *)(iVar3 + 0x48) | 2;
  func_0x0c338b00(uVar2);
  return;
}


