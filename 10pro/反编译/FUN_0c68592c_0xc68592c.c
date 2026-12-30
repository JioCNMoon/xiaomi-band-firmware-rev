// FUN_0c68592c @ 0xc68592c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0c68592c(int param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  short unaff_r4;
  int unaff_r5;
  int iVar3;
  int *piVar4;
  int unaff_r7;
  int in_r12;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined8 uVar5;
  undefined8 uVar6;
  int iStack00000164;
  
  uVar1 = (undefined1)unaff_r5;
  *(undefined1 *)(param_3 + unaff_r5) = uVar1;
  *(undefined1 *)(param_3 + unaff_r5) = uVar1;
  *(undefined1 *)(param_3 + unaff_r5) = uVar1;
  coprocessor_function2(0xe,0xe,2,in_cr2,in_cr0,in_cr2);
  iVar3 = unaff_r5 + -0x71;
  *(short *)(param_1 + param_2 + -0xef) = unaff_r4 + -0x76;
  iVar2 = _FUN_0c6859f0;
  software_interrupt(0x3e);
  piVar4 = (int *)(param_4 * 0x8000);
  *(char *)(param_3 + (int)piVar4) = (char)param_4;
  uVar1 = (undefined1)iVar3;
  *(undefined1 *)(param_3 + iVar3) = uVar1;
  *(undefined1 *)(param_3 + iVar3) = uVar1;
  *piVar4 = param_1;
  piVar4[1] = iVar2;
  piVar4[2] = param_3;
  piVar4[3] = param_4;
  piVar4[4] = in_r12;
  piVar4[5] = unaff_r7 + -0x439;
  if (unaff_r7 + -0x439 != 0) {
    *(undefined1 *)(param_1 + 7) = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iStack00000164 = param_4;
  uVar5 = FUN_0c685600();
  uVar5 = _fusion_async_cb((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0x1526e50e,0x3fdbcb7b);
  uVar5 = fusion_center_subscribe_all((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),param_1,iVar2);
  uVar6 = _fusion_async_cb();
  uVar5 = fusion_center_subscribe_all
                    ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar6,
                     (int)((ulonglong)uVar6 >> 0x20));
  return uVar5;
}


