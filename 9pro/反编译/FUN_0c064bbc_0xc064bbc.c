// FUN_0c064bbc @ 0xc064bbc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c064c3a) */

undefined4 FUN_0c064bbc(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  uint uVar5;
  undefined4 uVar6;
  undefined1 auStack_10d [229];
  undefined4 **ppuStack_28;
  undefined4 uStack_24;
  undefined1 **ppuStack_20;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  undefined4 uStack_c;
  
  iVar1 = iRam200b11d0;
  FUN_0c03bacc();
  *(ushort *)(iVar1 + 0x1e) = *(ushort *)(iVar1 + 0x1e) | 4;
  FUN_0c03b900();
  FUN_0c06f4b8();
  iVar1 = iRam200b11d0;
  uStack_c = 0xffffffff;
  if (iRam200b11d0 != 0) goto LAB_0c064bf0;
  uVar4 = 0x47;
  while( true ) {
    FUN_0c064b8a(0x2c5e3ffd,uVar4,0);
LAB_0c064bf0:
    if ((*(ushort *)(iVar1 + 0x1e) & 3) == 1) break;
    uVar4 = 0x48;
  }
  FUN_0c03c404(3,&uStack_c);
  uVar4 = FUN_0c03acec();
  iVar2 = FUN_0c040210(uVar4,param_1);
  if (iVar2 != 0) {
    FUN_0c03fb54(1,iVar2);
  }
  FUN_0c03f968(iVar1);
  uVar4 = 0xc064c27;
  FUN_0c45ead0();
  puStack_18 = auStack_10d;
  uStack_14 = uVar4;
  (*(code *)0xb)(extraout_r1);
  uVar4 = 0xc064c49;
  FUN_0c064bbc();
  uVar5 = 0;
  uVar6 = 0xc064c5b;
  ppuStack_20 = &puStack_18;
  uStack_1c = uVar4;
  puVar3 = (undefined2 *)FUN_0c064b8a(0x2c5e4014,0x43);
  if ((puVar3 == (undefined2 *)0x0) || (0x7fff < uVar5)) {
    ppuStack_28 = &ppuStack_20;
    uStack_24 = uVar6;
    puVar3 = (undefined2 *)FUN_0c064c4c();
  }
  *(undefined4 *)(puVar3 + 2) = 0;
  *(undefined4 *)(puVar3 + 4) = 0;
  *puVar3 = (short)uVar5;
  *(undefined1 *)(puVar3 + 1) = 0;
  return 0;
}


