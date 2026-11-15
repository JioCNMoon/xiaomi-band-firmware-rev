//  @ 0xc33fc40  (thumb)

void FUN_0c33fc40(undefined4 param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  
  func_0x0c06b56e(0x200d54c4);
  iVar2 = FUN_0c33e25c(param_1);
  if ((iVar2 != 0) && (param_2 != 0)) {
    uVar1 = *(undefined2 *)(iVar2 + 0x26);
    puVar3 = (undefined2 *)func_0x0c071170(0xc);
    *puVar3 = uVar1;
    *(int *)(puVar3 + 4) = param_2;
    func_0x0c323de0(&UNK_0c3a2025,puVar3);
    if (param_3 != 0) {
      func_0x0c339a34(iVar2);
    }
  }
  func_0x0c03cc28(0x200d54c4);
  return;
}


