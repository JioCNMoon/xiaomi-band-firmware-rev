// FUN_0c74f04e @ 0xc74f04e  (thumb)

void FUN_0c74f04e(void)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  char cVar5;
  uint uVar6;
  uint in_r3;
  uint uVar7;
  int *piVar8;
  uint *unaff_r4;
  byte bVar9;
  int *unaff_r5;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 *unaff_r7;
  int *unaff_r8;
  uint *puVar13;
  char in_ZR;
  
  in_r3 = in_r3 & 0xffff;
  if (in_ZR == '\0') goto LAB_0c74f0a6;
  if (in_r3 < 0x66) {
    if (in_r3 == 0x41) {
      iVar1 = FUN_0c72abf0(*unaff_r5 + 0x20);
      if (((iVar1 == 0) && ((int *)*unaff_r8 != (int *)0x0)) &&
         (puVar10 = *(undefined4 **)(*(int *)*unaff_r8 + 0x18), puVar10 != (undefined4 *)0x0)) {
        uVar7 = *unaff_r4;
        do {
          if ((puVar10[1] == 0x41) || (puVar10[1] == -1)) {
            (*(code *)puVar10[2])(*puVar10,0x41,(int)unaff_r4 + 1,(char)uVar7);
          }
          puVar10 = (undefined4 *)puVar10[-2];
        } while (puVar10 != (undefined4 *)0x0);
      }
    }
    else if (((in_r3 < 0x42) && ((in_r3 == 7 || (in_r3 == 0x40)))) &&
            (iVar1 = FUN_0c72ad7c(*unaff_r5 + 0x10,0xc,2,(short *)((int)unaff_r4 + 2)), iVar1 != 0))
    {
      if ((char)unaff_r4[1] == '\0') {
        *(ushort *)(iVar1 + 0xe) = *(ushort *)(iVar1 + 0xe) & 0xfffb;
      }
      else {
        *(ushort *)(iVar1 + 0xe) = *(ushort *)(iVar1 + 0xe) | 4;
      }
    }
    goto LAB_0c74f0a6;
  }
  switch(in_r3) {
  case 0x66:
    FUN_0c74d810();
    break;
  case 0x69:
    FUN_0c72a0f0(0x2cc81338,*(undefined1 *)((int)unaff_r4 + 0xf));
    bVar9 = *(byte *)((int)unaff_r4 + 0xf);
    if (bVar9 < 2) {
      for (puVar13 = *(uint **)(*(int *)*unaff_r8 + 0x20); puVar13 != (uint *)0x0;
          puVar13 = (uint *)puVar13[-2]) {
        uVar7 = *puVar13;
        if ((((uVar7 & 0xff00) == 0x100) || ((uVar7 & 0xff00) == 0x200)) &&
           (uVar11 = *unaff_r4, *(uint *)puVar13[4] == uVar11)) {
          uVar6 = uVar7 & 0x100;
          if (uVar6 != 0) {
            if (bVar9 == 1) {
              uVar6 = 0x104;
            }
            else {
              uVar6 = 0;
            }
          }
          *(undefined1 *)((int)unaff_r7 + 0xd) = 0;
          *(undefined1 *)(unaff_r7 + 3) = *(undefined1 *)((int)unaff_r4 + 0xe);
          if ((int)(uVar7 << 3) < 0) {
            puVar13[1] = uVar11;
          }
          else if ((undefined2 *)puVar13[6] != (undefined2 *)0x0) {
            *(undefined2 *)puVar13[6] = *(undefined2 *)(unaff_r7 + 3);
          }
          FUN_0c74afec(puVar13,1,unaff_r7 + 3,uVar6);
          bVar9 = *(byte *)((int)unaff_r4 + 0xf);
          break;
        }
      }
      if (bVar9 == 1) {
        status_init(*(undefined4 *)(*(int *)*unaff_r8 + 0x28));
        piVar8 = (int *)*unaff_r8;
        *(undefined4 *)(*piVar8 + 0x28) = 0;
        iVar1 = *piVar8;
        *(ushort *)(iVar1 + 0x48) = *(ushort *)(iVar1 + 0x48) & 0xfcf1;
        FUN_0c74ee5c();
      }
    }
    break;
  case 0x6a:
    for (puVar13 = *(uint **)(*unaff_r5 + 0x20);
        (puVar13 != (uint *)0x0 && ((*puVar13 & 0xff00) != 0x500)); puVar13 = (uint *)puVar13[-2]) {
    }
    uVar7 = (uint)*(byte *)((int)unaff_r4 + 0xe);
    if (uVar7 == 0) {
code_r0x0c74f230:
      puVar2 = (uint *)ctrl_data_init(0x18);
      puVar2[5] = 0;
      *(undefined1 *)(puVar2 + 5) = 1;
      *puVar2 = 0x18;
      unaff_r7[1] = puVar2 + 1;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2[4] = 0;
    }
    else {
      uVar11 = 0;
      do {
        uVar6 = (uint)*(byte *)((int)unaff_r4 + uVar11 + 0xf);
        if (uVar6 == 0) {
code_r0x0c74f1ec:
          puVar2 = (uint *)ctrl_data_init(uVar11 + 0x18);
          puVar2[4] = 0;
          puVar2[5] = 0;
          puVar2[1] = 0;
          puVar2[2] = 0;
          puVar2[3] = 0;
          *puVar2 = uVar11 + 0x18;
          *(undefined1 *)(puVar2 + 5) = 1;
          *(short *)((int)puVar2 + 0x12) = (short)uVar11;
          unaff_r7[1] = puVar2 + 1;
          if (uVar11 != 0) goto code_r0x0c74f214;
          goto code_r0x0c74f250;
        }
        if (((int)(0xff - uVar6) <= (int)uVar11) || ((int)(uVar7 - uVar11) <= (int)uVar6)) {
          FUN_0c72a0f0(0x2cc8135c,uVar11);
          *(undefined1 *)((int)unaff_r4 + uVar11 + 0xf) = 0;
          goto code_r0x0c74f1ec;
        }
        uVar11 = uVar6 + (uVar11 + 1 & 0xff) & 0xff;
      } while ((uVar11 < uVar7) && (uVar11 < 0xf0));
      if (0xf0 < uVar11) {
        FUN_0c72a0f0(0x2cc813bc);
        goto code_r0x0c74f230;
      }
      puVar2 = (uint *)ctrl_data_init(uVar11 + 0x18);
      puVar2[4] = 0;
      puVar2[5] = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      *puVar2 = uVar11 + 0x18;
      *(undefined1 *)(puVar2 + 5) = 1;
      *(short *)((int)puVar2 + 0x12) = (short)uVar11;
      unaff_r7[1] = puVar2 + 1;
code_r0x0c74f214:
      func_0x0c4c8db0((int)puVar2 + 0x16,(int)unaff_r4 + 0xf,uVar11);
    }
code_r0x0c74f250:
    puVar4 = (uint *)unaff_r7[1];
    puVar2[3] = (uint)*(byte *)((int)unaff_r4 + 10) * 0x100 +
                (uint)*(byte *)((int)unaff_r4 + 0xb) * 0x10000 + (uint)*(byte *)((int)unaff_r4 + 9);
    *(undefined1 *)((int)puVar2 + 0x15) = *(undefined1 *)((int)unaff_r4 + 0xd);
    uVar7 = unaff_r4[1];
    *puVar4 = *unaff_r4;
    puVar4[1] = uVar7;
    cVar5 = (char)unaff_r4[2];
    if (cVar5 == '\x03') {
      uVar7 = *puVar2;
      puVar10 = *(undefined4 **)(*(int *)*unaff_r8 + 0x18);
      if (*(int *)(*(int *)*unaff_r8 + 0x70) == 0) {
        in_r3 = 1;
      }
      if (puVar10 != (undefined4 *)0x0) {
code_r0x0c74f2b0:
        *unaff_r7 = unaff_r4;
        do {
          if ((puVar10[1] == in_r3) || (puVar10[1] == 0xffffffff)) {
            (*(code *)puVar10[2])(*puVar10,in_r3,puVar2,uVar7);
          }
          puVar10 = (undefined4 *)puVar10[-2];
        } while (puVar10 != (undefined4 *)0x0);
        unaff_r4 = (uint *)*unaff_r7;
        goto code_r0x0c74f098;
      }
LAB_0c74f3e2:
      puVar4 = (uint *)**(undefined4 **)*unaff_r8;
      if (puVar4 != (uint *)0x0) {
        uVar12 = unaff_r7[1];
        do {
          iVar1 = FUN_0c73f378(uVar12,puVar4 + 1);
          if (iVar1 != 0) {
            if (*(short *)((int)puVar2 + 0x12) != 0) {
              if (*puVar4 < *puVar2) {
                puVar13 = (uint *)FUN_0c74d66c(puVar2,puVar4);
                if (puVar4 != puVar13) {
                  FUN_0c72ae34(*(undefined4 *)*unaff_r8,puVar4,puVar13);
                  FUN_0c72af30(*(undefined4 *)*unaff_r8,puVar4);
                  status_init(puVar4 + -1);
                }
              }
              else {
                func_0x0c4c8db0((int)puVar4 + 0x16,(int)puVar2 + 0x16);
                *(undefined2 *)((int)puVar4 + 0x12) = *(undefined2 *)((int)puVar2 + 0x12);
              }
            }
            goto LAB_0c74f0a0;
          }
          puVar4 = (uint *)puVar4[-1];
        } while (puVar4 != (uint *)0x0);
      }
      if (puVar13 != (uint *)0x0) {
        uVar12 = FUN_0c72add4(*puVar2);
        func_0x0c4c8db0(uVar12,puVar2,*puVar2);
        FUN_0c72adf0(*(undefined4 *)*unaff_r8,uVar12);
      }
    }
    else if (cVar5 == -1) {
      if ((*(char *)((int)unaff_r4 + 6) != '\x01') &&
         (iVar1 = *(int *)(*(int *)*unaff_r8 + 0x10), iVar1 != 0)) {
        do {
          iVar3 = FUN_0c73f378();
          if ((iVar3 != 0) && ((*(ushort *)(iVar1 + 0xe) & 0xf00) == 0x100)) {
            *(uint *)(iVar1 + 4) = *unaff_r4;
            *(short *)(iVar1 + 8) = (short)unaff_r4[1];
            *(undefined1 *)(iVar1 + 10) = *(undefined1 *)((int)unaff_r4 + 6);
            *(byte *)(iVar1 + 0xb) = *(byte *)(iVar1 + 0xb) | *(byte *)((int)unaff_r4 + 7);
            break;
          }
          iVar1 = *(int *)(iVar1 + -8);
        } while (iVar1 != 0);
        cVar5 = (char)unaff_r4[2];
        goto code_r0x0c74f3b2;
      }
code_r0x0c74f3be:
      bVar9 = *(byte *)((int)puVar2 + 0xb);
code_r0x0c74f294:
      *(byte *)((int)puVar2 + 0xb) = bVar9 | 0x80;
      if ((int *)*unaff_r8 != (int *)0x0) {
        iVar1 = *(int *)*unaff_r8;
        uVar7 = *puVar2;
code_r0x0c74f2a8:
        puVar10 = *(undefined4 **)(iVar1 + 0x18);
        if (puVar10 != (undefined4 *)0x0) goto code_r0x0c74f2b0;
      }
code_r0x0c74f098:
      if ((byte)unaff_r4[2] < 4) goto LAB_0c74f3e2;
    }
    else {
      if (cVar5 == '\x01') {
        *(char *)(puVar2 + 5) = (char)unaff_r4[3];
        bVar9 = *(byte *)((int)puVar2 + 0xb);
        in_r3 = 1;
        goto code_r0x0c74f294;
      }
code_r0x0c74f3b2:
      uVar7 = *puVar2;
      if (cVar5 != '\x05') goto code_r0x0c74f3be;
      if ((int *)*unaff_r8 != (int *)0x0) {
        iVar1 = *(int *)*unaff_r8;
        goto code_r0x0c74f2a8;
      }
    }
LAB_0c74f0a0:
    status_init(puVar2);
    break;
  case 0x79:
    if ((short)*unaff_r4 == 4) {
      for (puVar10 = *(undefined4 **)(*unaff_r5 + 0x18); puVar10 != (undefined4 *)0x0;
          puVar10 = (undefined4 *)puVar10[-2]) {
        if ((puVar10[1] == 0x79) || (puVar10[1] == -1)) {
          (*(code *)puVar10[2])(*puVar10,0x79,0);
        }
      }
    }
    break;
  case 0x7f:
    for (puVar10 = *(undefined4 **)(*unaff_r5 + 0x18); puVar10 != (undefined4 *)0x0;
        puVar10 = (undefined4 *)puVar10[-2]) {
      if ((puVar10[1] == 0x7f) || (puVar10[1] == -1)) {
        (*(code *)puVar10[2])(*puVar10,0x7f);
      }
    }
  }
LAB_0c74f0a6:
  status_init(unaff_r4);
  return;
}


