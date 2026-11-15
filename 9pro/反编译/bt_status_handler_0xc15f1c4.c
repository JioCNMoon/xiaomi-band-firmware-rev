// bt_status_handler @ 0xc15f1c4  (thumb)

void bt_status_handler(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  uVar4 = CONCAT44(param_2,param_1);
  if ((-1 < param_2) && (param_2 < *(int *)(param_1 + 300))) goto LAB_0c15f1e0;
  uVar1 = 0x565a;
  while( true ) {
    param_3 = 0;
    uVar4 = func_0x0c064b8a(0x2c65dea0,uVar1);
LAB_0c15f1e0:
    iVar2 = (int)((ulonglong)uVar4 >> 0x20) * 0x14;
    iVar3 = *(int *)((int)uVar4 + 0x124);
    param_3 = *(int *)(iVar3 + iVar2) + param_3;
    *(int *)(iVar3 + iVar2) = param_3;
    if (-1 < param_3) break;
    uVar1 = 0x565d;
  }
  return;
}


