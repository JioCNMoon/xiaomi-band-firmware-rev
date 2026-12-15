// FUN_0c76cc08 @ 0xc76cc08  (thumb)

void FUN_0c76cc08(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 uVar6;
  uint uVar7;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar5 = *(uint *)(param_1 + 8);
  puVar2 = (undefined1 *)0x200e3428;
  FUN_0ca4ef40(6,0,0x2cc8c7fc,0x2cca1904,0x2cddc508,uVar5);
  puVar3 = (undefined1 *)0x200e3428;
  do {
    iVar1 = FUN_0c773878(*puVar3);
    if (iVar1 != 0) {
      uVar4 = *(undefined4 *)(puVar3 + 4);
      goto LAB_0c76cc58;
    }
    puVar3 = puVar3 + 0x40;
  } while (puVar3 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,8);
  uVar4 = 0;
LAB_0c76cc58:
  puVar3 = (undefined1 *)0x200e3428;
  do {
    iVar1 = FUN_0c773878(*puVar3);
    if (iVar1 != 0) {
      uVar6 = puVar3[1];
      goto LAB_0c76cc84;
    }
    puVar3 = puVar3 + 0x40;
  } while (puVar3 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,1);
  uVar6 = 0;
LAB_0c76cc84:
  puVar3 = (undefined1 *)0x200e3428;
  do {
    iVar1 = FUN_0c773878(*puVar3);
    if (iVar1 != 0) {
      uVar7 = ((uint)*(ushort *)(puVar3 + 0x18) << 0x16) >> 0x18;
      goto LAB_0c76ccb4;
    }
    puVar3 = puVar3 + 0x40;
  } while (puVar3 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,2);
  uVar7 = 0;
LAB_0c76ccb4:
  do {
    iVar1 = FUN_0c773878(*puVar2);
    if (iVar1 != 0) {
      uStack_48 = *(undefined4 *)(puVar2 + 0x30);
      uStack_44 = *(undefined4 *)(puVar2 + 0x34);
      goto LAB_0c76cce0;
    }
    puVar2 = puVar2 + 0x40;
  } while (puVar2 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,3);
  uStack_48 = 0;
  uStack_44 = 0;
LAB_0c76cce0:
  func_0x0c596e18(&uStack_50,0,0x28);
  uStack_50 = CONCAT31(uStack_50._1_3_,(char)uVar7);
  FUN_0c76c528(uVar5 & 0xff,uVar4,uStack_50,uStack_4c,uStack_48,uStack_44,uStack_40,uStack_3c,
               uStack_38,uStack_34,uStack_30,uStack_2c,uVar6);
  return;
}


