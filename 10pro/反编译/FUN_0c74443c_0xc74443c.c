// FUN_0c74443c @ 0xc74443c  (thumb)

void FUN_0c74443c(int *param_1,uint param_2,int param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  short sVar4;
  ushort uVar5;
  uint uVar6;
  
  uVar6 = (uint)*(ushort *)((int)param_1 + 0x5a) &
          (param_2 + 1 + (uint)*(ushort *)((int)param_1 + 0x5a)) - (uint)*(ushort *)(param_1 + 0x13)
  ;
  *(short *)(param_1 + 0x13) = (short)param_2;
  *(short *)(param_1 + 0x16) = (short)param_1[0x16] - (short)uVar6;
  if (uVar6 != 0) {
    uVar6 = uVar6 - 1 & 0xffff;
    do {
      puVar1 = (undefined4 *)FUN_0c72aee8(param_1 + 7);
      if (puVar1 != (undefined4 *)0x0) {
        if (-1 < (int)((uint)*(byte *)((int)puVar1 + 10) << 0x1f)) {
          status_init(*puVar1);
        }
        status_init(puVar1 + -1);
      }
      uVar6 = uVar6 - 1 & 0xffff;
    } while (uVar6 != 0xffff);
  }
  if (((char)param_1[0x18] == '\x01') && (param_3 == 1)) {
    if (*(ushort *)((int)param_1 + 0x4a) == param_2) {
      uVar5 = *(ushort *)(param_1 + 0x10);
      if ((uint)*(ushort *)((int)param_1 + 0x42) << 1 <= (uint)uVar5) {
        uVar5 = (ushort)((*(ushort *)((int)param_1 + 0x42) & 0x7fff) << 1);
      }
    }
    else {
      uVar5 = 99;
    }
    *(ushort *)((int)param_1 + 0x42) = uVar5;
    FUN_0c72b33c(param_1 + 3);
    if ((short)param_1[0x16] == 0) {
      *(undefined1 *)(param_1 + 0x18) = 0;
      goto LAB_0c7444de;
    }
    piVar2 = (int *)ctrl_data_init(4);
    *piVar2 = (int)param_1;
    sVar4 = *(short *)((int)param_1 + 0x42);
    if (((sVar4 != 99) && (*param_1 != 0)) &&
       (*(ushort *)(param_1 + 0x16) < *(ushort *)((int)param_1 + 0x36))) {
      sVar4 = (short)param_1[0x10];
    }
    *(short *)((int)param_1 + 0x3a) = sVar4;
    iVar3 = FUN_0c72b410(param_1[2],uRam2013bdbc,sVar4,0,&UNK_0c8047e9,piVar2,0x2cc80ca8,0);
    sVar4 = (short)param_1[0x16];
    param_1[2] = iVar3;
    *(undefined1 *)(param_1 + 0x18) = 0;
  }
  else {
    sVar4 = (short)param_1[0x16];
  }
  if (sVar4 != 0) {
    return;
  }
LAB_0c7444de:
  FUN_0c72b33c(param_1 + 2);
  return;
}


