// FUN_0c61a2e8 @ 0xc61a2e8  (thumb)

void FUN_0c61a2e8(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = *(int *)(param_1 + 0xc);
  iVar6 = *(int *)(iVar5 + 0xb0);
  puVar1 = (undefined4 *)(**(code **)(iVar6 + 0x80))(iVar6);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = puVar1[1];
    uVar3 = puVar1[2];
    uVar4 = puVar1[3];
    *(undefined4 *)(iVar5 + 0x1a8) = *puVar1;
    *(undefined4 *)(iVar5 + 0x1ac) = uVar2;
    *(undefined4 *)(iVar5 + 0x1b0) = uVar3;
    *(undefined4 *)(iVar5 + 0x1b4) = uVar4;
    uVar4 = puVar1[4];
    uVar2 = puVar1[6];
    uVar3 = puVar1[7];
    *(undefined4 *)(iVar5 + 0x1bc) = puVar1[5];
    *(undefined4 *)(iVar5 + 0x1b8) = uVar4;
    *(undefined4 *)(iVar5 + 0x1c0) = uVar2;
    *(undefined4 *)(iVar5 + 0x1c4) = uVar3;
    func_0x0c596140(iVar5 + 0x134,iVar5 + 0x1a8);
  }
                    /* WARNING: Could not recover jumptable at 0x0c61a348. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar6 + 0x88))(iVar6);
  return;
}


