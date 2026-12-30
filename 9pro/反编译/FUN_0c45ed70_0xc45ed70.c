// FUN_0c45ed70 @ 0xc45ed70  (thumb)

undefined4 FUN_0c45ed70(int param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  byte bVar3;
  undefined4 uVar4;
  byte bVar5;
  int iVar6;
  
  if (2 < param_2) {
    uVar4 = 0x16;
    goto LAB_0c45ee1c;
  }
  if (param_2 == 2) {
    param_3 = 0;
  }
  else if ((param_3 == 0) && (*(int *)(param_1 + 0x1c) == 0)) {
    param_3 = 0x40;
  }
  else if (param_2 == 2) {
    param_3 = 0;
  }
  iVar6 = param_1 + 4;
  FUN_0c069e40(iVar6);
  if (*(int *)(param_1 + 0x18) < 0) {
    uVar4 = 9;
  }
  else {
    if (*(int *)(param_1 + 0x24) == *(int *)(param_1 + 0x1c)) {
      bVar3 = *(byte *)(param_1 + 0x6e);
      bVar5 = bVar3 & 0xf3;
      if (param_2 == 1) {
        bVar5 = bVar5 | 4;
LAB_0c45edb6:
        if (param_3 == 0) {
          if (*(int *)(param_1 + 0x1c) == 0) {
            FUN_0c064b8a(0x2c77ec50,0xd2);
          }
          bVar5 = bVar5 | bVar3 & 8;
          goto LAB_0c45ede6;
        }
        iVar1 = FUN_0c071170(param_3);
        if (iVar1 == 0) {
          uVar4 = 0xc;
          goto LAB_0c45ee16;
        }
      }
      else {
        if (param_2 != 2) goto LAB_0c45edb6;
        iVar1 = 0;
      }
      if ((*(int *)(param_1 + 0x1c) != 0) && (-1 < (int)((uint)*(byte *)(param_1 + 0x6e) << 0x1c)))
      {
        FUN_0c070790();
      }
      *(int *)(param_1 + 0x24) = iVar1;
      *(int *)(param_1 + 0x28) = iVar1;
      *(int *)(param_1 + 0x1c) = iVar1;
      *(int *)(param_1 + 0x20) = iVar1 + param_3;
LAB_0c45ede6:
      *(byte *)(param_1 + 0x6e) = bVar5;
      FUN_0c069ed4(iVar6);
      return 0;
    }
    uVar4 = 0x10;
  }
LAB_0c45ee16:
  FUN_0c069ed4(iVar6);
LAB_0c45ee1c:
  puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  *puVar2 = uVar4;
  return 0xffffffff;
}


