// FUN_0c7f1178 @ 0xc7f1178  (thumb)

undefined4 FUN_0c7f1178(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 auStack_148 [32];
  undefined1 auStack_128 [260];
  
  if (bRam201134d8 != 0) {
    iVar5 = 0;
    puVar6 = (undefined4 *)0x201134dc;
    do {
      iVar4 = func_0x0c5971d0(param_1);
      func_0x0c595e00(iVar4,0,0x80);
      if (iVar4 == 0) {
        return 0xffffffff;
      }
      func_0x0c596e18(auStack_128,0,0x100);
      func_0x0c596e18(auStack_148,0,0x20);
      FUN_0ca46938(auStack_148,0x20,0x2cc355d4,*puVar6);
      FUN_0c914678(0x2cca618c,auStack_148,auStack_128,0x100);
      iVar1 = FUN_0c1ff578(auStack_128);
      if (iVar1 == 0) {
        FUN_0ca4ef40(3,0,0x2cca6104,0x2cc5785c,0x2cde9250);
LAB_0c7f1252:
        FUN_0ca4ef40(3,0,0x2cca61dc,0x2cc5785c,0x2cde9270);
        func_0x0c597188(param_1,iVar4);
        func_0x0c596b38(iVar4);
        return 0xffffffff;
      }
      iVar2 = FUN_0c1ff808(iVar1,0x2cca6124);
      if (iVar2 == 0) {
        FUN_0ca4ef40(3,0,0x2cca6130,0x2cc5785c,0x2cde9250);
        FUN_0c1feff0(iVar1);
        goto LAB_0c7f1252;
      }
      uVar3 = FUN_0ca4e878(*(undefined4 *)(iVar2 + 0x10));
      FUN_0c1feff0(iVar1);
      func_0x0c596378(iVar4,uVar3);
      FUN_0ca57f88(uVar3);
      iVar5 = iVar5 + 1;
      puVar6 = puVar6 + 1;
    } while (iVar5 < (int)(uint)bRam201134d8);
  }
  return 1;
}


