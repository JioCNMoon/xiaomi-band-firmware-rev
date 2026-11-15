//  @ 0xc11309c  (thumb)

void FUN_0c11309c(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = param_3 * 2 + 1;
  iVar1 = func_0x0c071170(iVar3);
  if (iVar1 == 0) {
    if (bRam200bbc1c < 3) {
      return;
    }
    func_0x0c06b0e8(4,0x2c64d90f);
    return;
  }
  func_0x0c4349c0(iVar1,0,iVar3);
  for (uVar4 = 0; uVar4 < param_3; uVar4 = uVar4 + 1) {
    func_0x0c068350(iVar1 + uVar4 * 2,3,0x2c6e736b,*(undefined1 *)(param_2 + uVar4));
  }
  iVar3 = func_0x0c06674e(param_1,0x2c64d924,4);
  if (iVar3 == 0) {
    if (bRam200bbc1c < 3) goto LAB_0c113104;
    uVar2 = 0x2c64d929;
  }
  else {
    iVar3 = func_0x0c06674e(param_1,0x2c64d945,4);
    if ((iVar3 != 0) || (bRam200bbc1d < 3)) goto LAB_0c113104;
    uVar2 = 0x2c64d94a;
  }
  func_0x0c06b0e8(4,uVar2,param_3,iVar1);
LAB_0c113104:
  func_0x0c07bbb2(iVar1);
  return;
}


