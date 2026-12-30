// FUN_0c4bc2ac @ 0xc4bc2ac  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4bc2ac(void)

{
  code *pcVar1;
  undefined1 *puVar2;
  int iVar3;
  byte bVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  puVar2 = _FUN_0c4bc3bc;
  puVar9 = _FUN_0c4bc3bc + 0x140;
  puVar5 = _FUN_0c4bc3bc;
  do {
    iVar3 = FUN_0c4c05c8(*puVar5);
    puVar6 = _FUN_0c4bc3bc;
    if (iVar3 != 0) {
      uVar7 = *(undefined4 *)(puVar5 + 4);
      goto LAB_0c4bc2d2;
    }
    puVar5 = puVar5 + 0x40;
  } while (puVar5 != puVar9);
  uVar7 = 0;
LAB_0c4bc2d2:
  do {
    iVar3 = FUN_0c4c05c8(*puVar6);
    puVar5 = _FUN_0c4bc3bc;
    if (iVar3 != 0) {
      bVar4 = puVar6[1];
      goto LAB_0c4bc2ea;
    }
    puVar6 = puVar6 + 0x40;
  } while (puVar6 != puVar9);
  bVar4 = 0;
LAB_0c4bc2ea:
  do {
    iVar3 = FUN_0c4c05c8(*puVar5);
    puVar6 = puVar2;
    if (iVar3 != 0) {
      uVar8 = (uint)(*(int *)(puVar5 + 0x18) << 0xe) >> 0x18;
      goto LAB_0c4bc300;
    }
    puVar5 = puVar5 + 0x40;
  } while (puVar5 != puVar9);
  uVar8 = 0;
LAB_0c4bc300:
  do {
    iVar3 = FUN_0c4c05c8(*puVar6);
    if (iVar3 != 0) {
      uStack_30 = *(undefined4 *)(puVar6 + 0x30);
      uStack_2c = *(undefined4 *)(puVar6 + 0x34);
      goto joined_r0x0c4bc37c;
    }
    puVar6 = puVar6 + 0x40;
  } while (puVar6 != puVar9);
  uStack_30 = 0;
  uStack_2c = 0;
joined_r0x0c4bc37c:
  if (bVar4 < 5) {
    puVar5 = _FUN_0c4bc3bc;
    if (puVar2[1] != bVar4) {
      if (puVar2[0x41] == bVar4) {
        puVar5 = (undefined1 *)0x200d47f8;
      }
      else if (puVar2[0x81] == bVar4) {
        puVar5 = (undefined1 *)0x200d4838;
      }
      else if (puVar2[0xc1] == bVar4) {
        puVar5 = (undefined1 *)0x200d4878;
      }
      else {
        if (puVar2[0x101] != bVar4) {
          uRam0000000a = 0;
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc4bc3b8);
          (*pcVar1)();
        }
        puVar5 = (undefined1 *)0x200d48b8;
      }
    }
    *(undefined2 *)(puVar5 + 10) = 0x21;
  }
  else {
    FUN_0c130d20(3,0x2cbb0d40,0x2cb7aa24,0x2cd269cc,bVar4);
  }
  FUN_0c4bb1a8(7,uVar7,uVar8,uStack_34,uStack_30,uStack_2c,bVar4);
  return;
}


