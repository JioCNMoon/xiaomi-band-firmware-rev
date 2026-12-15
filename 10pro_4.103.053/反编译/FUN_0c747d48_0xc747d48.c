// FUN_0c747d48 @ 0xc747d48  (thumb)

/* WARNING: Possible PIC construction at 0x0c89e746: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c89e74a) */
/* WARNING: Removing unreachable block (ram,0x0c89e74e) */
/* WARNING: Removing unreachable block (ram,0x0c89e71c) */
/* WARNING: Removing unreachable block (ram,0x0c89e722) */
/* WARNING: Removing unreachable block (ram,0x0c89e726) */

void FUN_0c747d48(undefined4 param_1,int param_2)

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
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_1c;
  
  if ((puRam2010d058 == (undefined4 *)0x0) &&
     (puRam2010d058 = (undefined4 *)func_0x0c596910(0x44), puRam2010d058 == (undefined4 *)0x0)) {
    uStack_28 = 0x2cc52434;
    uStack_30 = 0x2cdd9cf8;
    iStack_2c = 0x2cc8755c;
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
    return;
  }
  puVar1 = puRam2010d058;
  uVar3 = FUN_0c735dec(0);
  puVar2 = puRam2010d058;
  puVar1[0xd] = uVar3;
  iVar4 = puVar2[0xd];
  uVar3 = (**(code **)(iVar4 + 0x30))(iVar4,0,param_2);
  puVar1 = puRam2010d058;
  puVar2[0xf] = uVar3;
  iVar4 = puVar1[0xd];
  uVar3 = (**(code **)(iVar4 + 0x24))(iVar4,0,param_2);
  puVar1[0x10] = uVar3;
  puVar1 = puRam2010d058;
  uVar3 = FUN_0c89e6c8(param_2);
  puVar2 = puRam2010d058;
  *puVar1 = uVar3;
  uVar3 = func_0x0c595bb0(*puVar2);
  func_0x0c596248(uVar3,0x150,0x1e0);
  func_0x0c5964b8(uVar3,0x10);
  func_0x0c597288(uVar3,0);
  uStack_1c = (uint)uStack_1c._3_1_ << 0x18;
  func_0x0c5964d0(uVar3,uStack_1c);
  if (puRam2010d058 == (undefined4 *)0x0) {
    iStack_2c = 0;
  }
  else if (puRam2010d058[0xd] == 0) {
    iStack_2c = 0;
  }
  else if (puRam2010d058[0x10] == 0) {
    iStack_2c = 0;
  }
  else {
    (**(code **)(puRam2010d058[0xd] + 0xc))();
    iStack_2c = func_0x0c596428(*(undefined4 *)puRam2010d058[0x10]);
    if (iStack_2c != 0) {
      iStack_2c = 1;
    }
  }
  *(char *)(puRam2010d058 + 0xe) = (char)iStack_2c;
  uStack_30 = 0x2cdd9cf8;
  FUN_0ca4ef40(6,0,0x2cc87594,0x2cc87ddc);
  uRam2010d054 = FUN_0ca41974(0x2cc87188);
  FUN_0c747bac(*puRam2010d058);
  func_0x0c5961c0(*puRam2010d058,0xc);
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


