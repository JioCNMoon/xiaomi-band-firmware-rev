//  @ 0xc178d68  (thumb)

undefined8 FUN_0c178d68(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  undefined4 *in_stack_00000004;
  int in_stack_00000008;
  undefined1 auStack_40 [28];
  
  uVar10 = func_0x0c156764(param_1,param_2,*in_stack_00000004,in_stack_00000004[1]);
  iVar5 = (int)((ulonglong)uVar10 >> 0x20);
  iVar1 = (int)uVar10;
  if (iVar5 != 6) {
    func_0x0c14e910(param_1,auStack_40,0);
    iVar8 = 0;
    uVar6 = extraout_r1;
    while (iVar8 < (int)(*(uint *)(iVar1 + 4) & 0x7fffffff)) {
      uVar2 = func_0x0c14b04c(iVar1,iVar8);
      if (uVar2 == 0x25) {
        uVar10 = FUN_0c178d18(param_1,iVar1,iVar8);
        uVar6 = (undefined4)((ulonglong)uVar10 >> 0x20);
        uVar7 = (uint)uVar10;
        if ((int)uVar7 < 0) {
LAB_0c178e80:
          func_0x0c14c0d0(param_1,uVar6,iVar1,iVar5);
          func_0x0c14b038(auStack_40);
          return 0x600000000;
        }
        iVar9 = iVar8 + 3;
        if ((int)uVar7 < 0x80) {
          if ((in_stack_00000008 == 0) &&
             (iVar3 = func_0x0c434920(0x2c665590,uVar7,0xb), iVar3 != 0)) goto LAB_0c178df0;
        }
        else {
          if (uVar7 - 0xc0 < 0x20) {
            iVar8 = 0x80;
            uVar7 = uVar7 & 0x1f;
            uVar2 = 1;
          }
          else if (uVar7 - 0xe0 < 0x10) {
            iVar8 = 0x800;
            uVar7 = uVar7 & 0xf;
            uVar2 = 2;
          }
          else if (uVar7 - 0xf0 < 8) {
            iVar8 = 0x10000;
            uVar7 = uVar7 & 7;
            uVar2 = 3;
          }
          else {
            uVar7 = 0;
            iVar8 = 1;
            uVar2 = uVar7;
          }
          while (uVar2 != 0) {
            uVar10 = FUN_0c178d18(param_1,iVar1,iVar9);
            uVar6 = (undefined4)((ulonglong)uVar10 >> 0x20);
            uVar4 = (uint)uVar10;
            if ((int)uVar4 < 0) goto LAB_0c178e80;
            iVar9 = iVar9 + 3;
            if ((uVar4 & 0xc0) != 0x80) goto LAB_0c178e78;
            uVar7 = uVar4 & 0x3f | uVar7 << 6;
            uVar2 = uVar2 - 1;
          }
          if ((((int)uVar7 < iVar8) || (0x10ffff < (int)uVar7)) || (uVar7 - 0xd800 < 0x800)) {
LAB_0c178e78:
            FUN_0c178cee(param_1,0x2c66559c);
            uVar6 = extraout_r1_01;
            goto LAB_0c178e80;
          }
        }
      }
      else {
LAB_0c178df0:
        uVar7 = uVar2;
        iVar9 = iVar8 + 1;
      }
      iVar8 = iVar9;
      func_0x0c14e608(auStack_40,uVar7);
      uVar6 = extraout_r1_00;
    }
    func_0x0c14c0d0(param_1,uVar6,iVar1,iVar5);
    uVar10 = func_0x0c14efb0(auStack_40);
  }
  return uVar10;
}


