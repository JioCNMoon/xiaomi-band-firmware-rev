/* alipay_inner_url_get_param_value @ 0xc9fa4b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 alipay_inner_url_get_param_value(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  undefined4 uVar4;
  undefined4 *unaff_r7;
  int *unaff_r8;
  undefined4 uVar5;
  undefined4 uVar6;
  int unaff_r11;
  undefined4 *puVar7;
  
code_r0x0c9fa4b0:
  if (unaff_r6 == 3) {
    iVar1 = func_0x0c1764e4(unaff_r4,_DAT_0c9fa4f4,unaff_r7[8]);
  }
  else {
    if (unaff_r6 != 1) goto code_r0x0c9fa438;
    iVar1 = func_0x0c176354(unaff_r4,_DAT_0c9fa4f4,*(undefined1 *)(unaff_r7 + 8));
  }
  do {
    if (iVar1 == 0) {
code_r0x0c9fa4c2:
      uVar4 = *unaff_r7;
      uVar2 = func_0x0c175f50(uVar4);
      func_0x0c17587c(uVar4);
      return uVar2;
    }
code_r0x0c9fa438:
    func_0x0c176164(unaff_r7[1],unaff_r4);
    unaff_r5 = unaff_r5 + 1;
    if ((*unaff_r8 <= unaff_r5) || (unaff_r4 = func_0x0c176974(), unaff_r4 == 0))
    goto code_r0x0c9fa4c2;
    puVar7 = (undefined4 *)(unaff_r8[1] + unaff_r5 * 0x20);
    unaff_r6 = (uint)*(byte *)(puVar7 + 4);
    uVar5 = puVar7[1];
    uVar6 = puVar7[2];
    uVar2 = puVar7[1];
    uVar4 = puVar7[2];
    uVar3 = puVar7[3];
    unaff_r7[2] = *puVar7;
    unaff_r7[3] = uVar2;
    unaff_r7[4] = uVar4;
    unaff_r7[5] = uVar3;
    uVar2 = puVar7[5];
    uVar4 = puVar7[6];
    uVar3 = puVar7[7];
    unaff_r7[6] = puVar7[4];
    unaff_r7[7] = uVar2;
    unaff_r7[8] = uVar4;
    unaff_r7[9] = uVar3;
    iVar1 = func_0x0c1764e4(unaff_r4,uRam0c9fa4f8,*(undefined4 *)(unaff_r11 + 0xc));
    if (iVar1 == 0) goto code_r0x0c9fa4c2;
    uVar2 = func_0x0c67de0c(uVar5);
    iVar1 = func_0x0c1763fc(uVar2,unaff_r4,uRam0c9fa4fc);
    if (iVar1 == 0) goto code_r0x0c9fa4c2;
    uVar2 = func_0x0c67de0c(uVar6);
    iVar1 = func_0x0c1763fc(uVar2,unaff_r4,uRam0c9fa500);
    if (iVar1 == 0) goto code_r0x0c9fa4c2;
    if (unaff_r6 != 2) goto code_r0x0c9fa4b0;
    iVar1 = func_0x0c1763fc((int)*(undefined8 *)(unaff_r7 + 8),unaff_r4,_DAT_0c9fa4f4);
  } while( true );
}

