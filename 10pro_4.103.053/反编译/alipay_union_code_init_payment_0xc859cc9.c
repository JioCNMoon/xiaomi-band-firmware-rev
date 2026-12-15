// alipay_union_code_init_payment @ 0xc859cc9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alipay_union_code_init_payment
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined1 auStack_fc [68];
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined1 auStack_ac [68];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 auStack_5c [68];
  
  puVar1 = _DAT_0c859e30;
  func_0x0ca4ef40(6,0,_DAT_0c859dfc,_DAT_0c859e00,_DAT_0c859df8);
  puVar5 = (undefined4 *)*puVar1;
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)func_0x0c596910(0x38);
    *puVar1 = puVar5;
  }
  puVar5[3] = param_2;
  puVar5[4] = param_4;
  *puVar5 = param_1;
  (**(code **)(param_2 + 0xc))(param_2,0,_DAT_0c859e04);
  uVar2 = func_0x0c89472c(param_1);
  func_0x0c895e70(uVar2,1);
  func_0x0c895e30(uVar2,0);
  func_0x0c895e80(uVar2,1);
  func_0x0c596e18(auStack_fc,0,0x44);
  uStack_108 = _DAT_0c859e08;
  uStack_104 = _DAT_0c859e0c;
  uStack_100 = _DAT_0c859e10;
  iVar3 = func_0x0c894748(uVar2,&uStack_108);
  if (iVar3 != 0) {
    func_0x0c899fe8(iVar3,0);
  }
  func_0x0c596e18(auStack_ac,0,0x44);
  uStack_b8 = _DAT_0c859e14;
  uStack_b4 = _DAT_0c859e18;
  uStack_b0 = _DAT_0c859e1c;
  iVar3 = func_0x0c894748(uVar2,&uStack_b8);
  if (iVar3 != 0) {
    func_0x0c899fe8(iVar3,0);
  }
  func_0x0c596e18(auStack_5c,0,0x44);
  uStack_68 = _DAT_0c859e20;
  uStack_64 = _DAT_0c859e24;
  uStack_60 = _DAT_0c859e28;
  iVar3 = func_0x0c894748(uVar2,&uStack_68);
  if (iVar3 != 0) {
    func_0x0c899fe8(iVar3,0);
  }
  func_0x0c894cf0(uVar2);
  uVar4 = func_0x0c895424(uVar2);
  func_0x0c597290(uVar4,2,0,0x1d0);
  func_0x0c885cd0(uVar4,10);
  func_0x0c885e8c(uVar4,0);
  func_0x0c595e50(uVar2,_DAT_0c859e2c,0xd,uVar2);
  func_0x0c595e50(uVar2,_DAT_0c859e2c,0xe,uVar2);
  return;
}


