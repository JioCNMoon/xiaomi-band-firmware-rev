// FUN_0c5406a8 @ 0xc5406a8  (thumb)

void FUN_0c5406a8(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar2 = *(int *)(param_1 + 0x6c);
  if ((iVar2 != 0) && (iVar1 = func_0x0c4c81e0(), iVar1 != 0)) {
    func_0x0c4c7eb8();
    func_0x0c4c91b0(iVar1,2);
    func_0x0c4c8628(iVar1,0xd0,0x200007d1);
    func_0x0c4c8500(iVar1,0x24,param_2);
    func_0x0c4c83f8(iVar1,0xe1,param_2);
    uStack_20 = CONCAT13(uStack_20._3_1_,0x330000);
    uStack_20 = CONCAT22(uStack_20._2_2_,0x3333);
    func_0x0c4c8cb8(iVar1,uStack_20,param_2);
    func_0x0c4c80a0(iVar1,6,param_2);
    func_0x0c4c93c0(iVar1,6,param_2);
    func_0x0c4c8770(iVar1,1,param_2);
    uStack_1c = CONCAT13(uStack_1c._3_1_,0x440000);
    uStack_1c = CONCAT22(uStack_1c._2_2_,0x4444);
    func_0x0c4c7b10(iVar1,uStack_1c,param_2);
    func_0x0c4c9188(iVar1,2,param_2,0x18);
    iVar1 = func_0x0c4c8f30(iVar1);
    if (iVar1 != 0) {
      func_0x0c4c8628(iVar1,0xb0,0x200007d1);
      func_0x0c4c80a0(iVar1,10,param_2);
      func_0x0c4c93c0(iVar1,10,param_2);
      FUN_0c3ff898(iVar1,0x2010ce5c,0xff,param_2);
      func_0x0c4c8bf8(iVar1,param_2);
      func_0x0c4c8830(iVar1,2,param_2);
      func_0x0c4c9188(iVar1,9,param_2,param_2);
      func_0x0c4c9490(iVar1,iVar2);
    }
  }
  return;
}


