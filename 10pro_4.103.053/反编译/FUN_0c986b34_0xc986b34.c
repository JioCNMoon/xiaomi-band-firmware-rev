// FUN_0c986b34 @ 0xc986b34  (thumb)

undefined4 FUN_0c986b34(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_d8 [16];
  undefined2 uStack_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined2 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined2 uStack_ac;
  undefined4 uStack_aa;
  undefined2 uStack_a6;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined1 auStack_98 [128];
  
  if (param_1 == 0) {
    return 6;
  }
  if (param_2 == (undefined4 *)0x0) {
    uVar2 = 6;
  }
  else {
    func_0x0c596e18(auStack_d8,0,0xc0);
    auStack_d8[0] = 0x18;
    uStack_bc = param_2[1];
    uStack_c8 = 0x2f;
    uStack_c0 = *param_2;
    iStack_9c = param_2[9];
    uStack_b8 = *(undefined2 *)(param_2 + 2);
    uStack_b0 = param_2[4];
    uStack_b4 = param_2[3];
    uStack_ac = *(undefined2 *)(param_2 + 5);
    uStack_aa = *(undefined4 *)((int)param_2 + 0x16);
    uStack_a6 = *(undefined2 *)((int)param_2 + 0x1a);
    uStack_a4 = param_2[7];
    uStack_a0 = param_2[8];
    func_0x0c595e30(auStack_98,param_2 + 10,iStack_9c << 2);
    iVar1 = FUN_0c9875a0(param_1,auStack_d8,0xc9858f1,param_3,param_4);
    if (iVar1 < 1) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


