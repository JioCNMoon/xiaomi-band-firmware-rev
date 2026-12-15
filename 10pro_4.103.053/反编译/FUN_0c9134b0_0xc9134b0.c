// FUN_0c9134b0 @ 0xc9134b0  (thumb)

undefined4 FUN_0c9134b0(int *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  byte *extraout_r1;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte *unaff_r8;
  byte *pbVar8;
  
  if (param_1 == (int *)0x0) {
    FUN_0ca3dfe4(0x2ccda8f4,0x9a,0,param_4,param_4);
    param_2 = extraout_r1;
LAB_0c913544:
    param_1 = (int *)FUN_0ca3dfe4(0x2ccda8f4,0x9b,param_2);
  }
  else {
    unaff_r8 = param_2;
    if (param_2 == (byte *)0x0) goto LAB_0c913544;
    uVar4 = (uint)*param_2;
    if (uVar4 != 0) {
      uVar7 = 0x1505;
      iVar3 = 0;
      pbVar8 = param_2 + 1;
      do {
        iVar6 = iVar3;
        uVar7 = uVar7 * 0x21 + uVar4;
        uVar4 = (uint)*pbVar8;
        iVar3 = iVar6 + 1;
        pbVar8 = pbVar8 + 1;
      } while (uVar4 != 0);
      uVar4 = iVar6 + 2;
      goto LAB_0c9134e6;
    }
  }
  uVar4 = 1;
  uVar7 = 0x1505;
LAB_0c9134e6:
  uVar5 = *param_1 - 1U & uVar7;
  puVar1 = (uint *)0x0;
  puVar2 = (uint *)param_1[uVar5 + 1];
  while( true ) {
    if (puVar2 == (uint *)0x0) {
      return 0xfffffffe;
    }
    if (((*puVar2 == uVar7) && (puVar2[2] == uVar4)) &&
       (iVar3 = func_0x0c597140(puVar2[1],unaff_r8), iVar3 == 0)) break;
    puVar1 = puVar2;
    puVar2 = (uint *)puVar2[4];
  }
  if (puVar1 == (uint *)0x0) {
    param_1[uVar5 + 1] = puVar2[4];
  }
  else {
    puVar1[4] = puVar2[4];
  }
  FUN_0ca57f88(puVar2[1]);
  FUN_0ca57f88(puVar2);
  return 0;
}


