// topic_algo_off_body_handler @ 0xc172014  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c172094 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined8 topic_algo_off_body_handler(undefined4 param_1)

{
  int iVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  longlong in_d0;
  longlong lVar7;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  undefined1 auStack_28 [8];
  undefined8 uStack_20;
  
  uStack_20 = 0;
  if (0 < in_stack_00000000) {
    iVar4 = func_0x0c153df4(param_1,&uStack_20,*in_stack_00000004,in_stack_00000004[1]);
    if (iVar4 != 0) {
LAB_0c17203c:
      iVar4 = 6;
      iVar5 = 0;
      goto LAB_0c172040;
    }
    if (in_stack_00000000 == 1) {
      uStack_20 = func_0x0c48a3a4((int)uStack_20);
    }
    else {
      iVar4 = 1;
      do {
        iVar5 = func_0x0c153df4(param_1,auStack_28,in_stack_00000004[2],in_stack_00000004[3]);
        if (iVar5 != 0) goto LAB_0c17203c;
        uStack_20 = func_0x0c489280((int)uStack_20,(int)((ulonglong)in_d0 >> 0x20),auStack_28._0_4_)
        ;
        iVar4 = iVar4 + 1;
        in_stack_00000004 = in_stack_00000004 + 2;
        in_d0 = uStack_20;
      } while (iVar4 < in_stack_00000000);
    }
  }
  lVar2 = uStack_20;
  iVar1 = (int)uStack_20;
  uVar3 = uStack_20._4_4_;
  iVar5 = func_0x0c486638();
  lVar7 = func_0x0c486004();
  iVar4 = 0;
  if (lVar7 != lVar2) {
    uVar6 = uVar3 & 0x7fffffff;
    if (uVar6 < 0x7ff00000 || 0x7ff00000 - uVar6 < (uint)(iVar1 == 0)) {
      iVar4 = uVar3 + 0x8007fff4;
      iVar5 = iVar1;
    }
    else {
      iVar4 = -0xc;
      iVar5 = 0;
    }
  }
LAB_0c172040:
  return CONCAT44(iVar4,iVar5);
}


