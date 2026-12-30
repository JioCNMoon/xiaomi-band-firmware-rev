// FUN_0c6d35a0 @ 0xc6d35a0  (thumb)

void FUN_0c6d35a0(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar1 = FUN_0c6ce15c();
  uStack_38 = *(undefined4 *)(param_2 + 0x288);
  uStack_44 = *(undefined4 *)(param_2 + 0x27c);
  uStack_40 = *(undefined4 *)(param_2 + 0x280);
  uStack_3c = *(undefined4 *)(param_2 + 0x284);
  uStack_34 = *(undefined4 *)(param_2 + 0x28c);
  uStack_30 = *(undefined4 *)(param_2 + 0x290);
  iVar6 = iVar1 + 0x120c;
  uStack_2c = param_1;
  FUN_0c6ce644(param_2 + 0x108,0x2012d764,iVar6);
  FUN_0c6ce644(param_2 + 0x184,0x2012d7e4,iVar6);
  FUN_0c6ce644(param_2 + 0x200,0x2012d864,iVar6);
  puVar2 = (undefined4 *)0x2012d964;
  do {
    puVar2[-0x20] = *param_3;
    puVar3 = puVar2 + 1;
    *puVar2 = *param_4;
    param_3 = param_3 + 1;
    param_4 = param_4 + 1;
    puVar2 = puVar3;
  } while (puVar3 != (undefined4 *)0x2012d9e4);
  FUN_0c6ce444(param_2,0x2012d9e4,iVar1);
  FUN_0c6ce4ec(param_2 + 0x294,0x2012da64,iVar1 + 0x2524);
  FUN_0c6ce598(param_2 + 0x318,0x2012dae4,iVar1 + 7000);
  FUN_0c6d3494(iVar1 + 0x2ef0);
  FUN_0c6d3494(iVar1 + 0x65e8);
  pfVar5 = (float *)0x2012d764;
  do {
    pfVar4 = pfVar5 + 1;
    pfVar5[0x100] =
         *pfVar5 + 0.0 + pfVar5[0x20] + pfVar5[0x40] + pfVar5[0x60] + pfVar5[0x80] + pfVar5[0xa0] +
         pfVar5[0xc0] + pfVar5[0xe0];
    pfVar5 = pfVar4;
  } while (pfVar4 != (float *)0x2012d7e4);
  pfVar5 = (float *)0x2012db64;
  do {
    *pfVar5 = *pfVar5 * 0.125;
    pfVar5 = pfVar5 + 1;
  } while (pfVar5 != (float *)0x2012dbe4);
  FUN_0c6ceb08(0x2012db64,0x2012d764,iVar1 + 0x9ce0);
  FUN_0c6ce6f0(&uStack_44,0x2012d864,iVar1 + 0xa7ec);
  return;
}


