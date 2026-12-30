// FUN_0c426aee @ 0xc426aee  (thumb)

void FUN_0c426aee(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_24 [8];
  
  if ((param_4 != 0) && (uVar1 = func_0x0c434888(param_4), uVar1 != 0)) {
    if (0xfffb < uVar1) {
      uVar1 = 0xfffc;
    }
    uVar2 = pageFuncCache(auStack_24,param_3,uVar1);
    iVar3 = FUN_0c31a32e(param_1,param_2,uVar2 & 0xffff,uVar1 & 0xffff,param_4);
    func_0x0c4349f0(iVar3 - uVar2,auStack_24,uVar2);
  }
  return;
}


