// FUN_0c57abc0 @ 0xc57abc0  (thumb)

void FUN_0c57abc0(int param_1)

{
  undefined1 uVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  
  *(ushort *)(param_1 + 0x23) = CONCAT11(cRam2011d559 == '\x01',cRam2011d558 == '\x01');
  *(bool *)(param_1 + 0xac) = cRam2011d5f8 == '\x01';
  *(undefined4 *)(param_1 + 0x68) = uRam2011d585;
  uVar2 = uRam2011d589;
  *(ushort *)(param_1 + 0x6c) = uRam2011d589;
  if (uVar2 != 0) {
    iVar8 = 0;
    puVar5 = (undefined4 *)(param_1 + 0x6e);
    puVar6 = (undefined4 *)0x2011d58b;
    do {
      uVar7 = *puVar6;
      puVar5[1] = puVar6[1];
      *puVar5 = uVar7;
      iVar8 = iVar8 + 1;
      puVar5 = puVar5 + 2;
      puVar6 = puVar6 + 2;
    } while (iVar8 < (int)(uint)uRam2011d589);
  }
  uVar4 = uRam2011d5f3;
  uVar3 = uRam2011d5ef;
  uVar7 = uRam2011d575;
  *(undefined4 *)(param_1 + 0x80) = uRam2011d5eb;
  *(undefined4 *)(param_1 + 0x8c) = uVar7;
  uVar1 = uRam2011d57d;
  uVar7 = uRam2011d579;
  *(undefined4 *)(param_1 + 0x84) = uVar3;
  *(undefined4 *)(param_1 + 0x88) = uVar4;
  *(undefined1 *)(param_1 + 0x94) = uVar1;
  *(undefined4 *)(param_1 + 0x90) = uVar7;
  *(undefined4 *)(param_1 + 0x98) = uRam2011d581;
  FUN_0c130d20(6,0x2cbdd508,0x2cbdccec,0x2cd38710,*(undefined1 *)(param_1 + 0x23),
               *(undefined1 *)(param_1 + 0x24),*(undefined1 *)(param_1 + 0xac));
  return;
}


