// FUN_0c6b435c @ 0xc6b435c  (thumb)

void FUN_0c6b435c(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uRam20108c74 = FUN_0c6af20c();
  uVar1 = func_0x0c595bb0(param_1);
  func_0x0c597388();
  func_0x0c596248(uVar1,0x150,0x1e0);
  func_0x0c5964b8(uVar1,2);
  uRam200dc8d0 = 1;
  uRam20108cd4 = uVar1;
  func_0x0c595e50(uVar1,0xc6b3f5d,0x27,0);
  uVar2 = func_0x0c595fc8(0x2cdd0a68,uVar1);
  func_0x0c596460();
  uRam20108c7c = uVar2;
  func_0x0c596248(uVar2,0x150,0x1e0);
  func_0x0c596cf0(uRam20108c7c,1);
  uVar2 = func_0x0c595fc8(0x2cdd0a68,uVar1);
  func_0x0c596460();
  uRam20108c78 = uVar2;
  func_0x0c596248(uVar2,0x150,0x1e0);
  func_0x0c596cf0(uRam20108c78,1);
  uStack_40 = CONCAT13(uStack_40._3_1_,0x220000);
  uStack_40 = CONCAT22(uStack_40._2_2_,0x2222);
  func_0x0c597000(uRam20108c78,uStack_40,0);
  func_0x0c596d80(uRam20108c78,0);
  func_0x0c595e50(uRam20108c78,0xc6b3d95,0x18,0);
  uRam20108cc0 = FUN_0c6b4214(uVar1,0,0x20108ccc,&uStack_3c,0x20108cc8);
  func_0x0c595e50(uRam20108cc0,&UNK_0c6b5b39,0,0x20108cc0);
  uStack_38 = uRam20108cc0;
  uRam20108cac = FUN_0c6b4214(uStack_3c,1,0x20108cb8,&uStack_3c,0x20108cb4);
  func_0x0c595e50(uRam20108cac,&UNK_0c6b5b39,0,0x20108cac);
  uStack_34 = uRam20108cac;
  uRam20108c98 = FUN_0c6b4214(uStack_3c,2,0x20108ca4,&uStack_3c,0x20108ca0);
  func_0x0c595e50(uRam20108c98,&UNK_0c6b5b39,0,0x20108c98);
  uStack_30 = uRam20108c98;
  uRam20108c84 = FUN_0c6b4214(uStack_3c,3,0x20108c90,&uStack_3c,0x20108c8c);
  func_0x0c595e50(uRam20108c84,&UNK_0c6b5b39,0,0x20108c84);
  uStack_2c = uRam20108c84;
  uRam20108c80 = uStack_3c;
  uRam20108cc4 = FUN_0c6b402c(uRam20108cc0,&uStack_38);
  uRam20108cb0 = FUN_0c6b402c(uRam20108cac,&uStack_38);
  uRam20108c9c = FUN_0c6b402c(uRam20108c98,&uStack_38);
  uRam20108c88 = FUN_0c6b402c(uRam20108c84,&uStack_38);
  iVar3 = func_0x0c596d00(0);
  while( true ) {
    if (iVar3 == 0) {
      return;
    }
    iVar4 = func_0x0c597848(iVar3);
    if (iVar4 == 1) break;
    iVar3 = func_0x0c596d00(iVar3);
  }
  (*(code *)0x1c0533ad)(iVar3,&UNK_0c6b4e35);
  return;
}


