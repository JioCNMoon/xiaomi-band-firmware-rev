// FUN_0c4cf66c @ 0xc4cf66c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4cf66c(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  FUN_0c130d20(6,0x2cbb6f30,0x2cb7aa24,0x2cd28e98);
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cbb6e04,0x2cb7aa24,0x2cd28e98);
    return;
  }
  uVar2 = FUN_0c4ce1f8();
  uRam20114974 = uVar2;
  iRam20114978 = report_screen_on_count_power_event(uVar2 * 0x14);
  if (iRam20114978 == 0) {
    FUN_0c130d20(3,0x2cbb6f54,0x2cb7aa24,0x2cd28e98);
  }
  else {
    FUN_0c4ce230(iRam20114978,0,uVar2);
    if (uRam20114974 != 0) {
      iVar5 = 0;
      uVar2 = 0;
      do {
        puVar3 = (undefined4 *)func_0x0c4c91a0(0x200d5018);
        uVar1 = uRam20114974;
        uVar2 = uVar2 + 1;
        iVar4 = iRam20114978 + iVar5;
        uVar6 = *(undefined4 *)(iVar4 + 4);
        uVar8 = *(undefined4 *)(iVar4 + 8);
        uVar7 = *(undefined4 *)(iVar4 + 0xc);
        *puVar3 = *(undefined4 *)(iRam20114978 + iVar5);
        puVar3[1] = uVar6;
        puVar3[2] = uVar8;
        puVar3[3] = uVar7;
        iVar5 = iVar5 + 0x14;
        puVar3[4] = *(undefined4 *)(iVar4 + 0x10);
        if (uVar1 <= uVar2) break;
      } while (uVar2 != 0x19);
    }
    FUN_0c4cf178(param_2);
    iRam20114970 = param_2;
    FUN_0c130d20(6,_FUN_0c4cf75c,0x2cb7aa24,0x2cd28e98,uRam20114974);
  }
  return;
}


