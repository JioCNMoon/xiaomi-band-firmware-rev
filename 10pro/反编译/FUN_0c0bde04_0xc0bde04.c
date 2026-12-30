// FUN_0c0bde04 @ 0xc0bde04  (thumb)

void FUN_0c0bde04(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  undefined1 auStack_12c [4];
  int iStack_128;
  undefined1 auStack_124 [16];
  int iStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  int iStack_100;
  int iStack_fc;
  int iStack_f8;
  int iStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined1 auStack_e4 [16];
  int iStack_d4;
  undefined4 uStack_c8;
  int iStack_b8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  byte bStack_89;
  
  iVar1 = func_0x0c0c8048();
  iVar2 = func_0x0c0c7db8(param_1);
  if (iVar1 != 0x18) {
    if (iVar1 == 0x1b) {
      iVar1 = func_0x0c0c7be0(param_1);
      FUN_0c080280(auStack_e4);
      piVar11 = (int *)(iVar1 + 0x18);
      iStack_d4 = iVar1;
      FUN_0c076d5c(iVar2,0x40000,auStack_e4);
      FUN_0c0bdd84(iVar2,auStack_124);
      iVar3 = FUN_0c0a7814(&iStack_114,piVar11,auStack_124);
      if (iVar3 != 0) {
        iVar3 = FUN_0c07c548(iVar2,0);
        iVar4 = FUN_0c0bcdb4();
        if (iVar4 != 0) {
          bStack_89 = bStack_89 | 8;
        }
        uVar5 = FUN_0c0bb6f0(iVar3);
        iVar4 = iStack_b8;
        uVar6 = FUN_0c077b80(iVar2);
        FUN_0c0ac39c(auStack_12c,uVar5,iVar4,uStack_9c,uStack_a0,uVar6,1);
        iVar7 = FUN_0c077b94(iVar2);
        iVar9 = *(int *)(iVar2 + 0x20);
        iVar10 = *(int *)(iVar3 + 0x20);
        iVar8 = FUN_0c077b94(iVar3);
        iStack_f4 = func_0x0c0c7f18(iVar2,0,0x5a);
        iVar4 = (*(int *)(iStack_b8 + 0xc) - *(int *)(iStack_f4 + 0xc)) / 2;
        iStack_128 = iStack_128 - iVar4;
        iVar4 = (iVar7 / 2 + *(int *)(iVar2 + 0x20) +
                ((((iVar10 - (iVar9 + iVar7 / 2)) * 0x4000) / iVar8) * iStack_128 >> 0xe)) - iVar4;
        iVar7 = func_0x0c0c7f18(iVar2,0,0x30);
        iStack_f4 = iVar7;
        iVar8 = func_0x0c0c7f18(iVar2,0,0x12);
        iStack_f4 = iVar8;
        iVar9 = func_0x0c0c7f18(iVar2,0,0x13);
        iStack_f8 = iStack_128 + iVar4;
        bStack_89 = bStack_89 | 1;
        iStack_104 = iVar8 + *(int *)(iVar2 + 0x1c) + iVar7;
        iStack_fc = (*(int *)(iVar2 + 0x24) - iVar9) - iVar7;
        iStack_f4 = *piVar11;
        uStack_f0 = *(undefined4 *)(iVar1 + 0x1c);
        uStack_ec = *(undefined4 *)(iVar1 + 0x20);
        uStack_e8 = *(undefined4 *)(iVar1 + 0x24);
        *piVar11 = iStack_114;
        *(undefined4 *)(iVar1 + 0x1c) = uStack_110;
        *(undefined4 *)(iVar1 + 0x20) = uStack_10c;
        *(undefined4 *)(iVar1 + 0x24) = uStack_108;
        iStack_100 = iVar4;
        uStack_c8 = FUN_0c0bb6f0(iVar3);
        FUN_0c0802fc(iVar1,auStack_e4,&iStack_104);
        *piVar11 = iStack_f4;
        *(undefined4 *)(iVar1 + 0x1c) = uStack_f0;
        *(undefined4 *)(iVar1 + 0x20) = uStack_ec;
        *(undefined4 *)(iVar1 + 0x24) = uStack_e8;
      }
    }
    return;
  }
  uVar5 = func_0x0c0c7be0(param_1);
  FUN_0c0bdd84(iVar2,&iStack_f4);
  FUN_0c081764(auStack_e4);
  iStack_d4 = uVar5;
  FUN_0c07685c(iVar2,0x40000,auStack_e4);
  FUN_0c081840(uVar5,auStack_e4,&iStack_f4);
  return;
}


