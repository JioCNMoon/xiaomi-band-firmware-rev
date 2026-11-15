/* J3I @ 0xc123d70 */

undefined4 J3I(undefined4 param_1,int param_2,byte *param_3,uint param_4)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  undefined4 uVar4;
  int unaff_r4;
  int iVar5;
  int unaff_r7;
  char in_ZR;
  
  do {
    if (in_ZR != '\0') {
LAB_0c123d58:
      func_0x0c114424(0xffffffdc);
      return 0xffffffff;
    }
    iVar5 = 0;
    while (iVar5 = iVar5 + 1, param_4 != 0x2f) {
      param_4 = (uint)param_3[1];
      param_3 = param_3 + 1;
      if (param_4 == 0) goto code_r0x0c123d76;
      if (iVar5 == 0xff) goto LAB_0c123d58;
    }
    param_3 = param_3 + 1;
    param_4 = (uint)*param_3;
    param_2 = param_2 + 1;
    if (param_4 == 0) {
code_r0x0c123d76:
      func_0x0c1143f8();
      *(undefined4 *)(unaff_r7 + 4) = 0;
      iVar5 = func_0x0c12169c();
      if ((iVar5 == 0) ||
         ((*(char **)(unaff_r7 + 4) != (char *)0x0 && (**(char **)(unaff_r7 + 4) != '\0')))) {
        func_0x0c114424(0xffffffed);
        goto code_r0x0c123d28;
      }
      if (*(int *)(iVar5 + 0xe4) == 0) {
        func_0x0c114424(0xffffffea);
        goto code_r0x0c123d28;
      }
      func_0x0c114c44(iVar5,0);
      func_0x0c11f894(iVar5);
      puVar3 = puRam0c123db8;
      break;
    }
    in_ZR = param_2 == 100;
  } while( true );
code_r0x0c123cbc:
  if (0 < (short)puVar3[1]) {
    uVar1 = *puVar3;
    if ((((uVar1 < 100) &&
         (0 < (int)((uint)*(ushort *)(iRam0c123dbc + (short)uVar1 * 0x10 + 2) << 0x14) >> 0x16)) &&
        (iVar2 = *(int *)(iRam0c123dbc + (short)uVar1 * 0x10), (uint)(iVar2 << 0xe) >> 0x14 < 100))
       && ((iVar2 = *(int *)(iRam0c123dc0 + ((iVar2 << 0xe) >> 0x14) * 8 + 4), iVar2 != 0 &&
           (*(int *)(iVar2 + 8) == iVar5)))) {
      if (unaff_r4 == 0) {
        func_0x0c114424(0xfffffff0);
code_r0x0c123d28:
        uVar4 = 0xffffffff;
        goto code_r0x0c123d14;
      }
      func_0x0c121a94(iVar5);
      goto code_r0x0c123d0c;
    }
  }
  puVar3 = puVar3 + 2;
  if (puRam0c123db8 + 200 == puVar3) {
code_r0x0c123d0c:
    func_0x0c11c3b8(iVar5);
    uVar4 = 0;
code_r0x0c123d14:
    func_0x0c114408();
    return uVar4;
  }
  goto code_r0x0c123cbc;
}

