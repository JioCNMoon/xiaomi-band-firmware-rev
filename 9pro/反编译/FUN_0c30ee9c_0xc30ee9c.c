//  @ 0xc30ee9c  (thumb)

void FUN_0c30ee9c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  func_0x0c338af4(uRam200d4e90);
  iVar1 = FUN_0c30ebd8(param_3);
  if (iVar1 != 0) {
    func_0x0c46a6f2(0x200d4e98,iVar1);
  }
  func_0x0c338b00(uRam200d4e90);
  if (iVar1 != 0) {
    func_0x0c338b20(*(undefined4 *)(iVar1 + 0x10));
    pcVar3 = *(code **)(iVar1 + 8);
    uVar2 = *(undefined4 *)(iVar1 + 0xc);
    uVar4 = *(undefined4 *)(iVar1 + 4);
    if ((pcVar3 == (code *)0x0) &&
       (pcVar3 = (code *)FUN_0c30ee54(uVar4,*(undefined1 *)(iVar1 + 0x14)), pcVar3 == (code *)0x0))
    {
      func_0x0c070790(uVar2);
    }
    else {
      (*pcVar3)(uVar4);
    }
    func_0x0c070790(iVar1 + -8);
    return;
  }
  return;
}


