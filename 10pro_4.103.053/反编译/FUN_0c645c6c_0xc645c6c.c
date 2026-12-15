// FUN_0c645c6c @ 0xc645c6c  (thumb)

void FUN_0c645c6c(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar2 = *param_1;
  iVar1 = FUN_0c646f40(1);
  if (iVar1 != 0) {
    uVar3 = *(undefined4 *)(iVar1 + 4);
    uVar2 = func_0x0c597210(uVar2,0);
    func_0x0c5963e8(uVar2,uVar3);
    (*(code *)0x1c02afdd)(uVar2,9,0);
    return;
  }
  return;
}


