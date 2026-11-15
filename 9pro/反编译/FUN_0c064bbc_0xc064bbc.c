//  @ 0xc064bbc  (thumb)

/* WARNING: Possible PIC construction at 0x0c064c6c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c064c3a) */

undefined4 FUN_0c064bbc(undefined4 param_1)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined1 auStack_10d [229];
  int aiStack_28 [4];
  undefined1 *puStack_18;
  undefined4 uStack_14;
  undefined4 uStack_c;
  
  iVar6 = iRam200b11d0;
  func_0x0c03bacc();
  *(ushort *)(iVar6 + 0x1e) = *(ushort *)(iVar6 + 0x1e) | 4;
  func_0x0c03b900();
  func_0x0c06f4b8();
  iVar6 = iRam200b11d0;
  uStack_c = 0xffffffff;
  if (iRam200b11d0 != 0) goto LAB_0c064bf0;
  uVar3 = 0x47;
  while( true ) {
    FUN_0c064b8a(0x2c5e3ffd,uVar3,0);
LAB_0c064bf0:
    if ((*(ushort *)(iVar6 + 0x1e) & 3) == 1) break;
    uVar3 = 0x48;
  }
  func_0x0c03c404(3,&uStack_c);
  uVar3 = func_0x0c03acec();
  iVar1 = func_0x0c040210(uVar3,param_1);
  if (iVar1 != 0) {
    func_0x0c03fb54(1,iVar1);
  }
  func_0x0c03f968(iVar6);
  uVar3 = 0xc064c27;
  func_0x0c45ead0();
  puStack_18 = auStack_10d;
  piVar5 = aiStack_28 + 4;
  uStack_14 = uVar3;
  (*(code *)0xb)(extraout_r1);
  iVar6 = 0xc064c49;
  FUN_0c064bbc();
  while( true ) {
    piVar5[-1] = iVar6;
    piVar7 = piVar5 + -2;
    *piVar7 = (int)piVar5;
    uVar4 = 0;
    iVar6 = 0xc064c5b;
    puVar2 = (undefined2 *)FUN_0c064b8a(0x2c5e4014,0x43);
    piVar5[-3] = iVar6;
    piVar5 = piVar5 + -4;
    *piVar5 = (int)piVar7;
    if ((puVar2 != (undefined2 *)0x0) && (uVar4 < 0x8000)) break;
    iVar6 = 0xc064c71;
  }
  *(undefined4 *)(puVar2 + 2) = 0;
  *(undefined4 *)(puVar2 + 4) = 0;
  *puVar2 = (short)uVar4;
  *(undefined1 *)(puVar2 + 1) = 0;
  return 0;
}


