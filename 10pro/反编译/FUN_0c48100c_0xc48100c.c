// FUN_0c48100c @ 0xc48100c  (thumb)

void FUN_0c48100c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 uStack_f4;
  undefined1 uStack_f3;
  char cStack_f2;
  uint uStack_f0;
  uint uStack_ec;
  undefined4 auStack_a8 [16];
  undefined4 auStack_68 [17];
  
  func_0x0c4c8980(&uStack_f4,0,0xcc);
  uStack_f4 = 4;
  iVar6 = param_1 * 0x188 + iRam201115c8;
  uStack_f0 = (uint)*(ushort *)(iVar6 + 0x84);
  uStack_f3 = *(undefined1 *)(iVar6 + 0x82);
  cStack_f2 = *(char *)(iVar6 + 0x83);
  uStack_ec = (uint)*(ushort *)(iVar6 + 0x86);
  puVar7 = (undefined4 *)(iVar6 + 0x88);
  puVar5 = auStack_a8;
  do {
    uVar1 = *puVar7;
    uVar2 = puVar7[1];
    uVar3 = puVar7[2];
    uVar4 = puVar7[3];
    puVar7 = puVar7 + 4;
    *puVar5 = uVar1;
    puVar5[1] = uVar2;
    puVar5[2] = uVar3;
    puVar5[3] = uVar4;
    puVar5 = puVar5 + 4;
  } while (puVar7 != (undefined4 *)(iVar6 + 200));
  puVar5 = auStack_68;
  do {
    uVar1 = *puVar7;
    uVar2 = puVar7[1];
    uVar3 = puVar7[2];
    uVar4 = puVar7[3];
    puVar7 = puVar7 + 4;
    *puVar5 = uVar1;
    puVar5[1] = uVar2;
    puVar5[2] = uVar3;
    puVar5[3] = uVar4;
    puVar5 = puVar5 + 4;
  } while (puVar7 != (undefined4 *)(iVar6 + 0x108));
  FUN_0c130d20(6,0x2cba55f4,0x2cba502c,0x2cd23498,param_1,uStack_f3,(int)cStack_f2,auStack_a8,
               auStack_68);
  FUN_0c9a93d0(&uStack_f4);
  return;
}


