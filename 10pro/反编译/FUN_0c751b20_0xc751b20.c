// FUN_0c751b20 @ 0xc751b20  (thumb)

undefined4
FUN_0c751b20(uint param_1,undefined4 *param_2,byte *param_3,undefined2 *param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  byte bVar8;
  
  FUN_0c72a26c(0x17,0x2cda0020);
  if (iRam2013c118 == 0) {
    uVar7 = 0x100;
    goto LAB_0c751b4c;
  }
  if (0xef < param_1) {
    uVar7 = 0x42;
    goto LAB_0c751b4c;
  }
  puVar1 = (undefined4 *)FUN_0c72ac14(0x10);
  *(undefined1 *)((int)puVar1 + 5) = 1;
  *puVar1 = param_5;
  *(char *)(puVar1 + 1) = (char)param_1;
  if (param_3 == (byte *)0x0) {
LAB_0c751bfa:
    if (param_2 != (undefined4 *)0x0) {
      piVar2 = (int *)ctrl_data_init(0x10);
      if (piVar2 == (int *)0x0) {
LAB_0c751c96:
        status_init(puVar1 + -1);
      }
      else {
        *piVar2 = 0;
        piVar2[1] = 0;
        piVar2[2] = 0;
        piVar2[3] = 0;
        puVar1[3] = piVar2;
LAB_0c751c18:
        puVar3 = (undefined4 *)ctrl_data_init(0x20);
        *piVar2 = (int)puVar3;
        if (puVar3 != (undefined4 *)0x0) {
          uVar7 = param_2[1];
          uVar5 = param_2[2];
          uVar6 = param_2[3];
          *puVar3 = *param_2;
          puVar3[1] = uVar7;
          puVar3[2] = uVar5;
          puVar3[3] = uVar6;
          uVar7 = param_2[5];
          uVar5 = param_2[6];
          uVar6 = param_2[7];
          puVar3[4] = param_2[4];
          puVar3[5] = uVar7;
          puVar3[6] = uVar5;
          puVar3[7] = uVar6;
          if (param_4 != (undefined2 *)0x0) goto LAB_0c751c52;
LAB_0c751c5e:
          if (param_3 != (byte *)0x0) goto LAB_0c751bba;
          goto LAB_0c751c62;
        }
        status_init(puVar1 + -1);
        status_init(piVar2);
      }
      uVar7 = 7;
      goto LAB_0c751b4c;
    }
    if (param_4 != (undefined2 *)0x0) {
      piVar2 = (int *)ctrl_data_init(0x10);
      if (piVar2 != (int *)0x0) {
        *piVar2 = 0;
        piVar2[1] = 0;
        piVar2[2] = 0;
        piVar2[3] = 0;
        puVar1[3] = piVar2;
LAB_0c751c52:
        *(undefined2 *)(piVar2 + 3) = *param_4;
        *(undefined1 *)((int)piVar2 + 0xe) = *(undefined1 *)(param_4 + 1);
        goto LAB_0c751c5e;
      }
      goto LAB_0c751c96;
    }
  }
  else {
    if (*(int *)(param_3 + 8) == 0) {
      uVar4 = 0;
      if (*(int *)(param_3 + 0xc) != 0) goto LAB_0c751b80;
      goto LAB_0c751bfa;
    }
    uVar4 = (uint)*(ushort *)(param_3 + 2);
    if (*(int *)(param_3 + 0xc) != 0) {
LAB_0c751b80:
      uVar4 = uVar4 + *(ushort *)(param_3 + 4);
    }
    if (uVar4 == 0) goto LAB_0c751bfa;
    piVar2 = (int *)ctrl_data_init(uVar4 + 0x10);
    if (piVar2 == (int *)0x0) goto LAB_0c751c96;
    func_0x0c4c8980(piVar2,0,uVar4 + 0x10);
    puVar1[3] = piVar2;
    if (param_2 != (undefined4 *)0x0) goto LAB_0c751c18;
    if (param_4 != (undefined2 *)0x0) {
      *(undefined2 *)(piVar2 + 3) = *param_4;
      *(undefined1 *)((int)piVar2 + 0xe) = *(undefined1 *)(param_4 + 1);
    }
LAB_0c751bba:
    bVar8 = *param_3 & 1;
    *(byte *)((int)piVar2 + 0xf) = bVar8;
    if (*(short *)(param_3 + 2) != 0) {
      if (*(int *)(param_3 + 8) == 0) {
        bVar8 = bVar8 | 0x10;
        *(byte *)((int)piVar2 + 0xf) = bVar8;
      }
      else {
        *(short *)(piVar2 + 2) = *(short *)(param_3 + 2);
        func_0x0c4c8db0(piVar2 + 4,*(undefined4 *)(param_3 + 8));
      }
    }
    if (*(short *)(param_3 + 4) != 0) {
      if (*(int *)(param_3 + 0xc) == 0) {
        *(byte *)((int)piVar2 + 0xf) = bVar8 | 0x20;
      }
      else {
        *(short *)((int)piVar2 + 10) = *(short *)(param_3 + 4);
        func_0x0c4c8db0((int)piVar2 + *(ushort *)(piVar2 + 2) + 0x10,*(undefined4 *)(param_3 + 0xc))
        ;
      }
    }
  }
LAB_0c751c62:
  FUN_0c72b9cc(iRam2013c118,&UNK_0c8106dd,&UNK_0c8106dd,puVar1,1);
  uVar7 = 0;
LAB_0c751b4c:
  FUN_0c72a308(0x17,0x2cda0020);
  return uVar7;
}


