// hal_uart_open @ 0xc6e9760  (thumb)

void hal_uart_open(void)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined8 uVar3;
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
  uStack_cc = 0x2cc749fc;
  uStack_ac = 0x2cc74a10;
  uStack_b8 = 0x63ffff01;
  uStack_e0 = 0x2cc53820;
  uStack_30 = uRam2cc74a58;
  uStack_2c = uRam2cc74a5c;
  auStack_e4[0] = 1;
  uStack_dc = 0x2cc749e0;
  uStack_d0 = 1;
  uStack_c0 = 1;
  uStack_bc = 0x2cc74a04;
  uStack_b4 = 0;
  uStack_b0 = 1;
  uVar3 = FUN_0c8a24e8(0x32,0,0);
  func_0x0c596e18(auStack_158,0,0x70);
  func_0x0c595e00(auStack_158,0,0x70);
  FUN_0c8a2504(auStack_158,extraout_r1,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  FUN_0c8a2524(auStack_158,0x2cc74a20);
  FUN_0c8a2534(auStack_158,0x2cc749e0);
  FUN_0c8a2574(auStack_158,0x2cc74a04);
  FUN_0c8a25c4(auStack_158,1);
  FUN_0c8a25b4(auStack_158,&UNK_0c6e9f09);
  FUN_0c8a261c(auStack_158,0);
  FUN_0c8a262c(auStack_158,0);
  FUN_0c8a2584(auStack_158,0x2cc74a30);
  FUN_0c8a2594(auStack_158,0x2cc74a30);
  piVar1 = (int *)func_0x0c596660(0x18);
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc53308,0x2cc0608c,0x2cdd3fb4,0x2cbef4a4);
    return;
  }
  func_0x0c595e00(piVar1,0,0x18);
  iVar2 = func_0x0c596660(0x10);
  *piVar1 = iVar2;
  if (iVar2 != 0) {
    func_0x0c595e00(iVar2,0,0x10);
    *(int *)*piVar1 = (int)uVar3;
    *(undefined2 *)(piVar1 + 5) = 0x201;
    FUN_0c8a25d4(auStack_158,1);
    FUN_0c6e8ff0(piVar1,auStack_e4);
    FUN_0c8a25fc(auStack_158,piVar1);
    FUN_0c8a2768(auStack_158);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc53308,0x2cc0608c,0x2cdd3fb4,0x2cc74894);
  func_0x0c596b38(piVar1);
  return;
}


