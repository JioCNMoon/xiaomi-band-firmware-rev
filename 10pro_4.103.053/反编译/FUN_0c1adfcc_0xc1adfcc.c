// FUN_0c1adfcc @ 0xc1adfcc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c1adfcc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  byte *pbVar7;
  undefined1 uVar8;
  int *piVar9;
  int *piVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  char in_NG;
  char cVar15;
  undefined8 uVar16;
  undefined1 auStack_20 [4];
  int iStack_1c;
  undefined4 uStack_18;
  
  uVar11 = *(undefined4 *)(param_1 + 0x34);
  uVar2 = FUN_0c1aae90();
  uVar2 = FUN_0c1adc20(uVar11,0x2cbbd584,uVar2);
  puVar3 = (undefined4 *)FUN_0c1ac7e8(param_1,uVar2);
  if (in_NG == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar6 = (uint)*(byte *)((int)puVar3 + 0x33);
  piVar10 = (int *)*puVar3;
  cVar15 = (int)(uVar6 - 0xff) < 0;
  iVar12 = piVar10[3];
  iStack_1c = param_1;
  uStack_18 = uVar11;
  if (uVar6 != 0xff) {
    iVar4 = FUN_0c1ac8fc(*(undefined4 *)(puVar3[2] + 0x34),piVar10[0xf],uVar6,piVar10 + 3,8,0xff,
                         0x2cbbd590);
    piVar10[0xf] = iVar4;
    if (iVar12 < piVar10[3]) {
      *(undefined4 *)(iVar4 + iVar12 * 8) = 0;
      iVar12 = iVar12 + 1;
      if (iVar12 < piVar10[3]) {
        do {
          *(undefined4 *)(piVar10[0xf] + iVar12 * 8) = 0;
          iVar12 = iVar12 + 1;
        } while (iVar12 < piVar10[3]);
      }
      iVar4 = piVar10[0xf];
    }
    bVar1 = *(byte *)((int)puVar3 + 0x33);
    *(byte *)((int)puVar3 + 0x33) = bVar1 + 1;
    return iVar4 + (uint)bVar1 * 8;
  }
  pbVar7 = (byte *)0x2cbbd590;
  uVar16 = FUN_0c1adf14(puVar3,0xff);
  iVar4 = (int)((ulonglong)uVar16 >> 0x20);
  piVar5 = (int *)uVar16;
  if (cVar15 == '\0') {
    iVar13 = FUN_0c1ac8fc(piVar5,*param_4);
    iVar14 = piVar10[1];
    *piVar10 = iVar13;
    piVar10[1] = iVar14 + 1;
    iVar13 = iVar13 + iVar14 * 0x18;
    *(undefined1 *)(iVar13 + 9) = 0;
    *(int *)(iVar13 + 0x10) = iVar4;
    return (piVar10[1] + -1) - *(int *)(iVar12 + 0x28);
  }
  if (piVar5 == (int *)0x0) {
    pbVar7[0x10] = 0xff;
    pbVar7[0x11] = 0xff;
    pbVar7[0x12] = 0xff;
    pbVar7[0x13] = 0xff;
    pbVar7[0x14] = 0xff;
    pbVar7[0x15] = 0xff;
    pbVar7[0x16] = 0xff;
    pbVar7[0x17] = 0xff;
    *pbVar7 = 0;
    pbVar7[8] = 0;
    pbVar7[9] = 0;
    pbVar7[10] = 0;
    pbVar7[0xb] = 0;
    iVar12 = 0;
  }
  else {
    uVar6 = *(byte *)((int)piVar5 + 0x32) - 1;
    if (*(byte *)((int)piVar5 + 0x32) != 0) {
      iVar13 = piVar5[10];
      iVar14 = **(int **)(piVar5[2] + 0x44) + (uVar6 + iVar13) * 0x18;
      do {
        if (iVar4 == *(int *)(iVar14 + 0x10)) {
          if (*(char *)(iVar14 + 9) == '\x03') {
            pbVar7[0x10] = 0xff;
            pbVar7[0x11] = 0xff;
            pbVar7[0x12] = 0xff;
            pbVar7[0x13] = 0xff;
            pbVar7[0x14] = 0xff;
            pbVar7[0x15] = 0xff;
            pbVar7[0x16] = 0xff;
            pbVar7[0x17] = 0xff;
            *(uint *)(pbVar7 + 8) = iVar13 + uVar6;
            *pbVar7 = 0xb;
            return -1;
          }
          pbVar7[0x10] = 0xff;
          pbVar7[0x11] = 0xff;
          pbVar7[0x12] = 0xff;
          pbVar7[0x13] = 0xff;
          pbVar7[0x14] = 0xff;
          pbVar7[0x15] = 0xff;
          pbVar7[0x16] = 0xff;
          pbVar7[0x17] = 0xff;
          *pbVar7 = 9;
          *(short *)(pbVar7 + 10) = (short)uVar6;
          iVar12 = piVar5[10];
          pbVar7[8] = *(byte *)(**(int **)(piVar5[2] + 0x44) + (uVar6 + iVar12) * 0x18 + 10);
          if (param_4 != (undefined4 *)0x0) {
            return iVar12;
          }
          piVar10 = (int *)piVar5[3];
          bVar1 = *(byte *)(piVar10 + 3);
          while ((uVar6 & 0xffff) < (uint)bVar1) {
            piVar10 = (int *)*piVar10;
            bVar1 = *(byte *)(piVar10 + 3);
          }
          *(undefined1 *)((int)piVar10 + 0xd) = 1;
          *(undefined1 *)((int)piVar5 + 0x36) = 1;
          return iVar12;
        }
        uVar6 = uVar6 - 1;
        iVar14 = iVar14 + -0x18;
      } while (uVar6 != 0xffffffff);
    }
    uVar6 = 0;
    if (*(byte *)((int)piVar5 + 0x33) != 0) {
      do {
        if (iVar4 == *(int *)(*(int *)(*piVar5 + 0x3c) + uVar6 * 8)) goto LAB_0c1ae13e;
        uVar6 = uVar6 + 1;
      } while (*(byte *)((int)piVar5 + 0x33) != uVar6);
    }
    iVar12 = FUN_0c1ae068(piVar5[1],iVar4,pbVar7,0,param_4,piVar10,uVar11,iVar12,auStack_20);
    if (*pbVar7 - 9 < 2) {
      piVar10 = (int *)FUN_0c1adff0(piVar5);
      piVar9 = (int *)piVar5[1];
      if (*pbVar7 == 9) {
        *(undefined1 *)(piVar10 + 1) = 1;
        *(byte *)((int)piVar10 + 5) = pbVar7[8];
        uVar8 = *(undefined1 *)
                 (**(int **)(piVar9[2] + 0x44) +
                  ((uint)*(ushort *)(pbVar7 + 10) + piVar9[10]) * 0x18 + 9);
      }
      else {
        *(undefined1 *)(piVar10 + 1) = 0;
        *(char *)((int)piVar10 + 5) = (char)*(undefined4 *)(pbVar7 + 8);
        uVar8 = *(undefined1 *)(*(int *)(*piVar9 + 0x3c) + *(int *)(pbVar7 + 8) * 8 + 6);
      }
      *(undefined1 *)((int)piVar10 + 6) = uVar8;
      *piVar10 = iVar4;
      if (((int)((uint)*(byte *)(*piVar5 + 5) << 0x1a) < 0) && ((*(byte *)(iVar4 + 5) & 0x18) != 0))
      {
        FUN_0c1aa380(*(undefined4 *)(piVar5[2] + 0x34),*piVar5,iVar4);
      }
      uVar6 = *(byte *)((int)piVar5 + 0x33) - 1;
LAB_0c1ae13e:
      pbVar7[0x10] = 0xff;
      pbVar7[0x11] = 0xff;
      pbVar7[0x12] = 0xff;
      pbVar7[0x13] = 0xff;
      pbVar7[0x14] = 0xff;
      pbVar7[0x15] = 0xff;
      pbVar7[0x16] = 0xff;
      pbVar7[0x17] = 0xff;
      *(uint *)(pbVar7 + 8) = uVar6;
      *pbVar7 = 10;
      return -1;
    }
  }
  return iVar12;
}


