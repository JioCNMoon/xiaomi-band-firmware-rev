// cp_accel_open @ 0xc1e9e2c  (thumb)

void cp_accel_open(int param_1,int param_2,uint param_3,undefined4 param_4,undefined2 param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_2 != 0) {
    FUN_0ca4ef40(3,0,0x2cbd09f8,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a880,param_2);
    return;
  }
  piVar3 = piRam200cef20;
  if (piRam200cef20 != (int *)0x200cef20) {
    do {
      iVar1 = piVar3[0xc];
      if (param_1 == *(int *)(iVar1 + 0xc)) {
        if (*(byte *)(iVar1 + 0x58) == 0) {
          return;
        }
        uVar5 = 0;
        iVar2 = *(int *)(iVar1 + 0x5c);
        do {
          if (*(byte *)(iVar2 + 0x14) != 0) {
            uVar6 = 0;
            iVar4 = *(int *)(iVar2 + 0x18);
            do {
              uVar6 = uVar6 + 1;
              if (*(ushort *)(iVar4 + 0x1a) == param_3) {
                if (*(code **)(iVar4 + 0x38) == (code *)0x0) {
                  return;
                }
                    /* WARNING: Could not recover jumptable at 0x0c1e9e98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (**(code **)(iVar4 + 0x38))(iVar1,param_3,param_4,param_5);
                return;
              }
              iVar4 = iVar4 + 0x48;
            } while (uVar6 != *(byte *)(iVar2 + 0x14));
          }
          uVar5 = uVar5 + 1;
          iVar2 = iVar2 + 0x1c;
        } while (uVar5 != *(byte *)(iVar1 + 0x58));
        return;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x200cef20);
  }
  FUN_0ca4ef40(3,0,0x2cbd0a1c,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a8d8,param_1);
  FUN_0ca4ef40(3,0,0x2cbd0a40,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a880,param_1);
  return;
}


