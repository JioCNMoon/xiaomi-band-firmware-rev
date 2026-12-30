// FUN_0c74f034 @ 0xc74f034  (thumb)

void FUN_0c74f034(uint param_1,undefined4 param_2,uint *param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  undefined4 uVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  uint *puVar14;
  uint *puStack_34;
  ushort auStack_2c [4];
  
  if ((piRam2013c118 == (int *)0x0) || (uVar13 = param_4 & 0xffff, (param_4 & 0xff80) != 0))
  goto LAB_0c74f0a6;
  if (uVar13 < 0x66) {
    if (uVar13 == 0x41) {
      iVar2 = FUN_0c72abf0(*piRam2013c118 + 0x20);
      if (((iVar2 == 0) && (piRam2013c118 != (int *)0x0)) &&
         (puVar10 = *(undefined4 **)(*piRam2013c118 + 0x18), puVar10 != (undefined4 *)0x0)) {
        uVar13 = *param_3;
        do {
          if ((puVar10[1] == 0x41) || (puVar10[1] == -1)) {
            (*(code *)puVar10[2])(*puVar10,0x41,(int)param_3 + 1,(char)uVar13);
          }
          puVar10 = (undefined4 *)puVar10[-2];
        } while (puVar10 != (undefined4 *)0x0);
      }
    }
    else if (((uVar13 < 0x42) && ((uVar13 == 7 || (uVar13 == 0x40)))) &&
            (iVar2 = FUN_0c72ad7c(*piRam2013c118 + 0x10,0xc,2,(short *)((int)param_3 + 2)),
            iVar2 != 0)) {
      if ((char)param_3[1] == '\0') {
        *(ushort *)(iVar2 + 0xe) = *(ushort *)(iVar2 + 0xe) & 0xfffb;
      }
      else {
        *(ushort *)(iVar2 + 0xe) = *(ushort *)(iVar2 + 0xe) | 4;
      }
    }
    goto LAB_0c74f0a6;
  }
  switch(uVar13) {
  case 0x66:
    FUN_0c74d810(param_3,1);
    break;
  case 0x69:
    FUN_0c72a0f0(0x2cc81338,*(undefined1 *)((int)param_3 + 0xf));
    bVar9 = *(byte *)((int)param_3 + 0xf);
    if (bVar9 < 2) {
      for (puVar14 = *(uint **)(*piRam2013c118 + 0x20); puVar14 != (uint *)0x0;
          puVar14 = (uint *)puVar14[-2]) {
        uVar13 = *puVar14;
        if ((((uVar13 & 0xff00) == 0x100) || ((uVar13 & 0xff00) == 0x200)) &&
           (*(uint *)puVar14[4] == *param_3)) {
          uVar8 = uVar13 & 0x100;
          if (uVar8 != 0) {
            if (bVar9 == 1) {
              uVar8 = 0x104;
            }
            else {
              uVar8 = 0;
            }
          }
          auStack_2c[0] = (ushort)*(byte *)((int)param_3 + 0xe);
          if ((int)(uVar13 << 3) < 0) {
            puVar14[1] = *param_3;
          }
          else if ((ushort *)puVar14[6] != (ushort *)0x0) {
            *(ushort *)puVar14[6] = auStack_2c[0];
          }
          FUN_0c74afec(puVar14,1,auStack_2c,uVar8);
          bVar9 = *(byte *)((int)param_3 + 0xf);
          break;
        }
      }
      if (bVar9 == 1) {
        status_init(*(undefined4 *)(*piRam2013c118 + 0x28));
        piVar1 = piRam2013c118;
        *(undefined4 *)(*piRam2013c118 + 0x28) = 0;
        *(ushort *)(*piVar1 + 0x48) = *(ushort *)(*piVar1 + 0x48) & 0xfcf1;
        FUN_0c74ee5c();
      }
    }
    break;
  case 0x6a:
    for (puVar14 = *(uint **)(*piRam2013c118 + 0x20);
        (puVar14 != (uint *)0x0 && ((*puVar14 & 0xff00) != 0x500)); puVar14 = (uint *)puVar14[-2]) {
    }
    uVar8 = (uint)*(byte *)((int)param_3 + 0xe);
    if (uVar8 == 0) {
code_r0x0c74f230:
      puVar3 = (uint *)ctrl_data_init(0x18);
      puVar3[5] = 0;
      *(undefined1 *)(puVar3 + 5) = 1;
      puStack_34 = puVar3 + 1;
      *puVar3 = 0x18;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar3[4] = 0;
    }
    else {
      uVar11 = 0;
      do {
        uVar7 = (uint)*(byte *)((int)param_3 + uVar11 + 0xf);
        if (uVar7 == 0) {
code_r0x0c74f1ec:
          puVar3 = (uint *)ctrl_data_init(uVar11 + 0x18);
          puVar3[4] = 0;
          puVar3[5] = 0;
          puVar3[1] = 0;
          puVar3[2] = 0;
          puVar3[3] = 0;
          puStack_34 = puVar3 + 1;
          *puVar3 = uVar11 + 0x18;
          *(undefined1 *)(puVar3 + 5) = 1;
          *(short *)((int)puVar3 + 0x12) = (short)uVar11;
          if (uVar11 != 0) goto code_r0x0c74f214;
          goto code_r0x0c74f250;
        }
        if (((int)(0xff - uVar7) <= (int)uVar11) || ((int)(uVar8 - uVar11) <= (int)uVar7)) {
          FUN_0c72a0f0(0x2cc8135c,uVar11);
          *(undefined1 *)((int)param_3 + uVar11 + 0xf) = 0;
          goto code_r0x0c74f1ec;
        }
        uVar11 = uVar7 + (uVar11 + 1 & 0xff) & 0xff;
      } while ((uVar11 < uVar8) && (uVar11 < 0xf0));
      if (0xf0 < uVar11) {
        FUN_0c72a0f0(0x2cc813bc);
        goto code_r0x0c74f230;
      }
      puVar3 = (uint *)ctrl_data_init(uVar11 + 0x18);
      puVar3[4] = 0;
      puVar3[5] = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      puStack_34 = puVar3 + 1;
      *puVar3 = uVar11 + 0x18;
      *(undefined1 *)(puVar3 + 5) = 1;
      *(short *)((int)puVar3 + 0x12) = (short)uVar11;
code_r0x0c74f214:
      func_0x0c4c8db0((int)puVar3 + 0x16,(int)param_3 + 0xf,uVar11);
    }
code_r0x0c74f250:
    puVar3[3] = (uint)*(byte *)((int)param_3 + 10) * 0x100 +
                (uint)*(byte *)((int)param_3 + 0xb) * 0x10000 + (uint)*(byte *)((int)param_3 + 9);
    *(undefined1 *)((int)puVar3 + 0x15) = *(undefined1 *)((int)param_3 + 0xd);
    uVar8 = param_3[1];
    *puStack_34 = *param_3;
    puStack_34[1] = uVar8;
    cVar6 = (char)param_3[2];
    if (cVar6 == '\x03') {
      uVar8 = *puVar3;
      puVar10 = *(undefined4 **)(*piRam2013c118 + 0x18);
      if (*(int *)(*piRam2013c118 + 0x70) == 0) {
        uVar13 = 1;
      }
      if (puVar10 != (undefined4 *)0x0) goto code_r0x0c74f2c2;
code_r0x0c74f3e2:
      for (puVar12 = *(uint **)*piRam2013c118; puVar12 != (uint *)0x0; puVar12 = (uint *)puVar12[-1]
          ) {
        iVar2 = FUN_0c73f378(puStack_34,puVar12 + 1);
        if (iVar2 != 0) {
          if (*(short *)((int)puVar3 + 0x12) != 0) {
            if (*puVar12 < *puVar3) {
              puVar14 = (uint *)FUN_0c74d66c(puVar3,puVar12);
              if (puVar12 != puVar14) {
                FUN_0c72ae34(*piRam2013c118,puVar12,puVar14);
                FUN_0c72af30(*piRam2013c118,puVar12);
                status_init(puVar12 + -1);
              }
            }
            else {
              func_0x0c4c8db0((int)puVar12 + 0x16,(int)puVar3 + 0x16);
              *(undefined2 *)((int)puVar12 + 0x12) = *(undefined2 *)((int)puVar3 + 0x12);
            }
          }
          goto code_r0x0c74f0a0;
        }
      }
      if (puVar14 != (uint *)0x0) {
        uVar5 = FUN_0c72add4(*puVar3);
        func_0x0c4c8db0(uVar5,puVar3,*puVar3);
        FUN_0c72adf0(*piRam2013c118,uVar5);
      }
    }
    else if (cVar6 == -1) {
      if ((*(char *)((int)param_3 + 6) != '\x01') &&
         (iVar2 = *(int *)(*piRam2013c118 + 0x10), iVar2 != 0)) {
        do {
          iVar4 = FUN_0c73f378(param_3,(uint *)(iVar2 + 4));
          if ((iVar4 != 0) && ((*(ushort *)(iVar2 + 0xe) & 0xf00) == 0x100)) {
            *(uint *)(iVar2 + 4) = *param_3;
            *(short *)(iVar2 + 8) = (short)param_3[1];
            *(undefined1 *)(iVar2 + 10) = *(undefined1 *)((int)param_3 + 6);
            *(byte *)(iVar2 + 0xb) = *(byte *)(iVar2 + 0xb) | *(byte *)((int)param_3 + 7);
            break;
          }
          iVar2 = *(int *)(iVar2 + -8);
        } while (iVar2 != 0);
        cVar6 = (char)param_3[2];
        goto code_r0x0c74f3b2;
      }
code_r0x0c74f3be:
      bVar9 = *(byte *)((int)puVar3 + 0xb);
code_r0x0c74f294:
      *(byte *)((int)puVar3 + 0xb) = bVar9 | 0x80;
      if (piRam2013c118 != (int *)0x0) {
        iVar2 = *piRam2013c118;
        uVar8 = *puVar3;
code_r0x0c74f2a8:
        for (puVar10 = *(undefined4 **)(iVar2 + 0x18); puVar10 != (undefined4 *)0x0;
            puVar10 = (undefined4 *)puVar10[-2]) {
code_r0x0c74f2c2:
          if ((puVar10[1] == uVar13) || (puVar10[1] == 0xffffffff)) {
            (*(code *)puVar10[2])(*puVar10,uVar13,puVar3,uVar8);
          }
        }
      }
      if ((byte)param_3[2] < 4) goto code_r0x0c74f3e2;
    }
    else {
      if (cVar6 == '\x01') {
        *(char *)(puVar3 + 5) = (char)param_3[3];
        bVar9 = *(byte *)((int)puVar3 + 0xb);
        uVar13 = 1;
        goto code_r0x0c74f294;
      }
code_r0x0c74f3b2:
      uVar8 = *puVar3;
      if (cVar6 != '\x05') goto code_r0x0c74f3be;
      if (piRam2013c118 != (int *)0x0) {
        iVar2 = *piRam2013c118;
        goto code_r0x0c74f2a8;
      }
    }
code_r0x0c74f0a0:
    status_init(puVar3);
    break;
  case 0x79:
    if ((short)*param_3 == 4) {
      for (puVar10 = *(undefined4 **)(*piRam2013c118 + 0x18); puVar10 != (undefined4 *)0x0;
          puVar10 = (undefined4 *)puVar10[-2]) {
        if ((puVar10[1] == 0x79) || (puVar10[1] == -1)) {
          (*(code *)puVar10[2])(*puVar10,0x79,0);
        }
      }
    }
    break;
  case 0x7f:
    for (puVar10 = *(undefined4 **)(*piRam2013c118 + 0x18); puVar10 != (undefined4 *)0x0;
        puVar10 = (undefined4 *)puVar10[-2]) {
      if ((puVar10[1] == 0x7f) || (puVar10[1] == -1)) {
        (*(code *)puVar10[2])(*puVar10,0x7f,param_3,param_1 >> 0x10);
      }
    }
  }
LAB_0c74f0a6:
  status_init(param_3);
  return;
}


