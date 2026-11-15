//  @ 0xc170e76  (thumb)

ulonglong FUN_0c170e76(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  uint in_stack_00000008;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uVar9 = func_0x0c1567c8();
  iVar3 = (int)(uVar9 >> 0x20);
  iVar1 = (int)uVar9;
  if (iVar3 == 6) {
    return uVar9;
  }
  uVar10 = func_0x0c156764(param_1,iVar3,*in_stack_00000004,in_stack_00000004[1]);
  iVar4 = (int)((ulonglong)uVar10 >> 0x20);
  iVar2 = (int)uVar10;
  iVar8 = iVar4;
  if (iVar4 == 6) {
LAB_0c170f96:
    func_0x0c14c0d0(param_1,iVar8,iVar1,iVar3);
    func_0x0c14c0d0(param_1,extraout_r1,iVar2,iVar4);
    uVar9 = 0x600000000;
  }
  else {
    uVar5 = *(uint *)(iVar1 + 4) & 0x7fffffff;
    uVar6 = *(uint *)(iVar2 + 4) & 0x7fffffff;
    if (in_stack_00000008 == 0) {
      uStack_3c = in_stack_00000008;
      if (1 < in_stack_00000000) {
        uVar10 = func_0x0c441d04(param_1,&uStack_3c,in_stack_00000004[2],in_stack_00000004[3],uVar5,
                                 0);
        iVar8 = (int)((ulonglong)uVar10 >> 0x20);
        if ((int)uVar10 != 0) goto LAB_0c170f96;
      }
      uVar9 = CONCAT44(iVar8,uStack_3c);
      iVar8 = 1;
      uVar7 = uVar5 - uVar6;
    }
    else {
      uVar7 = uVar5 - uVar6;
      uVar9 = CONCAT44(iVar4,uVar7);
      if (1 < in_stack_00000000) {
        uStack_3c = uVar7;
        uVar10 = func_0x0c153df4(param_1,&uStack_38,in_stack_00000004[2],in_stack_00000004[3]);
        iVar8 = (int)((ulonglong)uVar10 >> 0x20);
        if ((int)uVar10 != 0) goto LAB_0c170f96;
        uVar10 = func_0x0c48660c(uStack_38,uStack_34,uStack_38,uStack_34);
        uVar9 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),uStack_3c);
        if ((int)uVar10 == 0) {
          uVar9 = func_0x0c4865d0(uStack_38,uStack_34,0,0);
          if ((int)uVar9 == 0) {
            uVar10 = func_0x0c486004(uVar7);
            uVar10 = func_0x0c4865f8((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),uStack_38,
                                     uStack_34);
            uVar9 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),uStack_3c);
            if ((int)uVar10 != 0) {
              uVar9 = func_0x0c486638(uStack_38,uStack_34);
            }
          }
          else {
            uVar9 = uVar9 & 0xffffffff00000000;
          }
        }
      }
      iVar8 = -1;
      uVar7 = 0;
    }
    uStack_3c = (uint)uVar9;
    if ((uVar5 < uVar6) || (uVar5 = uStack_3c, (int)(iVar8 * (uVar7 - uStack_3c)) < 0)) {
LAB_0c170fb4:
      uVar5 = 0xffffffff;
    }
    else {
      while( true ) {
        uVar10 = func_0x0c17078c(iVar1,iVar2,uVar5,0,uVar6);
        uVar9 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),uStack_3c);
        if ((int)uVar10 == 0) break;
        if (uVar5 == uVar7) goto LAB_0c170fb4;
        uVar5 = uVar5 + iVar8;
      }
    }
    uStack_3c = (uint)uVar9;
    func_0x0c14c0d0(param_1,(int)(uVar9 >> 0x20),iVar1,iVar3);
    func_0x0c14c0d0(param_1,extraout_r1_00,iVar2,iVar4);
    uVar9 = (ulonglong)uVar5;
  }
  return uVar9;
}


