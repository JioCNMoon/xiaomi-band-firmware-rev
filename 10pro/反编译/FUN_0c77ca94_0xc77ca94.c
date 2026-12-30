// FUN_0c77ca94 @ 0xc77ca94  (thumb)

void FUN_0c77ca94(undefined4 param_1,undefined4 param_2,int param_3,short *param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  if ((piRam2013c488 == (int *)0x0) ||
     (uVar3 = (uint)(param_3 << 0x10) >> 0x18, (uVar3 & 0x18) != 0)) goto LAB_0c77cac8;
  iVar4 = ((int *)*piRam2013c488)[(uVar3 & 0x1f) + 2];
  if ((iVar4 == 0) || (((*(uint *)(iVar4 + 8) & 0xff00) != 0x300 || (*(int *)*piRam2013c488 == 0))))
  goto LAB_0c77cac8;
  uVar2 = (uint)*(ushort *)(iVar4 + 0x26);
  uVar6 = iVar4 + 0x28;
  uVar3 = uVar2 * 8;
  if (uVar6 < uVar6 + uVar2 * 8) {
    do {
      if (*param_4 == *(short *)(iVar4 + 0x2a)) break;
    } while (*(short *)(iVar4 + 0x2c) != *param_4);
  }
  puVar5 = *(undefined4 **)(iVar4 + 0x68);
  if (uVar2 == 0) {
    if (puVar5 == (undefined4 *)0x0) goto LAB_0c77cac8;
LAB_0c77cb16:
    do {
      if ((undefined *)*puVar5 == &UNK_0c83ca95) {
        FUN_0c72af30(iVar4 + 0x68,puVar5);
        status_init(puVar5 + -1);
        break;
      }
      puVar5 = (undefined4 *)puVar5[-1];
    } while (puVar5 != (undefined4 *)0x0);
    if (uVar3 == 0) goto LAB_0c77cac8;
  }
  else {
    uVar3 = uVar6;
    if (puVar5 != (undefined4 *)0x0) goto LAB_0c77cb16;
  }
  bVar1 = *(byte *)(param_4 + 1);
  if (bVar1 == 10) {
    bVar1 = 4;
  }
  else if (bVar1 < 0xb) {
    if (bVar1 != 0) {
      bVar1 = 0xe;
    }
  }
  else if ((byte)(bVar1 + 0x3e) < 4) {
    bVar1 = 1;
  }
  else {
    bVar1 = 0xe;
  }
  *(byte *)(param_4 + 1) = bVar1;
  (**(code **)*piRam2013c488)(*(undefined4 *)(iVar4 + 8),8,param_4 + 1);
LAB_0c77cac8:
  status_init(param_4);
  return;
}


