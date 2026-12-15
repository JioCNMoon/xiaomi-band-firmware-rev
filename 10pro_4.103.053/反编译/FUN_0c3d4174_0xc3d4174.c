// FUN_0c3d4174 @ 0xc3d4174  (thumb)

undefined4 FUN_0c3d4174(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *in_stack_00000000;
  
  puVar3 = *(undefined4 **)*in_stack_00000000;
  iVar1 = FUN_0ca6c9f4(0xff03,0);
  if (puVar3 == (undefined4 *)0x0) {
    uVar4 = FUN_0ca4ef74(uRam2cda6afc,0x2cc178f8);
    return uVar4;
  }
  if (iVar1 == 0) {
    iVar1 = FUN_0c3a1064(param_1,*puVar3);
    if (iVar1 != 0) {
      FUN_0c3a0bd0(param_1,*puVar3,0x2cd1a488);
    }
    iVar1 = FUN_0c3a1064(param_1,puVar3[2]);
    if (iVar1 == 0) goto code_r0x0c3a0c34;
    uVar4 = puVar3[2];
    uVar5 = 0x2cbc4d90;
  }
  else {
    iVar2 = FUN_0c3a1064(param_1,puVar3[1]);
    if (iVar2 != 0) {
      FUN_0c3a0bd0(param_1,puVar3[1],0x2cce1184,iVar1);
    }
    iVar1 = FUN_0c3a1064(param_1,puVar3[2]);
    if (iVar1 == 0) goto code_r0x0c3a0c34;
    uVar4 = puVar3[2];
    uVar5 = 0x2cce1184;
  }
  FUN_0c3a0bd0(param_1,uVar4,uVar5);
code_r0x0c3a0c34:
  FUN_0c3a0c34(param_1,*puVar3);
  FUN_0c3a0c34(param_1,puVar3[1]);
  if (param_1 == (int *)0x0) {
    FUN_0c3a0318(3,0x2cc0aedc,0x2cc0afe8,0x2e6);
  }
  else {
    if (-1 < *(char *)((int)param_1 + 0x13)) {
                    /* WARNING: Could not recover jumptable at 0x0c3a0c4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (**(code **)(*param_1 + 8))(param_1,puVar3[2]);
      return uVar4;
    }
    FUN_0c3a0318(3,0x2cc0afc0,0x2cc0afe8,0x2e6);
  }
  return 0;
}


