// FUN_0c58d9fc @ 0xc58d9fc  (thumb)

void FUN_0c58d9fc(int *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  iStack_2c = 0;
  iStack_28 = 0;
  uStack_30 = 0;
  uStack_24 = 0;
  FUN_0ca61a5c(2,&uStack_30);
  uVar1 = iStack_28 / 1000000;
  FUN_0ca4ef40(6,0,0x2cc357f4,0x2cc30ae0,uStack_30 * 1000 + uVar1,
               ((iStack_2c +
                ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
                 (uint)(uStack_30 * 0x20 < uStack_30)) * 4 | uStack_30 * 0x1f >> 0x1e) +
                (uint)CARRY4(uStack_30 * 0x7c,uStack_30)) * 8 | uStack_30 * 0x7d >> 0x1d) +
               ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000,uVar1),param_2,param_3);
  FUN_0c556e64((int)param_1 + *(int *)(*param_1 + -0xc) + 4);
  FUN_0ca27eb8(*(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 8),extraout_r1,
               param_1[0x2e],param_1[0x2f],0);
  *(short *)((int)param_1 + 0x1b) = (short)param_3;
  iVar2 = FUN_0c556cc4((int)param_1 + *(int *)(*param_1 + -0xc) + 4,(int)param_1 + 0x1b,2);
  if (iVar2 != 2) {
    uVar4 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x6e0);
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc3581c,0x2cc30ae0,uVar4,*puVar3);
  }
  *(char *)((int)param_1 + 0x1d) = (char)param_2;
  iVar2 = FUN_0c556cc4((int)param_1 + *(int *)(*param_1 + -0xc) + 4,(int)param_1 + 0x1d,1);
  if (iVar2 != 1) {
    uVar4 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x6e0);
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc35838,0x2cc30ae0,uVar4,*puVar3);
  }
  FUN_0c556e64((int)param_1 + *(int *)(*param_1 + -0xc) + 4);
  FUN_0ca27eb8(*(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 8),
               *(int *)(*param_1 + -0xc),0,0,2);
  return;
}


