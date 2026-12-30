// FUN_0c1cd7fc @ 0xc1cd7fc  (thumb)

undefined8 FUN_0c1cd7fc(byte *param_1,ushort *param_2,byte *param_3,byte *param_4)

{
  undefined4 uVar1;
  int iVar2;
  ushort *puVar3;
  undefined4 uVar4;
  int *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  byte *unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  byte *pbVar5;
  byte *pbVar6;
  ushort *in_r12;
  ushort *puVar7;
  
  do {
    while( true ) {
      param_4 = param_4 + 1;
      in_r12 = in_r12 + 1;
      if ((ushort)*param_4 == *in_r12) break;
      while( true ) {
        while( true ) {
          puVar3 = (ushort *)(*(int *)(unaff_r7 + 4) + 2);
          param_2 = param_2 + 1;
          param_3 = param_3 + 1;
          if (param_1 == unaff_r9) {
            uVar4 = 0;
            goto LAB_0c1cd7e6;
          }
          param_1 = param_1 + 1;
          if (-1 < unaff_r8) break;
          if (unaff_r10 < 0) {
            puVar7 = (ushort *)((int)unaff_r5 + 0xe);
            *(ushort **)(unaff_r7 + 4) = puVar3;
            while( true ) {
              puVar3 = puVar3 + 1;
              puVar7 = puVar7 + 1;
              if (*puVar3 != *puVar7) break;
              if (param_2 == puVar3) goto LAB_0c1cd7e2;
            }
          }
          else {
            pbVar6 = (byte *)((int)unaff_r5 + 0xf);
            *(ushort **)(unaff_r7 + 4) = puVar3;
            while( true ) {
              puVar3 = puVar3 + 1;
              pbVar6 = pbVar6 + 1;
              if ((ushort)*pbVar6 != *puVar3) break;
              if (param_2 == puVar3) goto LAB_0c1cd7e2;
            }
          }
        }
        if (unaff_r10 < 0) break;
        pbVar5 = (byte *)((int)unaff_r5 + 0xf);
        *(ushort **)(unaff_r7 + 4) = puVar3;
        pbVar6 = param_1;
        while( true ) {
          pbVar6 = pbVar6 + 1;
          pbVar5 = pbVar5 + 1;
          if (*pbVar5 != *pbVar6) break;
          if (param_3 == pbVar6) goto LAB_0c1cd7e2;
        }
      }
      in_r12 = (ushort *)((int)unaff_r5 + 0xe);
      *(ushort **)(unaff_r7 + 4) = puVar3;
      param_4 = param_1;
    }
  } while (param_3 != param_4);
LAB_0c1cd7e2:
  uVar4 = 1;
LAB_0c1cd7e6:
  uVar1 = 1;
  if ((0xfffffff4 < unaff_r11) && (iVar2 = *unaff_r6, *unaff_r6 = iVar2 + -1, iVar2 + -1 < 1)) {
    *(undefined4 *)(unaff_r7 + 4) = 1;
    FUN_0c1b81e0(*(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 0x10));
    uVar1 = *(undefined4 *)(unaff_r7 + 4);
  }
  if ((0xfffffff4 < *(uint *)(unaff_r7 + 8)) &&
     (iVar2 = *unaff_r5, *unaff_r5 = iVar2 + -1, iVar2 + -1 < 1)) {
    *(undefined4 *)(unaff_r7 + 4) = uVar1;
    FUN_0c1b81e0(*(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 0x10));
    uVar1 = *(undefined4 *)(unaff_r7 + 4);
  }
  return CONCAT44(uVar1,uVar4);
}


