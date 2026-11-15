// windLevel @ 0xc178eb4  (thumb)

undefined8 windLevel(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar6;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined4 *in_stack_00000004;
  int in_stack_00000008;
  undefined1 auStack_40 [28];
  
  uVar9 = func_0x0c156764(param_1,param_2,*in_stack_00000004,in_stack_00000004[1]);
  iVar5 = (int)((ulonglong)uVar9 >> 0x20);
  iVar1 = (int)uVar9;
  if (iVar5 != 6) {
    func_0x0c14e910(param_1,auStack_40,*(uint *)(iVar1 + 4) & 0x7fffffff);
    uVar6 = extraout_r1;
    iVar7 = 0;
    while (iVar7 < (int)(*(uint *)(iVar1 + 4) & 0x7fffffff)) {
      uVar2 = func_0x0c14b04c(iVar1,iVar7);
      iVar8 = iVar7 + 1;
      if (((int)uVar2 < 0x100) &&
         (((((uVar2 & 0xffffffdf) - 0x41 < 0x1a || (uVar2 - 0x30 < 10)) ||
           (iVar3 = func_0x0c434920(0x2c6655ac,uVar2,9), iVar3 != 0)) ||
          ((in_stack_00000008 == 0 && (iVar3 = func_0x0c434920(0x2c665590,uVar2,0xb), iVar3 != 0))))
         )) {
        func_0x0c14e5ce(auStack_40,uVar2);
        uVar6 = extraout_r1_00;
        iVar7 = iVar8;
      }
      else {
        if (uVar2 - 0xdc00 < 0x400) {
          uVar6 = 0x2c6655b6;
          goto LAB_0c178f62;
        }
        if (uVar2 - 0xd800 < 0x400) {
          if (iVar8 < (int)(*(uint *)(iVar1 + 4) & 0x7fffffff)) {
            uVar4 = func_0x0c14b04c(iVar1,iVar8);
            iVar8 = iVar7 + 2;
            if (uVar4 - 0xdc00 < 0x400) {
              uVar2 = ((uVar2 & 0x3ff) << 10 | uVar4 & 0x3ff) + 0x10000;
LAB_0c178fc6:
              func_0x0c475108(auStack_40,(int)uVar2 >> 0x12 | 0xf0);
              uVar4 = (uVar2 << 0xe) >> 0x1a | 0x80;
              goto LAB_0c17901a;
            }
          }
          uVar6 = 0x2c6655c8;
LAB_0c178f62:
          FUN_0c178cee(param_1,uVar6);
          func_0x0c14c0d0(param_1,extraout_r1_01,iVar1,iVar5);
          func_0x0c14b038(auStack_40);
          return 0x600000000;
        }
        iVar7 = iVar8;
        if (0x7f < (int)uVar2) {
          if ((int)uVar2 < 0x800) {
            uVar4 = (int)uVar2 >> 6 | 0xc0;
          }
          else {
            if (0xffff < (int)uVar2) goto LAB_0c178fc6;
            uVar4 = (int)uVar2 >> 0xc | 0xe0;
LAB_0c17901a:
            func_0x0c475108(auStack_40,uVar4);
            uVar4 = (uVar2 << 0x14) >> 0x1a | 0x80;
          }
          func_0x0c475108(auStack_40,uVar4);
          uVar2 = uVar2 & 0x3f | 0x80;
          iVar7 = iVar8;
        }
        func_0x0c475108(auStack_40,uVar2);
        uVar6 = extraout_r1_02;
      }
    }
    func_0x0c14c0d0(param_1,uVar6,iVar1,iVar5);
    uVar9 = func_0x0c14efb0(auStack_40);
  }
  return uVar9;
}


