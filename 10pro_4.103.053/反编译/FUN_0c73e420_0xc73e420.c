// FUN_0c73e420 @ 0xc73e420  (thumb)

/* WARNING: Possible PIC construction at 0x0c89e746: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c89e74a) */
/* WARNING: Removing unreachable block (ram,0x0c89e74e) */
/* WARNING: Removing unreachable block (ram,0x0c89e71c) */
/* WARNING: Removing unreachable block (ram,0x0c89e722) */
/* WARNING: Removing unreachable block (ram,0x0c89e726) */

void FUN_0c73e420(undefined4 param_1,int param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  code *pcVar6;
  int iStack_88;
  undefined *puStack_84;
  undefined *puStack_78;
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 *puStack_54;
  undefined4 uStack_50;
  undefined4 uStack_44;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  undefined4 uStack_2c;
  
  if (puRam2010cc1c != (undefined1 *)0x0) {
    FUN_0c72cf18((int)puRam2010cc1c + 0x18);
    FUN_0c734824(*(undefined4 *)((int)puRam2010cc1c + 0x1c));
    if (puRam2010cc1c != (undefined1 *)0x0) {
      func_0x0c596b38();
    }
    puRam2010cc1c = (undefined1 *)0x0;
  }
  puVar1 = (undefined1 *)func_0x0c596910(0x24);
  puRam2010cc1c = puVar1;
  if (puVar1 != (undefined1 *)0x0) {
    uVar2 = FUN_0c7347f8(0);
    puVar5 = puRam2010cc1c;
    *(undefined4 *)(puVar1 + 0x1c) = uVar2;
    iVar3 = *(int *)(puVar5 + 0x1c);
    if (iVar3 == 0) {
      *puVar5 = 3;
    }
    else {
      uVar2 = (**(code **)(iVar3 + 0x18))(iVar3,0,param_2);
      *(undefined4 *)(puVar5 + 0x20) = uVar2;
      puVar5 = puRam2010cc1c;
      iVar3 = *(int *)(puRam2010cc1c + 0x1c);
      *puRam2010cc1c = 3;
      if (iVar3 != 0) {
        (**(code **)(iVar3 + 0x38))(iVar3,param_1);
        puVar5 = puRam2010cc1c;
      }
    }
    *(int *)(puVar5 + 4) = param_2;
    uVar2 = FUN_0c89e6c8(param_2);
    *(undefined4 *)(puVar5 + 0x10) = uVar2;
    puVar1 = puRam2010cc1c;
    uVar2 = FUN_0c89e6c8(param_2);
    puVar5 = puRam2010cc1c;
    *(undefined4 *)(puVar1 + 0xc) = uVar2;
    if (*(int *)(puVar5 + 0x10) != 0) {
      func_0x0c597748();
      puVar1 = puRam2010cc1c;
      uVar2 = FUN_0c89e6c8(*(undefined4 *)(puRam2010cc1c + 4));
      puVar5 = puRam2010cc1c;
      *(undefined4 *)(puVar1 + 0x10) = uVar2;
    }
    func_0x0c596cf0(*(undefined4 *)(puVar5 + 0xc),1);
    func_0x0c5964b8(*(undefined4 *)(puRam2010cc1c + 0x10),1);
    uVar2 = FUN_0c5f91d0(*(undefined4 *)(puRam2010cc1c + 0x10),0x200e00c8);
    func_0x0c596e18(auStack_40,0,0x20);
    uStack_2c = 0xc73e389;
    uStack_3c = 0xc73e23d;
    if (((*(int *)(puRam2010cc1c + 0x1c) == 0) ||
        (pcVar6 = *(code **)(*(int *)(puRam2010cc1c + 0x1c) + 0x6c), pcVar6 == (code *)0x0)) ||
       (iVar3 = (*pcVar6)(), iVar3 == 0)) {
      uVar4 = 0x2cc863c4;
    }
    else {
      uVar4 = 0x2cc863a4;
    }
    uVar4 = FUN_0ca41974(uVar4);
    puStack_54 = auStack_40;
    uStack_58 = 0;
    uStack_50 = 2;
    FUN_0c5f9294(uVar2,1,0,uVar4);
    iVar3 = FUN_0c5f7db8(*(undefined4 *)(puRam2010cc1c + 0xc));
    uStack_58 = 0xb5;
    func_0x0c596ac8(iVar3,*(undefined4 *)(puRam2010cc1c + 0xc),2,0);
    if (*(int *)(iVar3 + 0x44) != 0) {
      func_0x0c597708(iVar3,0x3c00 / *(int *)(iVar3 + 0x44));
    }
    func_0x0c597290(iVar3,9,0);
    uVar2 = func_0x0c597170(*(undefined4 *)(puRam2010cc1c + 0xc));
    FUN_0c909364(uVar2,0x20119f74,0xff,0);
    func_0x0c596248(uVar2,0x200007d1);
    func_0x0c595b38(uVar2,2,0);
    uVar4 = FUN_0ca41974(0x2cc863e8);
    func_0x0c595c20(uVar2,uVar4);
    FUN_0c909364(uVar2,0x20119f5c,0xe5,0);
    uStack_44 = CONCAT13(uStack_44._3_1_,0xaa0000);
    uStack_44 = CONCAT22(uStack_44._2_2_,0xaaaa);
    func_0x0c5966a0(uVar2,uStack_44,0);
    func_0x0c596ca0(uVar2,0);
    uStack_58 = 10;
    func_0x0c596ac8(uVar2,iVar3,0xe,0);
    puVar1 = puRam2010cc1c;
    uVar2 = func_0x0c595bb0(*(undefined4 *)(puRam2010cc1c + 4));
    puVar5 = puRam2010cc1c;
    *(undefined4 *)(puVar1 + 0x14) = uVar2;
    FUN_0c909258(*(undefined4 *)(puVar5 + 0x14));
    func_0x0c596cf0(*(undefined4 *)(puRam2010cc1c + 0x14),1);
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
    puStack_54 = (undefined1 *)0x64;
    uStack_58 = 0;
    puStack_78 = &UNK_0c89d7cd;
    uStack_50 = 0xfffffc18;
    uStack_68 = 0x1c05e5c1;
    iStack_88 = param_2;
    func_0x0c597680(&iStack_88);
    (*(code *)0x1c02b969)(param_2);
    return;
  }
  uStack_58 = 0x2cdd916c;
  FUN_0ca4ef40(3,0,0x2cc86374,0x2cc87ddc);
  return;
}


