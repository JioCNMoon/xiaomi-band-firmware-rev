// FUN_0c61a658 @ 0xc61a658  (thumb)

void FUN_0c61a658(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  
  iVar1 = iRam201057e8;
  if ((param_1 != param_2) && (param_2 == 2)) {
    if (iRam201057e8 == 0) {
      return;
    }
    iVar7 = *(int *)(iRam201057e8 + 0xb0);
    puVar2 = (undefined4 *)(**(code **)(iVar7 + 0x80))(iVar7);
    if (puVar2 == (undefined4 *)0x0) {
      (**(code **)(iVar7 + 0x84))(iVar7);
    }
    else {
      uVar4 = puVar2[1];
      uVar5 = puVar2[2];
      uVar6 = puVar2[3];
      *(undefined4 *)(iVar1 + 0x1a8) = *puVar2;
      *(undefined4 *)(iVar1 + 0x1ac) = uVar4;
      *(undefined4 *)(iVar1 + 0x1b0) = uVar5;
      *(undefined4 *)(iVar1 + 0x1b4) = uVar6;
      uVar4 = puVar2[5];
      uVar5 = puVar2[6];
      uVar6 = puVar2[7];
      *(undefined4 *)(iVar1 + 0x1b8) = puVar2[4];
      *(undefined4 *)(iVar1 + 0x1bc) = uVar4;
      *(undefined4 *)(iVar1 + 0x1c0) = uVar5;
      *(undefined4 *)(iVar1 + 0x1c4) = uVar6;
      func_0x0c596140(iVar1 + 0x134,iVar1 + 0x1a8);
      uVar3 = (**(code **)(iVar7 + 0x84))(iVar7);
      if (uVar3 < 55000) {
        return;
      }
    }
                    /* WARNING: Could not recover jumptable at 0x0c61a6d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar7 + 0x88))(iVar7);
    return;
  }
  return;
}


