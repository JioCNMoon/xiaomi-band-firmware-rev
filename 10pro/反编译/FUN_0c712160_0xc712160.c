// FUN_0c712160 @ 0xc712160  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c712160(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar1 = FUN_0c714708(0x2cc210fc);
  if (3 < uVar1) {
    FUN_0c6427d0(0x2cc21214,param_1);
  }
  if (param_1 == (int *)0x0) {
    iVar2 = FUN_0c714708(0x2cc210fc);
    if (iVar2 != 0) {
      FUN_0c130cf8(6,0x2cc21240);
      return;
    }
    return;
  }
  *(undefined1 *)(param_1[2] + 0xc) = 0;
  if ((param_1[8] == 0) || (param_2 != 0)) {
LAB_0c712188:
    if ((param_1[10] == 0) || (*(int *)(param_1[10] + 0x24) == 0)) goto LAB_0c712248;
    uVar1 = FUN_0c714708(0x2cc210fc);
    if (3 < uVar1) {
      FUN_0c6427d0(0x2cc212c0,param_2);
    }
    iVar2 = param_1[10];
    (**(code **)(iVar2 + 0x24))
              (*(undefined2 *)(*(int *)param_1[2] + 0xe),*(undefined1 *)(iVar2 + 8),
               *(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x10),param_2);
    *(undefined4 *)(param_1[10] + 0x24) = 0;
  }
  else {
    iVar2 = FUN_0c64288c();
    uVar4 = *(undefined4 *)(param_1[10] + 0x1c);
    iVar3 = param_1[8];
    uVar1 = FUN_0c714708(0x2cc210fc);
    if (2 < uVar1) {
      uVar5 = FUN_0c67ddb8(uVar4);
      uVar5 = _fusion_async_cb((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x412e8480);
      uVar5 = _fusion_async_cb((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x3f500000);
      uVar6 = FUN_0c67ddb8(iVar2 - iVar3);
      uVar5 = _fusion_center_update_image
                        ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar6,
                         (int)((ulonglong)uVar6 >> 0x20));
      FUN_0c6427d0(0x2cc2127c,*(undefined4 *)(param_1[10] + 0x1c),(int)uVar5,
                   (int)((ulonglong)uVar5 >> 0x20),*(undefined4 *)(param_1[10] + 0x1c),
                   (uint)((ulonglong)_FUN_0c71234c * (ulonglong)(uint)(iVar2 - param_1[8]) >> 0x26))
      ;
    }
    if (param_1[10] != 0) {
      FUN_0c7120bc();
      goto LAB_0c712188;
    }
LAB_0c712248:
    uVar1 = FUN_0c714708(0x2cc210fc);
    if (3 < uVar1) {
      FUN_0c6427d0(0x2cc212f4);
      iVar2 = param_1[10];
      goto joined_r0x0c71225e;
    }
  }
  iVar2 = param_1[10];
joined_r0x0c71225e:
  if ((iVar2 == 0) || (*(int *)(iVar2 + 0x28) == 0)) {
    uVar1 = FUN_0c714708(0x2cc210fc);
    if (3 < uVar1) {
      FUN_0c6427d0(0x2cc21370);
    }
  }
  else {
    uVar1 = FUN_0c714708(0x2cc210fc);
    if (3 < uVar1) {
      FUN_0c6427d0(0x2cc2133c,param_1[5],*(undefined4 *)(param_1[10] + 0x1c),param_2);
    }
    iVar2 = param_1[10];
    (**(code **)(iVar2 + 0x28))
              (*(undefined2 *)(*(int *)param_1[2] + 0xe),*(undefined1 *)(iVar2 + 8),
               *(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x10),param_1[5],
               (int)(char)param_2);
    *(undefined4 *)(param_1[10] + 0x28) = 0;
  }
  if (-1 < *param_1) {
    FUN_0c64290c(*param_1,0);
    *param_1 = -1;
  }
  iVar2 = param_1[10];
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0xc) != 0) {
      FUN_0c5f9cf0();
      iVar2 = param_1[10];
    }
    if (*(int *)(iVar2 + 0x14) != 0) {
      FUN_0c5f9cf0();
      iVar2 = param_1[10];
    }
    FUN_0c5f9cf0(iVar2);
    param_1[10] = 0;
  }
  if (param_1[0xb] != 0) {
    FUN_0c5f9cf0();
    param_1[0xb] = 0;
  }
  FUN_0c711e0c(param_1);
  *(undefined4 *)(param_1[2] + 0x14) = 0;
  aod_alarm_cb(param_1);
  return;
}


