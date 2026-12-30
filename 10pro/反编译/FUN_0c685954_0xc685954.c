// FUN_0c685954 @ 0xc685954  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0c685954(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int in_r12;
  undefined8 uVar3;
  undefined8 uVar4;
  int iStack00000164;
  
  iVar2 = _FUN_0c6859f0;
  *(char *)(param_3 + (int)unaff_r6) = (char)param_4;
  uVar1 = (undefined1)unaff_r5;
  *(undefined1 *)(param_3 + unaff_r5) = uVar1;
  *(undefined1 *)(param_3 + unaff_r5) = uVar1;
  *unaff_r6 = param_1;
  unaff_r6[1] = iVar2;
  unaff_r6[2] = param_3;
  unaff_r6[3] = param_4;
  unaff_r6[4] = in_r12;
  unaff_r6[5] = unaff_r7 + -0x27e;
  if (unaff_r7 + -0x27e != 0) {
    *(undefined1 *)(param_1 + 7) = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iStack00000164 = param_4;
  uVar3 = FUN_0c685600();
  uVar3 = _fusion_async_cb((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0x1526e50e,0x3fdbcb7b);
  uVar3 = fusion_center_subscribe_all((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),param_1,iVar2);
  uVar4 = _fusion_async_cb();
  uVar3 = fusion_center_subscribe_all
                    ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),(int)uVar4,
                     (int)((ulonglong)uVar4 >> 0x20));
  return uVar3;
}


