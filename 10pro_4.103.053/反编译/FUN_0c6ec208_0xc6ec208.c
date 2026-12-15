// FUN_0c6ec208 @ 0xc6ec208  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c92a2c2) */
/* WARNING: Removing unreachable block (ram,0x0c92a2fc) */

void FUN_0c6ec208(void)

{
  uint *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  undefined4 in_cr2;
  
  FUN_0c92a31c(0);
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
    bVar5 = (*puVar1 & 1) != 0;
    FUN_0ca4ef40(6,0,0x2ccded60,0x2ccded38,0x2ce0b6c8,0xc6e9c4d,0,bVar5);
    request_type_3(0,bVar5);
    return;
  }
  iVar3 = FUN_0ca3dfe4(0x2ccded04,0xa7,0);
  coprocessor_storelong(0xc,in_cr2,iVar3 + -0x334);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


