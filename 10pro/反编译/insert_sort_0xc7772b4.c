// insert_sort @ 0xc7772b4  (FUN_0c3a2658)

void insert_sort(int param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  byte bVar3;
  int iVar4;
  
  if (param_1 == 0) goto LAB_0c7772de;
  bVar3 = param_3[1];
  if (bVar3 < 7) {
    bVar3 = 7;
    bVar1 = *param_3;
    param_3[1] = 7;
    if (bVar1 < 0x11) goto LAB_0c7772fc;
LAB_0c7772f0:
    *param_3 = 0x10;
  }
  else {
    if (bVar3 < 0x11) {
      bVar1 = *param_3;
      if (0x10 < bVar1) goto LAB_0c7772f0;
LAB_0c7772fc:
      if (bVar3 <= bVar1) goto LAB_0c7772d0;
    }
    else {
      bVar3 = 0x10;
      bVar1 = *param_3;
      param_3[1] = 0x10;
      if (bVar1 < 0x11) goto LAB_0c7772fc;
    }
    *param_3 = bVar3;
  }
LAB_0c7772d0:
  uVar2 = *(undefined4 *)(param_3 + 4);
  iVar4 = *piRam2013c484;
  *(undefined4 *)(iVar4 + 0x14) = *(undefined4 *)param_3;
  *(undefined4 *)(iVar4 + 0x18) = uVar2;
LAB_0c7772de:
  func_0x0c780c60(param_3);
  return;
}


