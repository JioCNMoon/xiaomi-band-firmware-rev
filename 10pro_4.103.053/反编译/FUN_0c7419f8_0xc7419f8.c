// FUN_0c7419f8 @ 0xc7419f8  (thumb)

/* WARNING: Possible PIC construction at 0x0c89e746: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c89e74a) */
/* WARNING: Removing unreachable block (ram,0x0c89e74e) */
/* WARNING: Removing unreachable block (ram,0x0c89e71c) */
/* WARNING: Removing unreachable block (ram,0x0c89e722) */
/* WARNING: Removing unreachable block (ram,0x0c89e726) */

void FUN_0c7419f8(undefined4 param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iStack_88;
  undefined *puStack_84;
  undefined *puStack_78;
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_28;
  
  uStack_28 = 0x2cdd9534;
  FUN_0ca4ef40(6,0,0x2cc86ab0,0x2cc87ddc);
  if (puRam2010cccc == (undefined4 *)0x0) {
    puRam2010cccc = (undefined4 *)func_0x0c596910(0x2c);
  }
  puRam2010cccc[8] = param_3;
  if (param_3 != 0) {
    uVar3 = FUN_0ca41974(uRam2cdc3dc8);
    puVar1 = puRam2010cccc;
    uStack_28 = 0;
    uVar3 = FUN_0c89e6e4(param_2,uVar3,1,0);
    puVar1[3] = uVar3;
    puVar1 = puRam2010cccc;
    uVar3 = FUN_0c89e6c8(param_2);
    puVar2 = puRam2010cccc;
    *puVar1 = uVar3;
    uVar3 = func_0x0c595bb0(*puVar2);
    puVar1 = puRam2010cccc;
    puVar2[1] = uVar3;
    uVar3 = func_0x0c595bb0(puVar1[1]);
    puVar2 = puRam2010cccc;
    puVar1[2] = uVar3;
    uVar3 = func_0x0c597170(puVar2[2]);
    puVar1 = puRam2010cccc;
    puVar2[4] = uVar3;
    uVar3 = func_0x0c597170(puVar1[2]);
    puVar2 = puRam2010cccc;
    puVar1[5] = uVar3;
    uVar3 = FUN_0c8753e0(*puVar2);
    puVar1 = puRam2010cccc;
    puVar2[6] = uVar3;
    uVar3 = FUN_0c8753e0(*puVar1);
    puVar2 = puRam2010cccc;
    puVar1[7] = uVar3;
    func_0x0c595e50(puVar2[6],0xc7415e5,7,0);
    func_0x0c595e50(puRam2010cccc[7],0xc741571,7,0);
    FUN_0c74166c();
    puVar1 = puRam2010cccc;
    uVar3 = FUN_0c737c28();
    puVar2 = puRam2010cccc;
    puVar1[9] = uVar3;
    iVar4 = puVar2[9];
    if (iVar4 != 0) {
      (**(code **)(iVar4 + 0xc))(iVar4,0xc741b31,param_2,0);
    }
    *(undefined1 *)(param_2 + 0x3c) = 1;
    if (*(int *)(param_2 + 0x44) != 0) {
      func_0x0c596ec8();
      *(undefined4 *)(param_2 + 0x44) = 0;
    }
    *(byte *)(param_2 + 0x48) = *(byte *)(param_2 + 0x48) | 1;
    func_0x0c595d30(&iStack_88);
    uStack_60 = 0x437f0000;
    uStack_5c = 0xcf000000;
    puStack_84 = &UNK_0c89d7ad;
    uStack_54 = 100;
    uStack_58 = 0;
    puStack_78 = &UNK_0c89d7cd;
    uStack_50 = 0xfffffc18;
    uStack_68 = 0x1c05e5c1;
    iStack_88 = param_2;
    func_0x0c597680(&iStack_88);
    (*(code *)0x1c02b969)(param_2);
    return;
  }
  return;
}


