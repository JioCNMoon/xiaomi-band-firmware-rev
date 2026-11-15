/* skipping @ 0xc1269c8 */

int skipping(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000060;
  
  uVar5 = func_0x0c1241d4();
  iVar3 = (int)uVar5;
  iVar4 = *(int *)(iVar3 + 0xc);
  if (iVar4 == -2) {
    return 0;
  }
  iVar1 = func_0x0c149734(iVar3,(int)((ulonglong)uVar5 >> 0x20),in_stack_00000060);
  if (iVar4 == iVar1) {
    *(undefined4 *)(iVar3 + 0xc) = 0xffffffff;
    iVar4 = func_0x0c147124(iVar3);
    if (-1 < iVar4) {
      return iVar4;
    }
    uVar2 = func_0x0c149734();
    *(undefined4 *)(iVar3 + 0xc) = uVar2;
    return iVar4;
  }
  uVar2 = 0xc126a15;
  iVar3 = func_0x0c1241d4(uRam0c126a14,0x1ac,0);
  *(undefined4 *)(iVar3 + 0xc) = 0xfffffffe;
  iVar3 = func_0x0c147250(iVar3,1,in_stack_00000050,0xfffffffe,&stack0xfffffff0,uVar2);
  return iVar3;
}

