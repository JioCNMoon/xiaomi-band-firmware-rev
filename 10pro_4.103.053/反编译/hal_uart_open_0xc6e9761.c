// hal_uart_open @ 0xc6e9761  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hal_uart_open(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined8 uVar5;
  undefined1 auStack_158 [116];
  undefined1 auStack_e4 [4];
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 uStack_d0;
  undefined4 uStack_cc;
  undefined1 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined1 uStack_b4;
  undefined1 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  func_0x0c596e18(auStack_e4,0,0xc4);
  uVar2 = _DAT_0c6e9908;
  uVar1 = _DAT_0c6e9904;
  uStack_cc = _DAT_0c6e98d0;
  uStack_ac = _DAT_0c6e98d8;
  uStack_b8 = _DAT_0c6e98e0;
  uStack_e0 = _DAT_0c6e98d4;
  uStack_30 = *_DAT_0c6e98dc;
  uStack_2c = _DAT_0c6e98dc[1];
  auStack_e4[0] = 1;
  uStack_dc = _DAT_0c6e9904;
  uStack_d0 = 1;
  uStack_c0 = 1;
  uStack_bc = _DAT_0c6e9908;
  uStack_b4 = 0;
  uStack_b0 = 1;
  uVar5 = func_0x0c8a24e8(0x32,0,0);
  func_0x0c596e18(auStack_158,0,0x70);
  func_0x0c595e00(auStack_158,0,0x70);
  func_0x0c8a2504(auStack_158,extraout_r1,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  func_0x0c8a2524(auStack_158,_DAT_0c6e98e4);
  func_0x0c8a2534(auStack_158,uVar1);
  func_0x0c8a2574(auStack_158,uVar2);
  func_0x0c8a25c4(auStack_158,1);
  func_0x0c8a25b4(auStack_158,_DAT_0c6e98e8);
  func_0x0c8a261c(auStack_158,0);
  func_0x0c8a262c(auStack_158,0);
  func_0x0c8a2584(auStack_158,_DAT_0c6e98ec);
  func_0x0c8a2594(auStack_158,_DAT_0c6e98ec);
  piVar3 = (int *)func_0x0c596660(0x18);
  if (piVar3 == (int *)0x0) {
    func_0x0ca4ef40(3,0,_DAT_0c6e98fc,_DAT_0c6e98f8,_DAT_0c6e98f4,_DAT_0c6e98f0);
    return;
  }
  func_0x0c595e00(piVar3,0,0x18);
  iVar4 = func_0x0c596660(0x10);
  *piVar3 = iVar4;
  if (iVar4 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c6e98fc,_DAT_0c6e98f8,_DAT_0c6e98f4,_DAT_0c6e9900);
    func_0x0c596b38(piVar3);
    return;
  }
  func_0x0c595e00(iVar4,0,0x10);
  *(int *)*piVar3 = (int)uVar5;
  *(undefined2 *)(piVar3 + 5) = 0x201;
  func_0x0c8a25d4(auStack_158,1);
  func_0x0c6e8ff0(piVar3,auStack_e4);
  func_0x0c8a25fc(auStack_158,piVar3);
  func_0x0c8a2768(auStack_158);
  return;
}


