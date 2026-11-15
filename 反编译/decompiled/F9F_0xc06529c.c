/* F9F @ 0xc06529c */

undefined4 F9F(undefined4 param_1,int param_2,int param_3,int param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *unaff_r4;
  short unaff_r5;
  int iVar6;
  int *piVar7;
  int unaff_r7;
  undefined4 *puVar8;
  int in_stack_0000000c;
  
  lVar1 = (longlong)(param_4 + 0x8000) * (longlong)unaff_r5;
  iVar6 = (int)((ulonglong)lVar1 >> 0x10);
  iVar3 = iVar6 >> 7;
  if (0xfe < iVar3) {
    iVar3 = 0xff;
  }
  *(int *)(in_stack_0000000c + 0x1b0) = iVar3;
  iVar3 = (int)((ulonglong)
                ((longlong)
                 (short)((ulonglong)((longlong)iVar6 * (longlong)(short)((ulonglong)lVar1 >> 0x10))
                        >> 0x10) * 0x1000) >> 0x10);
  if (param_2 == param_3) {
    iVar3 = iVar3 >> 1;
  }
  piVar4 = unaff_r4;
  piVar7 = (int *)(unaff_r7 + 0x48);
  puVar8 = (undefined4 *)(unaff_r7 + 0x1254);
  do {
    piVar5 = piVar4 + 1;
    *piVar7 = (int)((uint6)((int6)(*piVar4 - *piVar7) * (int6)(short)iVar3 + (int6)*piVar7 * 0x10000
                           ) >> 0x10);
    iVar6 = func_0x0c06b14c();
    uVar2 = func_0x0c065b68(iVar6 * 3 + -0x1400 >> 4);
    *puVar8 = uVar2;
    piVar4 = piVar5;
    piVar7 = piVar7 + 1;
    puVar8 = puVar8 + 1;
  } while (unaff_r4 + 4 != piVar5);
  return 0;
}

