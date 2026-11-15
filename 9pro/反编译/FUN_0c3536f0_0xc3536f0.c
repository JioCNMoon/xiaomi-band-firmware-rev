//  @ 0xc3536f0  (thumb)

undefined8 FUN_0c3536f0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar7;
  byte *pbVar8;
  undefined8 uVar9;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uVar9 = func_0x0c14dd98();
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  func_0x0c35d0f0(&uStack_48);
  if (0 < in_stack_00000000) {
    iVar2 = func_0x0c35c2f8(param_1,extraout_r1,*in_stack_00000004,in_stack_00000004[1]);
    if (iVar2 != 0) {
      func_0x0c35d0ce(&uStack_48,0x2c6aad0e);
      func_0x0c35d0ce(&uStack_48,0x2c6aaf2d);
      func_0x0c35d0ce(&uStack_48,iVar2);
      func_0x0c35d0ce(&uStack_48,0x2c709c00);
      func_0x0c433618(&uStack_48);
      uVar1 = uStack_48;
      iVar3 = func_0x0c064138(uStack_48);
      iVar7 = 0;
      if (iVar3 == 0) {
        func_0x0c35e5e0(3,0x2c709c10,0x2c709c06,0x158,uVar1);
      }
      else {
LAB_0c3537fc:
        pbVar5 = (byte *)func_0x0c064198(iVar3);
        if (pbVar5 != (byte *)0x0) {
          pbVar8 = pbVar5 + 1;
          iVar4 = func_0x0c434c78(pbVar8,0x2c62b00f);
          if (((iVar4 != 0) && (iVar4 = func_0x0c434c78(pbVar8,0x2c6f6a08), iVar4 != 0)) &&
             ((*pbVar5 & 0xfd) == 8)) {
            iVar4 = func_0x0c434888(0x2c6db61e);
            if (iVar4 == 0) {
              iVar4 = func_0x0c434888(pbVar8);
            }
            else {
              iVar4 = func_0x0c066682(pbVar8,0x2e);
              if (iVar4 == 0) goto LAB_0c3537fc;
              iVar6 = func_0x0c434c78(0x2c6db61e,iVar4 + 1);
              if (iVar6 != 0) goto LAB_0c3537fc;
              iVar4 = iVar4 - (int)pbVar8;
            }
            func_0x0c14e91c(param_1,pbVar8,iVar4);
            func_0x0c46997c(param_1,extraout_r1_00,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20),iVar7)
            ;
            iVar7 = iVar7 + 1;
          }
          goto LAB_0c3537fc;
        }
        func_0x0c064170(iVar3);
      }
    }
    func_0x0c14c12c(param_1,iVar2);
  }
  func_0x0c35d024(&uStack_48);
  return uVar9;
}


