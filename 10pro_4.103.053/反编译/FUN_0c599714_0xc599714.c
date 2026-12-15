// FUN_0c599714 @ 0xc599714  (thumb)

void FUN_0c599714(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_d8 [4];
  undefined1 uStack_d4;
  undefined4 uStack_d0;
  undefined1 uStack_cc;
  undefined1 uStack_ca;
  undefined4 uStack_c0;
  undefined1 uStack_bc;
  undefined1 uStack_ba;
  undefined2 uStack_b0;
  undefined2 uStack_ae;
  undefined2 uStack_ac;
  undefined4 *apuStack_24 [4];
  undefined4 uStack_4;
  
  FUN_0ca4ef40(6,0,0x2cc36248,0x2cc35ea8);
  if (*(short *)(param_2 + 8) == 0x4d) {
    uVar3 = *(undefined4 *)(param_2 + 0x10);
    FUN_0ca4ef40(6,0,0x2cc3626c,0x2cc35ea8,uVar3);
    uStack_d0 = *(undefined4 *)(param_2 + 0x10);
    uStack_b0 = *(undefined2 *)(param_2 + 0x30);
    uStack_ca = *(undefined1 *)(param_2 + 0x16);
    uStack_cc = *(undefined1 *)(param_2 + 0x14);
    uStack_bc = *(undefined1 *)(param_2 + 0x24);
    uStack_d4 = 1;
    uStack_c0 = *(undefined4 *)(param_2 + 0x20);
    uStack_ba = *(undefined1 *)(param_2 + 0x26);
    iVar1 = (uint)(byte)uStack_b0 << 1;
    if ((byte)uStack_b0 < 0x2b) {
      iVar2 = *(int *)(param_2 + 0x34);
    }
    else {
      FUN_0ca4ef40(3,0,0x2cc3627c,0x2cc35ea8,uVar3);
      iVar2 = *(int *)(param_2 + 0x34);
      iVar1 = 0x54;
    }
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc36290,0x2cc35ea8,uVar3);
    }
    else {
      func_0x0c595e30(&uStack_ae,iVar2,iVar1);
      FUN_0ca4ef40(6,0,0x2cc362a0,0x2cc35ea8,uStack_ae,uStack_ac);
      FUN_0c287554(*(undefined4 *)(param_1 + 0x8c),auStack_d8,uRam2ce0a804);
    }
    return;
  }
  uStack_4 = 0x2cc35ea8;
  iVar1 = FUN_0ca4efc4();
  if (iVar1 != 0) {
    apuStack_24[0] = &uStack_4;
    FUN_0c9fbb04(3,0,0x2cc36258,apuStack_24);
  }
  return;
}


