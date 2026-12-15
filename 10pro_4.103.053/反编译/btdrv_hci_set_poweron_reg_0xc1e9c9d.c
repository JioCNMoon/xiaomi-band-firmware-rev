// btdrv_hci_set_poweron_reg @ 0xc1e9c9d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void btdrv_hci_set_poweron_reg(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  
  uVar1 = _DAT_0c1e9d6c;
  uVar3 = _DAT_0c1e9d68;
  piVar7 = (int *)*_DAT_0c1e9d84;
  while( true ) {
    if (piVar7 == _DAT_0c1e9d84) {
      func_0x0ca4ef40(3,0,_DAT_0c1e9d7c,_DAT_0c1e9d70,_DAT_0c1e9d6c,_DAT_0c1e9d78,param_1);
      func_0x0ca4ef40(3,0,_DAT_0c1e9d80,_DAT_0c1e9d70,uVar1,uVar3,param_1);
      return;
    }
    iVar2 = piVar7[0xc];
    if (param_1 == *(int *)(iVar2 + 0xc)) break;
    piVar7 = (int *)*piVar7;
  }
  if (*(byte *)(iVar2 + 0x58) == 0) {
    return;
  }
  uVar4 = 0;
  iVar5 = *(int *)(iVar2 + 0x5c);
  do {
    if (*(byte *)(iVar5 + 0x14) != 0) {
      uVar8 = 0;
      iVar6 = *(int *)(iVar5 + 0x18);
      do {
        uVar8 = uVar8 + 1;
        if (*(ushort *)(iVar6 + 0x1a) == param_2) {
          if (*(int *)(iVar6 + 0x38) == 0) {
            return;
          }
          uVar3 = func_0x0c347c5c();
          func_0x0ca4ef40(6,0,_DAT_0c1e9d74,_DAT_0c1e9d70,_DAT_0c1e9d6c,_DAT_0c1e9d68,uVar3,param_2)
          ;
                    /* WARNING: Could not recover jumptable at 0x0c1e9d2a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(iVar6 + 0x38))(piVar7[0xc],param_2,param_3,param_4);
          return;
        }
        iVar6 = iVar6 + 0x48;
      } while (uVar8 != *(byte *)(iVar5 + 0x14));
    }
    uVar4 = uVar4 + 1;
    iVar5 = iVar5 + 0x1c;
  } while (uVar4 != *(byte *)(iVar2 + 0x58));
  return;
}


