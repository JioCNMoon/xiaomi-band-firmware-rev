// btdrv_hci_set_poweron_reg @ 0xc1e9c9c  (thumb)

void btdrv_hci_set_poweron_reg(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  
  piVar6 = piRam200cef20;
  if (piRam200cef20 != (int *)0x200cef20) {
    do {
      iVar1 = piVar6[0xc];
      if (param_1 == *(int *)(iVar1 + 0xc)) {
        if (*(byte *)(iVar1 + 0x58) == 0) {
          return;
        }
        uVar3 = 0;
        iVar4 = *(int *)(iVar1 + 0x5c);
        do {
          if (*(byte *)(iVar4 + 0x14) != 0) {
            uVar7 = 0;
            iVar5 = *(int *)(iVar4 + 0x18);
            do {
              uVar7 = uVar7 + 1;
              if (*(ushort *)(iVar5 + 0x1a) == param_2) {
                if (*(int *)(iVar5 + 0x38) == 0) {
                  return;
                }
                uVar2 = FUN_0c347c5c();
                FUN_0ca4ef40(6,0,0x2cbd0b14,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a8b8,uVar2,param_2);
                    /* WARNING: Could not recover jumptable at 0x0c1e9d2a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (**(code **)(iVar5 + 0x38))(piVar6[0xc],param_2,param_3,param_4);
                return;
              }
              iVar5 = iVar5 + 0x48;
            } while (uVar7 != *(byte *)(iVar4 + 0x14));
          }
          uVar3 = uVar3 + 1;
          iVar4 = iVar4 + 0x1c;
        } while (uVar3 != *(byte *)(iVar1 + 0x58));
        return;
      }
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)0x200cef20);
  }
  FUN_0ca4ef40(3,0,0x2cbd0a1c,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a8d8,param_1);
  FUN_0ca4ef40(3,0,0x2cbd0a40,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a8b8,param_1);
  return;
}


