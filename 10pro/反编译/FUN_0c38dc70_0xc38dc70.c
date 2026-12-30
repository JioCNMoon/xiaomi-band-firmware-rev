// FUN_0c38dc70 @ 0xc38dc70  (thumb)

void FUN_0c38dc70(int *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 extraout_r1;
  int iVar3;
  undefined4 uVar4;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  iStack_2c = 0;
  iStack_28 = 0;
  uStack_30 = 0;
  uStack_24 = 0;
  FUN_0c141fe0(1,&uStack_30);
  uVar1 = iStack_28 / 1000000;
  iVar3 = uStack_30 * 1000 + uVar1;
  FUN_0c130d20(6,0x2cb75eac,0x2cb71b50,iVar3,iVar3,
               ((iStack_2c +
                ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
                 (uint)(uStack_30 * 0x20 < uStack_30)) * 4 | uStack_30 * 0x1f >> 0x1e) +
                (uint)CARRY4(uStack_30 * 0x7c,uStack_30)) * 8 | uStack_30 * 0x7d >> 0x1d) +
               ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000,uVar1),param_2,param_3);
  READCARD((int)param_1 + *(int *)(*param_1 + -0xc) + 8);
  FUN_0c110524(*(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc),extraout_r1,
               param_1[0x2c],param_1[0x2d],0);
  *(short *)((int)param_1 + 0x1b) = (short)param_3;
  iVar3 = FUN_0c36741c((int)param_1 + *(int *)(*param_1 + -0xc) + 8,(int)param_1 + 0x1b,2);
  if (iVar3 != 2) {
    uVar4 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x658);
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb75ed4,0x2cb71b50,uVar4,*puVar2);
  }
  *(char *)((int)param_1 + 0x1d) = (char)param_2;
  iVar3 = FUN_0c36741c((int)param_1 + *(int *)(*param_1 + -0xc) + 8,(int)param_1 + 0x1d,1);
  if (iVar3 != 1) {
    uVar4 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x658);
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb75ef0,0x2cb71b50,uVar4,*puVar2);
  }
  READCARD((int)param_1 + *(int *)(*param_1 + -0xc) + 8);
  iVar3 = *(int *)(*param_1 + -0xc) + (int)param_1;
  FUN_0c110524(*(undefined4 *)(iVar3 + 0xc),iVar3,0,0,2);
  *(undefined1 *)((int)param_1 + 0x1d) = 0;
  *(undefined1 *)((int)param_1 + 0x1b) = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  return;
}


