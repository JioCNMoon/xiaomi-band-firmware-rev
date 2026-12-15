// FUN_0c76db78 @ 0xc76db78  (thumb)

void FUN_0c76db78(void)

{
  code *pcVar1;
  int iVar2;
  byte bVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  puVar5 = (undefined1 *)0x200e3428;
  puVar4 = (undefined1 *)0x200e3428;
  do {
    iVar2 = FUN_0c773878(*puVar4);
    if (iVar2 != 0) {
      uVar7 = *(undefined4 *)(puVar4 + 4);
      goto LAB_0c76dbb8;
    }
    puVar4 = puVar4 + 0x40;
  } while (puVar4 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,8);
  uVar7 = 0;
LAB_0c76dbb8:
  puVar4 = (undefined1 *)0x200e3428;
  do {
    iVar2 = FUN_0c773878(*puVar4);
    if (iVar2 != 0) {
      bVar3 = puVar4[1];
      goto LAB_0c76dbe6;
    }
    puVar4 = puVar4 + 0x40;
  } while (puVar4 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,1);
  bVar3 = 0;
LAB_0c76dbe6:
  puVar4 = (undefined1 *)0x200e3428;
  do {
    iVar2 = FUN_0c773878(*puVar4);
    if (iVar2 != 0) {
      uVar6 = ((uint)*(ushort *)(puVar4 + 0x18) << 0x16) >> 0x18;
      goto LAB_0c76dc1c;
    }
    puVar4 = puVar4 + 0x40;
  } while (puVar4 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,2);
  uVar6 = 0;
LAB_0c76dc1c:
  do {
    iVar2 = FUN_0c773878(*puVar5);
    if (iVar2 != 0) {
      uStack_50 = *(undefined8 *)(puVar5 + 0x30);
      goto LAB_0c76dc48;
    }
    puVar5 = puVar5 + 0x40;
  } while (puVar5 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,3);
  uStack_50 = 0;
LAB_0c76dc48:
  func_0x0c596e18(&uStack_58,0,0x28);
  uStack_58 = CONCAT31(uStack_58._1_3_,(char)uVar6);
  if (bVar3 < 5) {
    if (bRam200e3429 == bVar3) {
      iVar2 = 0x200e3428;
    }
    else if (bRam200e3469 == bVar3) {
      iVar2 = 0x200e3468;
    }
    else if (bRam200e34a9 == bVar3) {
      iVar2 = 0x200e34a8;
    }
    else if (bRam200e34e9 == bVar3) {
      iVar2 = 0x200e34e8;
    }
    else {
      if (bRam200e3529 != bVar3) {
        uRam0000000a = 0;
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc76dce4);
        (*pcVar1)();
      }
      iVar2 = 0x200e3528;
    }
    *(undefined2 *)(iVar2 + 10) = 0x21;
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc8c538,0x2cca1904,0x2cddc3d0,bVar3);
  }
  FUN_0c76c528(7,uVar7,uStack_58,uStack_54,(undefined4)uStack_50,uStack_50._4_4_,uStack_48,uStack_44
               ,uStack_40,uStack_3c,uStack_38,uStack_34,bVar3);
  return;
}


