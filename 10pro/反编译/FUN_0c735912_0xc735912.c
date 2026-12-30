// FUN_0c735912 @ 0xc735912  (thumb)

void FUN_0c735912(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int iVar6;
  short *psVar7;
  short *psVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
  puVar2 = (undefined4 *)ctrl_data_init(0x14);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  if (param_4 != 0) {
    uVar4 = *(undefined1 *)(param_4 + 0x148);
    *(undefined1 *)((int)puVar2 + 0xb) = uVar4;
    *(undefined1 *)((int)puVar2 + 0x11) = uVar4;
    if (param_3 == 3) {
      uVar4 = *(undefined1 *)(param_4 + 0x121);
    }
    else {
      uVar4 = 1;
    }
    *(undefined1 *)(puVar2 + 4) = uVar4;
    uVar5 = *(undefined4 *)(param_4 + 0x78);
    puVar2[1] = *(undefined4 *)(param_4 + 0x74);
    puVar2[2] = uVar5;
    iVar6 = param_4 + (*(uint *)(param_4 + 0x8c) & 2) * 2;
    *(short *)(puVar2 + 3) = *(short *)(iVar6 + 0x9c) * *(short *)(iVar6 + 0xa6);
  }
  *puVar2 = param_2;
  piVar1 = piRam2013bdb4;
  *(char *)((int)puVar2 + 0xf) = (char)param_3;
  puVar9 = *(undefined4 **)(*piVar1 + 0x18);
  do {
    if (puVar9 == (undefined4 *)0x0) {
      status_init(puVar2);
      FUN_0c732130(0x2cc2d66c,param_4,param_3);
      return;
    }
    psVar8 = (short *)*puVar9;
    psVar7 = psVar8 + (puVar9[1] + 0x1fffffff) * 4;
    for (; psVar8 <= psVar7; psVar8 = psVar8 + 4) {
      if (*psVar8 == 0x69) {
        if (*(undefined4 **)(*piRam2013bdb4 + 0x18) == puVar9) {
          (**(code **)(psVar8 + 2))(param_4,puVar2);
        }
        else {
          puVar3 = (undefined4 *)ctrl_data_init(0x14);
          uVar10 = puVar2[1];
          uVar11 = puVar2[3];
          uVar5 = puVar2[2];
          *puVar3 = *puVar2;
          puVar3[1] = uVar10;
          puVar3[2] = uVar5;
          puVar3[3] = uVar11;
          puVar3[4] = puVar2[4];
          (**(code **)(psVar8 + 2))(0x140000,0,puVar3,0x69);
        }
        break;
      }
    }
    puVar9 = (undefined4 *)puVar9[-2];
  } while( true );
}


