// FUN_0ca564fc @ 0xca564fc  (thumb)

uint * FUN_0ca564fc(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  ulonglong uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint *unaff_r4;
  int unaff_r5;
  uint *unaff_r6;
  int unaff_r8;
  char cVar10;
  char in_OV;
  bool bVar11;
  ulonglong uVar12;
  undefined8 uStack_20;
  
  uVar1 = CONCAT44(unaff_r5,unaff_r4);
  uVar12 = CONCAT44(param_2,param_1);
LAB_0ca56504:
  if (((int)(uVar12 >> 0x20) != 0) && (unaff_r6 = param_3, param_3 != (uint *)0x0)) {
    uStack_20 = *(undefined8 *)((int)uVar12 + 8);
    unaff_r8 = *(int *)((int)uVar12 + 0x14) + 8;
    puVar4 = (uint *)FUN_0ca1f7e0(unaff_r8,0x100,0x2ccfda58);
    uVar1 = uVar12;
LAB_0ca56528:
    iVar5 = (int)uVar1;
    puVar4 = (uint *)FUN_0ca1f7a0(unaff_r8,puVar4,(int)(uVar1 >> 0x20),unaff_r6);
    uVar8 = *(uint *)(iVar5 + 8);
    *(uint *)(iVar5 + 8) = uVar8 + (int)puVar4;
    *(uint *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + (uint)CARRY4(uVar8,(uint)puVar4);
    return puVar4;
  }
  param_3 = (uint *)0x0;
  cVar10 = '\0';
  uVar12 = FUN_0ca3dfe4(0x2ccfd9b0);
  uVar8 = (uint)(uVar12 >> 0x20);
  puVar4 = (uint *)uVar12;
  if (cVar10 != in_OV) {
    bVar11 = unaff_r4 == (uint *)0xcf;
    if ((uint *)0xcf < unaff_r4) {
      *puVar4 = uVar8;
      puVar3 = puVar4;
      puVar4[1] = (uint)puRam20133f44;
      puRam20133f44 = puVar3;
      return puVar4;
    }
    do {
      if (unaff_r4 >= (uint *)0xcf && !bVar11) {
        if ((int)unaff_r4 < 0xcf) {
          puVar3 = (uint *)puVar4[5];
          unaff_r4 = puVar4;
LAB_0ca564d0:
          FUN_0ca57f88(puVar3);
          unaff_r4[5] = 0;
          return (uint *)0x0;
        }
        goto LAB_0ca56528;
      }
      if (unaff_r4 < (uint *)0xcf || bVar11) {
        FUN_0ca55654(puVar4,&uStack_20);
        return unaff_r6;
      }
      if ((int)unaff_r4 < 0xcf) {
        puVar3 = puVar4;
        if (0xce < (int)unaff_r4) goto LAB_0ca564d0;
        if (0xce < (int)unaff_r4) {
          unaff_r4[5] = (uint)puVar4;
          return (uint *)0x0;
        }
        in_OV = SBORROW4((int)unaff_r4,0xcf);
        if (0xce < (int)unaff_r4) goto LAB_0ca56504;
      }
      bVar11 = ((uint)unaff_r4 & 0x67000) == 0;
    } while( true );
  }
  if (uVar12 < 0x40000000000000) {
    iVar9 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
    iVar5 = iVar9 + 0x2c;
  }
  else {
    iVar5 = 0x14c;
    iVar9 = 0x120;
  }
  iVar9 = iVar9 + unaff_r5;
  uVar6 = iVar5 + unaff_r5;
  uVar2 = *(uint *)(iVar9 + 0x34);
  if (*(uint *)(iVar9 + 0x34) == 0) {
    uVar8 = 0;
    goto LAB_0ca5669a;
  }
  while ((uVar7 = uVar2, *(uint *)(uVar7 + 4) != 0 && ((*(uint *)(uVar7 + 4) & 0xfffffffc) < uVar8))
        ) {
    uVar6 = uVar7;
    uVar2 = *(uint *)(uVar7 + 8);
    if (*(uint *)(uVar7 + 8) == 0) {
      *(uint **)(uVar7 + 8) = unaff_r4;
      unaff_r4[2] = 0;
      unaff_r4[3] = uVar7;
LAB_0ca5664a:
      while( true ) {
        iVar9 = *(int *)(unaff_r5 + 0x1c) + 0x10;
        *(int *)(unaff_r5 + 0x1c) = iVar9;
        puVar4 = (uint *)FUN_0ca42720();
        if (-1 < (int)puVar4) break;
        uVar8 = 0;
        uVar6 = FUN_0ca3dfe4(0x2ccfdadc,0xe6);
LAB_0ca5669a:
        *(uint **)(iVar9 + 0x34) = unaff_r4;
        unaff_r4[2] = uVar8;
        unaff_r4[3] = uVar6;
      }
      return puVar4;
    }
  }
  *(uint **)(uVar6 + 8) = unaff_r4;
  unaff_r4[2] = uVar7;
  unaff_r4[3] = uVar6;
  *(uint **)(uVar7 + 0xc) = unaff_r4;
  goto LAB_0ca5664a;
}


