// FUN_0c95b400 @ 0xc95b400  (thumb)

void FUN_0c95b400(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar1 = func_0x0ca01068();
  iVar2 = func_0x0ca001a0(param_1);
  uVar3 = func_0x0ca004b0(param_1);
  if (iVar1 != 0x2c) {
    return;
  }
  uVar6 = *(undefined4 *)(iVar2 + 0x25c);
  iVar1 = func_0x0ca00e08(uVar3,0,1);
  iVar4 = func_0x0ca00e08(uVar3,0,2);
  iVar5 = func_0x0ca00e08(uVar3,0,0x30);
  func_0x0ca003b0(uVar6,((iVar1 - *(int *)(iVar2 + 0x94)) - *(int *)(iVar2 + 0x98)) + iVar5 * -2,
                  ((iVar4 - *(int *)(iVar2 + 0x9c)) - *(int *)(iVar2 + 0xa0)) + iVar5 * -2);
  return;
}


