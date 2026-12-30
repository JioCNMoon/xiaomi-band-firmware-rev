// cal_reminder @ 0xc0fd634  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cal_reminder(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  int iVar3;
  int *piVar4;
  undefined1 auStack_38 [20];
  
  piVar4 = *(int **)(param_1 + 0x30);
  query_result_timer_cb(param_1,0x103);
  iVar1 = FUN_0c0ff660(piVar4,(uint)*(byte *)(param_5 + 0x2c64afba) | param_2 << 7);
  FUN_0c0f74d2(piVar4,auStack_38,0);
  FUN_0c0fac68(param_1,param_4);
  FUN_0c0ff7a4(piVar4,param_4);
  FUN_0c0fd60e(param_1);
  wxpay_send2bt(piVar4);
  piVar4[5] = piVar4[4];
  iVar2 = *(int *)(*piVar4 + 0x34);
  iVar3 = piVar4[4] - (iVar1 + 1);
  if (iVar3 < 0x20000) goto LAB_0c0fd6a4;
  do {
    FUN_0c0f91b0(piVar4[2],0x2c64ad74);
    iVar2 = extraout_r1;
LAB_0c0fd6a4:
    *(uint *)(iVar2 + iVar1 * 4) = *(uint *)(iVar2 + iVar1 * 4) & 0x7fff | iVar3 << 0xf;
    if (param_5 != 0) {
      FUN_0c0ff6c0(piVar4,0x4c,param_2,0,param_4,0);
      FUN_0c0ffb44(piVar4,param_3);
    }
    iVar2 = FUN_0c0ff660(piVar4,(uint)*(byte *)(_FUN_0c0fd714 + param_5) | param_2 << 7);
    iVar1 = iVar2 - iVar1;
    iVar3 = *(int *)(*piVar4 + 0x34);
  } while (0x1ffff < iVar1);
  *(uint *)(iVar3 + iVar2 * 4) = *(uint *)(iVar3 + iVar2 * 4) & 0x7fff | iVar1 * 0x8000;
  FUN_0c0ffb44(piVar4,param_3);
  return;
}


