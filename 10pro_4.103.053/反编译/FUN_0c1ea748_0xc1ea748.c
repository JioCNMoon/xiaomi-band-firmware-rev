// FUN_0c1ea748 @ 0xc1ea748  (thumb)

undefined4 FUN_0c1ea748(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  
  piVar6 = piRam200cef20;
  if (piRam200cef20 != (int *)0x200cef20) {
    do {
      iVar1 = FUN_0c347bf4(piVar6[0xc],param_1);
      if (iVar1 == 0) {
        iVar1 = piVar6[0xc];
        if (*(byte *)(iVar1 + 0x58) != 0) {
          iVar7 = *(int *)(iVar1 + 0x5c);
          uVar3 = 0;
          do {
            if (*(byte *)(iVar7 + 0x14) != 0) {
              uVar4 = 0;
              iVar5 = *(int *)(iVar7 + 0x18);
              do {
                uVar4 = uVar4 + 1;
                if (*(ushort *)(iVar5 + 0x1a) == param_2) {
                  if (-1 < *(int *)(iVar5 + 0x30) << 0x1d) {
                    uVar2 = FUN_0c34e9d0(*(undefined4 *)(iVar1 + 0xc),param_2,param_3,param_4);
                    return uVar2;
                  }
                  uVar2 = FUN_0c34ea28(*(undefined4 *)(iVar1 + 0xc),param_2,param_3,param_4);
                  return uVar2;
                }
                iVar5 = iVar5 + 0x48;
              } while (uVar4 != *(byte *)(iVar7 + 0x14));
            }
            uVar3 = uVar3 + 1;
            iVar7 = iVar7 + 0x1c;
          } while (uVar3 != *(byte *)(iVar1 + 0x58));
        }
        FUN_0ca4ef40(3,0,0x2cbd0c8c,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a70c,param_2);
        return 1;
      }
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)0x200cef20);
  }
  return 1;
}


