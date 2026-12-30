// FUN_0c741124 @ 0xc741124  (thumb)

void FUN_0c741124(undefined4 *param_1,undefined2 param_2)

{
  short *psVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  undefined2 *puVar6;
  int iVar7;
  int *piVar8;
  
  piVar8 = (int *)*param_1;
  FUN_0c72ad28(*piRam2013bdbc,param_1);
  FUN_0c72b33c(param_1 + 2);
  iVar7 = param_1[1];
  if (iVar7 != 0) {
    bVar2 = *(byte *)((int)param_1 + 0x21);
    if (bVar2 < 5) {
      if (2 < bVar2) {
        FUN_0c744bb4(iVar7,0);
      }
    }
    else if ((byte)(bVar2 + 0x12) < 2) {
      while (puVar5 = (undefined4 *)FUN_0c72acd0(iVar7), puVar5 != (undefined4 *)0x0) {
        status_init(*puVar5);
        status_init(puVar5 + -2);
      }
      status_init(*(undefined4 *)(iVar7 + 8));
      status_init(iVar7);
    }
  }
  while (puVar5 = (undefined4 *)FUN_0c72acd0(param_1 + 3), puVar5 != (undefined4 *)0x0) {
    status_init(*puVar5);
    status_init(puVar5 + -2);
  }
  if (piVar8 == (int *)0x0) {
    puVar5 = (undefined4 *)ctrl_data_init(0xc);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
  }
  else {
    iVar7 = FUN_0c72abf0(*piRam2013bdbc + 8,piVar8);
    if (iVar7 == 0) {
      puVar5 = (undefined4 *)ctrl_data_init(0xc);
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
    }
    else {
      iVar7 = *piVar8;
      while (iVar7 != 0) {
        while (psVar1 = (short *)(iVar7 + 4), iVar7 = *(int *)(iVar7 + -8),
              *psVar1 == *(short *)(param_1 + 0x1d)) {
          FUN_0c740fe8(piVar8);
          if (iVar7 == 0) goto LAB_0c7411e0;
        }
      }
LAB_0c7411e0:
      if (*(char *)(param_1 + 0x1e) < '\0') {
        if ((int)((uint)*(byte *)((int)piVar8 + 0x2b) << 0x1f) < 0) {
          FUN_0c779b24();
        }
        else {
          uVar3 = *(undefined2 *)(param_1 + 0x1c);
          puVar6 = (undefined2 *)FUN_0c72ac14(0x10);
          *(undefined **)(puVar6 + 4) = &UNK_0c802a6d;
          uVar4 = *(undefined2 *)((int)piVar8 + 0x26);
          *puVar6 = uVar3;
          puVar6[6] = uVar4;
          *(undefined1 *)(puVar6 + 7) = 2;
          *(undefined1 *)(puVar6 + 2) = 2;
          CharWidth();
        }
      }
      EndKernData(piVar8[2]);
      puVar5 = (undefined4 *)ctrl_data_init(0xc);
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
    }
    iVar7 = piVar8[5];
    puVar5[1] = piVar8[4];
    puVar5[2] = iVar7;
  }
  uVar3 = *(undefined2 *)(param_1 + 0x1d);
  *(undefined2 *)((int)puVar5 + 2) = param_2;
  *(undefined2 *)puVar5 = uVar3;
  (*(code *)param_1[5])(6);
  status_init(param_1 + -2);
  return;
}


