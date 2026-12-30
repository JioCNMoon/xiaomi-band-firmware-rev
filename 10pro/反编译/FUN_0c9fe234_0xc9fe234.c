// FUN_0c9fe234 @ 0xc9fe234  (thumb)

undefined4 FUN_0c9fe234(int *param_1,byte *param_2,uint *param_3,undefined4 param_4)

{
  int iVar1;
  byte *extraout_r1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint *unaff_r6;
  byte *unaff_r8;
  byte *pbVar6;
  
  if (param_1 == (int *)0x0) {
    FUN_0c124180(0x2ccbd4b8,0xbf,0,param_4,param_4);
    param_2 = extraout_r1;
LAB_0c9fe2b6:
    FUN_0c124180(0x2ccbd4b8,0xc0,param_2);
LAB_0c9fe2c0:
    param_1 = (int *)FUN_0c124180(0x2ccbd4b8,0xc1);
  }
  else {
    unaff_r8 = param_2;
    if (param_2 == (byte *)0x0) goto LAB_0c9fe2b6;
    unaff_r6 = param_3;
    if (param_3 == (uint *)0x0) goto LAB_0c9fe2c0;
    uVar2 = (uint)*param_2;
    if (uVar2 != 0) {
      uVar5 = 0x1505;
      iVar1 = 0;
      pbVar6 = param_2 + 1;
      do {
        iVar3 = iVar1;
        uVar5 = uVar5 * 0x21 + uVar2;
        uVar2 = (uint)*pbVar6;
        iVar1 = iVar3 + 1;
        pbVar6 = pbVar6 + 1;
      } while (uVar2 != 0);
      uVar2 = iVar3 + 2;
      goto LAB_0c9fe270;
    }
  }
  uVar2 = 1;
  uVar5 = 0x1505;
LAB_0c9fe270:
  puVar4 = (uint *)param_1[(*param_1 - 1U & uVar5) + 1];
  while( true ) {
    if (puVar4 == (uint *)0x0) {
      return 0xfffffffe;
    }
    if (((uVar5 == *puVar4) && (puVar4[2] == uVar2)) &&
       (iVar1 = func_0x0ca00a48(puVar4[1],unaff_r8), iVar1 == 0)) break;
    puVar4 = (uint *)puVar4[4];
  }
  *unaff_r6 = puVar4[3];
  return 0;
}


