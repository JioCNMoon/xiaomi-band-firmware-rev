// FUN_0c745e5c @ 0xc745e5c  (thumb)

/* WARNING: Possible PIC construction at 0x0c89e746: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c89e74a) */
/* WARNING: Removing unreachable block (ram,0x0c89e74e) */
/* WARNING: Removing unreachable block (ram,0x0c89e71c) */
/* WARNING: Removing unreachable block (ram,0x0c89e722) */
/* WARNING: Removing unreachable block (ram,0x0c89e726) */

void FUN_0c745e5c(undefined4 param_1,int param_2)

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
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if ((puRam2010d00c == (undefined4 *)0x0) &&
     (puRam2010d00c = (undefined4 *)func_0x0c596910(0x18), puRam2010d00c == (undefined4 *)0x0)) {
    uStack_28 = 0x2cc52434;
    uStack_30 = 0x2cdd99a8;
    uStack_2c = 0x2cc87264;
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
    return;
  }
  puVar1 = puRam2010d00c;
  uVar3 = FUN_0c735dec(0);
  puVar2 = puRam2010d00c;
  puVar1[3] = uVar3;
  iVar4 = puVar2[3];
  uVar3 = (**(code **)(iVar4 + 0x30))(iVar4,0,param_2);
  puVar1 = puRam2010d00c;
  puVar2[4] = uVar3;
  iVar4 = puVar1[3];
  uVar3 = (**(code **)(iVar4 + 0x44))(iVar4,0,param_2);
  puVar2 = puRam2010d00c;
  puVar1[5] = uVar3;
  puVar2[1] = param_2;
  uVar3 = func_0x0c596660(0x58);
  puVar1 = puRam2010d00c;
  puVar2[2] = uVar3;
  func_0x0c595e00(puVar1[2],0,0x58);
  puVar1 = puRam2010d00c;
  uVar3 = FUN_0c89e6c8(param_2);
  *puVar1 = uVar3;
  uRam2010d008 = FUN_0ca41974(0x2cc861dc);
  FUN_0c745d34();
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


