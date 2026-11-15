//  @ 0xc3184f0  (thumb)

void FUN_0c3184f0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined2 uStack_28;
  ushort uStack_26;
  undefined2 *puStack_24;
  
  uStack_30 = 0;
  uStack_2c = 0;
  if (iRam200d4ea8 != 0) {
    func_0x0c338af4(uRam200d4ea0);
    iVar3 = iRam200d4ea8 + 8;
    iVar1 = FUN_0c312630(iVar3,0,6,param_3);
    if (iVar1 != 0) {
      uStack_30 = *(undefined4 *)(iVar1 + 0xc);
      uStack_2c = *(undefined4 *)(iVar1 + 0x10);
      *(undefined4 *)(iVar1 + 0xc) = 0;
      *(undefined4 *)(iVar1 + 0x10) = 0;
      if (param_1 == 5) {
        *(undefined2 *)(iVar1 + 6) = *(undefined2 *)(param_3 + 6);
      }
      else {
        func_0x0c46a6f2(iVar3,iVar1);
        func_0x0c070790(iVar1 + -8);
      }
    }
    func_0x0c338b00(uRam200d4ea0);
    while (puVar2 = (undefined2 *)FUN_0c30e8ce(&uStack_30), puVar2 != (undefined2 *)0x0) {
      uStack_28 = *puVar2;
      if (puVar2[1] == 5) {
        uStack_26 = 1;
      }
      else {
        uStack_26 = (ushort)(param_1 == 5);
      }
      puStack_24 = (undefined2 *)func_0x0c071170(2);
      *puStack_24 = *(undefined2 *)(param_3 + 6);
      FUN_0c318454(&uStack_28);
      func_0x0c070790(puVar2 + -4);
    }
  }
  func_0x0c070790(param_3);
  return;
}


