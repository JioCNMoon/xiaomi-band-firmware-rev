// FUN_0c98bb40 @ 0xc98bb40  (thumb)

undefined4 FUN_0c98bb40(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_e0 [16];
  undefined2 uStack_d0;
  undefined2 uStack_b8;
  undefined1 uStack_b4;
  
  FUN_0c27b8c0();
  iVar2 = FUN_0c27ac24();
  FUN_0c2799f4(iVar2 + 0x7c);
  uVar6 = (uint)*(byte *)(iVar2 + 0x78);
  FUN_0c279a10(iVar2 + 0x7c);
  if (param_1 == 0) {
    if ((uVar6 == 3) || (uVar6 == 0)) {
LAB_0c98bbfe:
      FUN_0ca4ef40(4,0,0x2ccf1504,uVar6);
      return 0;
    }
    puVar3 = (undefined1 *)ps_record_2(1,2);
    if (puVar3 == (undefined1 *)0x0) {
      return 0xffffffff;
    }
    FUN_0c27b8c0();
    iVar2 = FUN_0c27ac24();
    FUN_0c2799f4(iVar2 + 0x7c);
    *(undefined1 *)(iVar2 + 0x78) = 3;
    FUN_0c279a10(iVar2 + 0x7c);
    uVar1 = *(undefined1 *)(iVar2 + 0x78);
    func_0x0c596e18(auStack_e0,0,0xc0);
    auStack_e0[0] = 2;
    uStack_d0 = 7;
    uStack_b8 = 3;
    uStack_b4 = uVar1;
    FUN_0c988ab0(0xc9891e1,auStack_e0);
  }
  else {
    if (uVar6 - 1 < 2) goto LAB_0c98bbfe;
    puVar3 = (undefined1 *)ps_record_2(1,2);
    if (puVar3 == (undefined1 *)0x0) {
      return 0xffffffff;
    }
    *puVar3 = 1;
    FUN_0c27b8c0();
    iVar2 = FUN_0c27ac24();
    FUN_0c2799f4(iVar2 + 0x7c);
    *(undefined1 *)(iVar2 + 0x78) = 1;
    FUN_0c279a10(iVar2 + 0x7c);
    uVar1 = *(undefined1 *)(iVar2 + 0x78);
    func_0x0c596e18(auStack_e0,0,0xc0);
    auStack_e0[0] = 2;
    uStack_d0 = 7;
    uStack_b8 = 3;
    uStack_b4 = uVar1;
    FUN_0c988ab0(0xc9891e1,auStack_e0);
  }
  iVar2 = FUN_0ca57fd4(0x48);
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2ccf1420);
  }
  else {
    *(undefined4 *)(iVar2 + 0x40) = 0xc98a929;
    *(undefined4 *)(iVar2 + 0x44) = 0xc98a9a1;
    FUN_0c27ac14(iVar2,puVar3);
    uVar4 = FUN_0c27b8c0();
    iVar5 = FUN_0c27e734(uVar4,iVar2,0xc9892a5,0xc989289);
    if (iVar5 == 0) {
      return 0;
    }
    FUN_0ca4ef40(3,0,0x2ccf1444);
    FUN_0ca57f88(iVar2);
  }
  return 0xffffffff;
}


