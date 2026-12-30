// toLocaleDateString @ 0xc2998a0  (thumb)

void toLocaleDateString(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int *unaff_r6;
  undefined4 unaff_r10;
  undefined4 in_cr2;
  
  uVar1 = SUB42(unaff_r6,0);
  *(undefined2 *)(param_1 + 0x2e) = uVar1;
  *(undefined2 *)(param_3 + 0x2e) = uVar1;
  *(undefined2 *)(unaff_r4 + 0x2e) = uVar1;
  coprocessor_load(0,in_cr2,unaff_r10);
  iVar3 = param_4;
  if (0x6b < unaff_r4) {
    *(undefined2 *)((int)unaff_r6 + 0x2e) = *(undefined2 *)(param_4 + 0x34);
    *(undefined2 *)((int)unaff_r6 + 0x2e) = uVar1;
    func_0x0c2eee14();
    func_0x0c1b913a();
    func_0x0c1c308a();
    *(int *)(*unaff_r6 + 0x18) = unaff_r4;
    FUN_0c2993d8();
    iVar3 = param_4;
    iVar2 = func_0x0c2930fc();
    if (iVar2 != 0) {
      func_0x0c1c2f3a(iVar2,0xff222222,0);
      *(int *)(*unaff_r6 + 0x1c) = iVar2;
      iVar3 = func_0x0c2e6c74();
      if (iVar3 == 0) {
        return;
      }
      func_0x0c1bafe2();
      func_0x0c1bc8b8();
      return;
    }
    param_4 = 0x2c6c8f3c;
  }
  func_0x0c06b0e8(3,0x2c63b1de,0x2c6c66a1,0x2c6ca262,param_4,param_2,param_3,iVar3);
  return;
}


