//  @ 0xc1780d8  (thumb)

undefined8 FUN_0c1780d8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int extraout_r1;
  int iVar4;
  undefined4 extraout_r1_00;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 *in_stack_00000004;
  uint in_stack_00000008;
  undefined4 *in_stack_0000000c;
  undefined4 uVar10;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  
  iVar1 = func_0x0c152596(param_1,param_2,*in_stack_0000000c,in_stack_0000000c[1]);
  uStack_40 = in_stack_0000000c[4];
  uStack_3c = in_stack_0000000c[5];
  uVar6 = in_stack_0000000c[6];
  uVar7 = in_stack_0000000c[7];
  uVar9 = *(undefined8 *)(in_stack_0000000c + 8);
  uVar8 = func_0x0c15285e(param_1,&uStack_44,in_stack_0000000c[2],in_stack_0000000c[3]);
  iVar4 = (int)((ulonglong)uVar8 >> 0x20);
  if ((int)uVar8 != 0) {
    return 0x600000000;
  }
  if (iVar1 != 0) {
    return 0x300000000;
  }
  *in_stack_0000000c = 1;
  in_stack_0000000c[1] = 1;
  if ((in_stack_00000008 & 3) == 1) {
    uVar8 = func_0x0c14dd80(param_1);
    iVar1 = (int)((ulonglong)uVar8 >> 0x20);
    uVar10 = (undefined4)uVar8;
    if (iVar1 == 6) {
      return 0x600000000;
    }
    uVar5 = in_stack_00000008 & 4;
    uVar3 = 0x2c655ef5;
    if (uVar5 == 0) {
      uVar3 = 0x2c665542;
    }
    func_0x0c14ea7a(param_1,uVar3);
    iVar4 = extraout_r1;
    if (extraout_r1 != 6) {
      uVar8 = func_0x0c156150(param_1,extraout_r1,uVar10,iVar1,0x8a);
      iVar4 = (int)((ulonglong)uVar8 >> 0x20);
      iVar2 = (int)uVar8;
      if (-1 < iVar2) {
        if (uVar5 != 0) {
          iVar2 = 0x8b;
        }
        if (uVar5 == 0) {
          iVar2 = 0x42;
        }
        if (0xfffffff4 < (uint)in_stack_00000004[1]) {
          *(int *)*in_stack_00000004 = *(int *)*in_stack_00000004 + 1;
        }
        uVar8 = func_0x0c156150(param_1,7,uVar10,iVar1,iVar2);
        iVar4 = (int)((ulonglong)uVar8 >> 0x20);
        if (-1 < (int)uVar8) goto LAB_0c1781ca;
      }
    }
    func_0x0c14c0d0(param_1,iVar4,uVar10,iVar1);
  }
  else {
    if (0xfffffff4 < (uint)in_stack_00000004[1]) {
      *(int *)*in_stack_00000004 = *(int *)*in_stack_00000004 + 1;
    }
LAB_0c1781ca:
    uVar10 = 7;
    uVar8 = func_0x0c156694(param_1,iVar4,uStack_40,uStack_3c,uStack_44);
    if (-1 < (int)uVar8) {
      uVar9 = output_device_key(param_1,(int)((ulonglong)uVar8 >> 0x20),(int)uVar9,
                                (int)((ulonglong)uVar9 >> 0x20),0xffffffff);
      uVar3 = (undefined4)((ulonglong)uVar9 >> 0x20);
      if (-1 < (int)uVar9) {
        if ((int)uVar9 != 0) {
          if ((in_stack_00000008 & 3) == 2) {
            uStack_38 = func_0x0c16f254(param_1,uVar3,uStack_40,uStack_3c);
            iVar4 = (int)((ulonglong)uStack_38 >> 0x20);
            if (iVar4 == 6) {
              return 0x600000000;
            }
            uVar9 = func_0x0c15e46c(param_1,iVar4,uVar6,uVar7,0,3,1,&uStack_38,uVar10);
            func_0x0c14c0d0(param_1,(int)((ulonglong)uVar9 >> 0x20),(undefined4)uStack_38,
                            uStack_38._4_4_);
            uVar6 = extraout_r1_00;
          }
          else {
            uVar9 = func_0x0c15e46c(param_1,uVar3,uVar6,uVar7,0,3,1,&uStack_40,uVar10);
            uVar6 = (undefined4)((ulonglong)uVar9 >> 0x20);
          }
          iVar4 = (int)((ulonglong)uVar9 >> 0x20);
          if (iVar4 == 6) {
            return uVar9;
          }
          func_0x0c14c0d0(param_1,uVar6,(int)uVar9,iVar4);
        }
        return 0x300000000;
      }
    }
  }
  return 0x600000000;
}


