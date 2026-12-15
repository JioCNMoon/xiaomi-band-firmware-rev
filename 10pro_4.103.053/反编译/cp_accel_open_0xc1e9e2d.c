// cp_accel_open @ 0xc1e9e2d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cp_accel_open(int param_1,int param_2,uint param_3,undefined4 param_4,undefined2 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  uVar2 = _DAT_0c1e9f00;
  uVar1 = _DAT_0c1e9efc;
  if (param_2 == 0) {
    piVar5 = (int *)*_DAT_0c1e9ef8;
    while( true ) {
      if (piVar5 == _DAT_0c1e9ef8) {
        func_0x0ca4ef40(3,0,_DAT_0c1e9f10,_DAT_0c1e9f04,_DAT_0c1e9f00,_DAT_0c1e9f0c,param_1);
        func_0x0ca4ef40(3,0,_DAT_0c1e9f14,_DAT_0c1e9f04,uVar2,uVar1,param_1);
        return;
      }
      iVar3 = piVar5[0xc];
      if (param_1 == *(int *)(iVar3 + 0xc)) break;
      piVar5 = (int *)*piVar5;
    }
    if (*(byte *)(iVar3 + 0x58) != 0) {
      uVar7 = 0;
      iVar4 = *(int *)(iVar3 + 0x5c);
      do {
        if (*(byte *)(iVar4 + 0x14) != 0) {
          uVar8 = 0;
          iVar6 = *(int *)(iVar4 + 0x18);
          do {
            uVar8 = uVar8 + 1;
            if (*(ushort *)(iVar6 + 0x1a) == param_3) {
              if (*(code **)(iVar6 + 0x38) == (code *)0x0) {
                return;
              }
                    /* WARNING: Could not recover jumptable at 0x0c1e9e98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (**(code **)(iVar6 + 0x38))(iVar3,param_3,param_4,param_5);
              return;
            }
            iVar6 = iVar6 + 0x48;
          } while (uVar8 != *(byte *)(iVar4 + 0x14));
        }
        uVar7 = uVar7 + 1;
        iVar4 = iVar4 + 0x1c;
      } while (uVar7 != *(byte *)(iVar3 + 0x58));
    }
  }
  else {
    func_0x0ca4ef40(3,0,_DAT_0c1e9f08,_DAT_0c1e9f04,_DAT_0c1e9f00,_DAT_0c1e9efc,param_2);
  }
  return;
}


