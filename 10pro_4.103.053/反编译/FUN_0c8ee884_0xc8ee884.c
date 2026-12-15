// FUN_0c8ee884 @ 0xc8ee884  (thumb)

undefined4 FUN_0c8ee884(int param_1,int param_2,byte param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  short *psVar2;
  undefined4 uVar3;
  int iVar4;
  int iStack_214;
  short *psStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  int iStack_204;
  undefined1 auStack_200 [2];
  undefined4 uStack_1fe;
  int *piStack_1f8;
  undefined1 auStack_134 [4];
  undefined1 uStack_130;
  undefined1 *puStack_12c;
  
  func_0x0c596e18(auStack_200,0,0xcc);
  piStack_1f8 = &iStack_214;
  psStack_210 = (short *)0x0;
  uStack_20c = 0;
  uStack_208 = 0;
  iStack_204 = 0;
  uStack_1fe = 0x10019;
  auStack_200[0] = 0x17;
  iStack_214 = (uint)param_3 << 0x10;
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
    uStack_208 = CONCAT22(uStack_208._2_2_,6);
    psStack_210 = psVar2;
    iStack_204 = param_1;
    func_0x0c596e18(auStack_134,0,0x114);
    puStack_12c = auStack_200;
    auStack_134[0] = 1;
    uStack_130 = 1;
    FUN_0c8ee16c(auStack_134,1,param_4,param_5);
    FUN_0ca57f88(psVar2);
    uVar3 = 0;
  }
  return uVar3;
}


