// FUN_0c8ee7a8 @ 0xc8ee7a8  (thumb)

undefined4
FUN_0c8ee7a8(int param_1,int param_2,undefined1 param_3,undefined1 param_4,undefined1 param_5,
            undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  short *psVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 uStack_21c;
  undefined1 uStack_21b;
  undefined1 uStack_21a;
  undefined4 uStack_219;
  undefined4 uStack_215;
  undefined4 uStack_211;
  undefined4 uStack_20d;
  undefined1 uStack_209;
  undefined1 auStack_208 [2];
  undefined4 uStack_206;
  undefined1 *puStack_200;
  undefined1 auStack_13c [4];
  undefined1 uStack_138;
  undefined1 *puStack_134;
  
  func_0x0c596e18(auStack_208,0,0xcc);
  auStack_208[0] = 4;
  puStack_200 = &uStack_21c;
  uStack_206 = 0x10006;
  uStack_219 = 0;
  uStack_215 = 0;
  uStack_211 = 0;
  uStack_20d = 0;
  uStack_209 = 0;
  uStack_21b = param_5;
  uStack_21c = param_4;
  uStack_21a = param_3;
  iVar1 = func_0x0c5975d8(param_1);
  iVar4 = param_1;
  if (param_2 != 0) {
    iVar1 = func_0x0c5975d8(param_2);
    iVar4 = param_2;
  }
  psVar2 = (short *)ps_record_2(1,iVar1 + 3);
  if (psVar2 == (short *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    *psVar2 = (short)iVar1 + 1;
    *(char *)(psVar2 + 1) = (char)iVar1;
    func_0x0c595e30((int)psVar2 + 3,iVar4,iVar1);
    uStack_211._0_3_ = CONCAT21(6,(undefined1)uStack_211);
    uStack_219._1_3_ = SUB43(psVar2,0);
    uStack_215._0_1_ = (undefined1)((uint)psVar2 >> 0x18);
    uStack_20d._1_3_ = (undefined3)param_1;
    uStack_209 = (undefined1)((uint)param_1 >> 0x18);
    func_0x0c596e18(auStack_13c,0,0x114);
    puStack_134 = auStack_208;
    auStack_13c[0] = 1;
    uStack_138 = 1;
    FUN_0c8ee16c(auStack_13c,1,param_6,param_7);
    FUN_0ca57f88(psVar2);
    uVar3 = 0;
  }
  return uVar3;
}


