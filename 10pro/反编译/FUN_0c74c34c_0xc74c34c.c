// FUN_0c74c34c @ 0xc74c34c  (thumb)

void FUN_0c74c34c(uint param_1,uint *param_2,short *param_3,short param_4)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  uint *puStack_34;
  short sStack_2e;
  uint uStack_2c;
  uint uStack_28;
  short *psStack_24;
  
  sStack_2e = 0;
  puStack_34 = param_2;
  FUN_0c72a0f0(0x2cc8119c,param_4);
  if (((piRam2013c118 == (int *)0x0) ||
      (iVar3 = FUN_0c72abf0(*piRam2013c118 + 0x20,puStack_34), iVar3 == 0)) ||
     (sVar2 = (short)(*puStack_34 & 0xff00), (*puStack_34 & 0xff00) != 0x400)) goto LAB_0c74c388;
  if (param_4 == 0x70) {
    sVar2 = *param_3;
  }
  if (param_4 == 0x70) {
    sStack_2e = sVar2;
  }
  FUN_0c73e434(puStack_34[2]);
  FUN_0c72b988(piRam2013c118,&UNK_0c80bcd9,&UNK_0c80bcd9,puStack_34[2],1);
  param_1 = param_1 >> 0x10;
  FUN_0c72ad28(*piRam2013c118 + 0x20,puStack_34);
  piVar1 = piRam2013c118;
  if (sStack_2e == 0) {
    if (puStack_34[5] == 0x30821009) {
      iVar3 = *piRam2013c118;
      *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)((int)param_3 + 1);
      *(undefined2 *)(iVar3 + 0x30) = *(undefined2 *)((int)param_3 + 5);
LAB_0c74c4a4:
      if ((int)(*puStack_34 << 3) < 0) goto LAB_0c74c46a;
    }
    else {
      if (puStack_34[5] != 0x3b820c14) goto LAB_0c74c4a4;
      *(undefined1 *)(param_3 + 0x7c) = 0;
      iVar3 = *piVar1;
      sVar2 = func_0x0c4c85b0((int)param_3 + 1);
      FUN_0c780c98(uRam2013bd98);
      status_init(*(undefined4 *)(iVar3 + 0x28));
      uVar4 = ctrl_data_init(sVar2 + 1);
      *(undefined4 *)(iVar3 + 0x28) = uVar4;
      func_0x0c4c7f10(uVar4,(int)param_3 + 1);
      uVar4 = uRam2013bd98;
      *(ushort *)(iVar3 + 0x48) = *(ushort *)(iVar3 + 0x48) | 2;
      FUN_0c780ca8(uVar4);
      if ((int)(*puStack_34 << 3) < 0) goto LAB_0c74c46a;
      if (sStack_2e != 0) goto LAB_0c74c44e;
    }
    if (puStack_34[6] != 0) {
      func_0x0c4c8db0(puStack_34[6],param_3,param_1);
    }
  }
  else if ((int)(*puStack_34 << 3) < 0) {
LAB_0c74c46a:
    if ((code *)puStack_34[6] != (code *)0x0) {
      uStack_2c = puStack_34[5];
      psStack_24 = param_3;
      if (sStack_2e != 0) {
        param_1 = 0;
        psStack_24 = (short *)0x0;
      }
      uStack_28 = param_1;
      (*(code *)puStack_34[6])(puStack_34[1],sStack_2e,&uStack_2c);
      if (puStack_34 == (uint *)0x0) goto LAB_0c74c388;
    }
    status_init(puStack_34 + -2);
    goto LAB_0c74c388;
  }
LAB_0c74c44e:
  FUN_0c72bee0(0x1000,4,&puStack_34,2,&sStack_2e);
LAB_0c74c388:
  status_init(param_3);
  return;
}


