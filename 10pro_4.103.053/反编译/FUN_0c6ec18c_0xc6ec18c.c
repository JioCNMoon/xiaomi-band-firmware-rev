// FUN_0c6ec18c @ 0xc6ec18c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c92a2c2) */
/* WARNING: Removing unreachable block (ram,0x0c92a2fc) */

void FUN_0c6ec18c(undefined4 param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  bool bVar6;
  undefined4 in_cr2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_20 = 0x60f0100;
  uStack_1c = CONCAT31(uStack_1c._1_3_,7);
  puVar2 = &uStack_20;
  do {
    puVar5 = (undefined1 *)((int)puVar2 + 1);
    FUN_0c8ee5dc(7,*(undefined1 *)puVar2,0xc6eb1ed,0);
    puVar2 = (undefined4 *)puVar5;
  } while (puVar5 != (undefined1 *)((int)&uStack_1c + 1));
  FUN_0c8d9fe4(0xc6e8a75);
  FUN_0c8f7330(0x22,0xc6ebb69,0);
  FUN_0c8f7330(0xb,0xc6ec035,0);
  FUN_0c2809d0(param_1,0x201099a8);
  puVar1 = (uint *)FUN_0c929ed4();
  puVar2 = (undefined4 *)FUN_0ca57fd4(0x10);
  if (puVar2 != (undefined4 *)0x0) {
    *(undefined2 *)(puVar2 + 2) = 0;
    puVar2[3] = 0xc6e9c4d;
    uVar4 = puVar1[0x11];
    *puVar2 = puVar1 + 0x10;
    puVar2[1] = uVar4;
    *(undefined4 **)puVar1[0x11] = puVar2;
    puVar1[0x11] = (uint)puVar2;
    bVar6 = (*puVar1 & 1) != 0;
    uVar4 = (uint)bVar6;
    if (!bVar6) {
      uVar4 = 0;
    }
    uStack_20 = 0;
    uStack_1c = uVar4;
    FUN_0ca4ef40(6,0,0x2ccded60,0x2ccded38,0x2ce0b6c8,0xc6e9c4d);
    request_type_3(0,uVar4);
    return;
  }
  iVar3 = FUN_0ca3dfe4(0x2ccded04,0xa7,0);
  coprocessor_storelong(0xc,in_cr2,iVar3 + -0x334);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


