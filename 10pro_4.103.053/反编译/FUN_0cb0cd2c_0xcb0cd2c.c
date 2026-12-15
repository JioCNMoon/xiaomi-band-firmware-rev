// FUN_0cb0cd2c @ 0xcb0cd2c  (thumb)

void FUN_0cb0cd2c(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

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
  
  iVar1 = FUN_0cb07858();
  uStack_38 = *(undefined4 *)(param_2 + 0x288);
  uStack_44 = *(undefined4 *)(param_2 + 0x27c);
  uStack_40 = *(undefined4 *)(param_2 + 0x280);
  uStack_3c = *(undefined4 *)(param_2 + 0x284);
  uStack_34 = *(undefined4 *)(param_2 + 0x28c);
  uStack_30 = *(undefined4 *)(param_2 + 0x290);
  iVar6 = iVar1 + 0x120c;
  uStack_2c = param_1;
  FUN_0cb07d58(param_2 + 0x108,0x2014130c,iVar6);
  FUN_0cb07d58(param_2 + 0x184,0x2014138c,iVar6);
  FUN_0cb07d58(param_2 + 0x200,0x2014140c,iVar6);
  puVar2 = (undefined4 *)0x2014150c;
  do {
    puVar2[-0x20] = *param_3;
    puVar3 = puVar2 + 1;
    *puVar2 = *param_4;
    param_3 = param_3 + 1;
    param_4 = param_4 + 1;
    puVar2 = puVar3;
  } while (puVar3 != (undefined4 *)0x2014158c);
  FUN_0cb07b58(param_2,0x2014158c,iVar1);
  FUN_0cb07c00(param_2 + 0x294,0x2014160c,iVar1 + 0x2524);
  FUN_0cb07cac(param_2 + 0x318,0x2014168c,iVar1 + 7000);
  FUN_0cb0cc20(iVar1 + 0x2ef0);
  FUN_0cb0cc20(iVar1 + 0x65e8);
  pfVar5 = (float *)0x2014130c;
  do {
    pfVar4 = pfVar5 + 1;
    pfVar5[0x100] =
         *pfVar5 + 0.0 + pfVar5[0x20] + pfVar5[0x40] + pfVar5[0x60] + pfVar5[0x80] + pfVar5[0xa0] +
         pfVar5[0xc0] + pfVar5[0xe0];
    pfVar5 = pfVar4;
  } while (pfVar4 != (float *)0x2014138c);
  pfVar5 = (float *)0x2014170c;
  do {
    *pfVar5 = *pfVar5 * 0.125;
    pfVar5 = pfVar5 + 1;
  } while (pfVar5 != (float *)0x2014178c);
  FUN_0cb0821c(0x2014170c,0x2014130c,iVar1 + 0x9ce0);
  FUN_0cb07e04(&uStack_44,0x2014140c,iVar1 + 0xa7ec);
  return;
}


