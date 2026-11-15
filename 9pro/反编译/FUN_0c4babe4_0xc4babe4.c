//  @ 0xc4babe4  (thumb)

void FUN_0c4babe4(uint *param_1,int *param_2,uint param_3,int param_4,int param_5)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined1 uVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  
  uVar8 = 0;
  fVar11 = 100.0;
  do {
    if (*param_1 <= uVar8) {
      return;
    }
    iVar9 = uVar8 * 0x44 + *param_2;
    uVar13 = func_0x0c486028(*(undefined4 *)
                              (*(int *)(iVar9 + 4) + (*(ushort *)(iVar9 + 8) + 0x3fffffff) * 4));
    func_0x0c485d6c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x3fe00000);
    uVar3 = func_0x0c486638();
    uVar13 = func_0x0c486028(*(float *)(iVar9 + 0x40) * 10000.0);
    func_0x0c485d6c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x3fe00000);
    iVar4 = func_0x0c486638();
    fVar12 = *(float *)(iVar9 + 0x18);
    bVar7 = *(byte *)(iVar9 + 0x17);
    if (-1 < iVar4 << 0x1f) {
      uVar6 = (int)uVar3 % 6 & 0xff;
      if (uVar6 == 1) {
        if (bVar7 < 99) {
          if (bVar7 < 0x3f) {
            bVar7 = 0x3f;
          }
          bVar7 = bVar7 + 2;
        }
        else {
          bVar7 = 100;
        }
      }
      if (uVar6 - 2 < 2) {
        if (bVar7 < 0x66) {
          if (bVar7 < 0x42) {
            bVar7 = 0x42;
          }
          bVar7 = bVar7 - 1;
        }
        else {
          bVar7 = 100;
        }
      }
      if (uVar6 - 4 < 2) {
        if (bVar7 < 100) {
          if (bVar7 < 0x40) {
            bVar7 = 0x40;
          }
          bVar7 = bVar7 + 1;
        }
        else {
          bVar7 = 100;
        }
      }
    }
    bVar1 = *(byte *)(iVar9 + 0x16);
    cVar2 = *(char *)(iVar9 + 0x14);
    if (bVar1 == 2) {
      iVar4 = uVar8 * 4;
      if ((int)uVar3 < (int)(uint)(byte)param_1[0x11]) {
LAB_0c4bad92:
        fVar10 = fVar11;
        if ((int)uVar3 < 0x65) {
          uVar6 = uVar3;
          if ((int)uVar3 < 0x41) {
            uVar6 = 0x41;
          }
          fVar10 = (float)(longlong)(int)uVar6;
        }
        *(float *)(uVar8 * 4 + param_4) = fVar10;
        *(undefined1 *)(param_5 + uVar8) = 5;
        goto LAB_0c4bad14;
      }
      if ((-1 < (int)((uint)*(byte *)((int)param_1 + 0x4b) << 0x1e)) || (cVar2 == '\0'))
      goto LAB_0c4bae14;
      *(float *)(iVar4 + param_4) = (float)bVar7;
      uVar5 = 0x15;
      *(undefined1 *)(param_5 + uVar8) = 2;
LAB_0c4badd2:
      *(undefined1 *)(iVar9 + 0x16) = uVar5;
    }
    else {
      if (bVar1 < 3) {
        if (bVar1 != 0) {
          iVar4 = uVar8 * 4;
          if ((int)uVar3 < (int)(uint)(byte)param_1[0x11]) {
            if ((-1 < (int)((uint)*(byte *)((int)param_1 + 0x4b) << 0x1f)) || (cVar2 == '\0'))
            goto LAB_0c4bae36;
            *(float *)(iVar4 + param_4) = (float)bVar7;
            *(undefined1 *)(param_5 + uVar8) = 2;
            uVar5 = 0xc;
            goto LAB_0c4badd2;
          }
          goto LAB_0c4bad92;
        }
        if ((param_3 < *(byte *)((int)param_1 + 0x45)) || (cVar2 != '\0')) goto LAB_0c4bad14;
        fVar10 = fVar11;
        if ((int)uVar3 < 0x65) {
          uVar6 = uVar3;
          if ((int)uVar3 < 0x41) {
            uVar6 = 0x41;
          }
          fVar10 = (float)(longlong)(int)uVar6;
        }
        *(float *)(param_4 + uVar8 * 4) = fVar10;
        *(undefined1 *)(param_5 + uVar8) = 5;
        if ((int)uVar3 < (int)(uint)(byte)param_1[0x11]) goto LAB_0c4bae54;
LAB_0c4bacf8:
        uVar5 = 1;
        goto LAB_0c4badd2;
      }
      if (bVar1 == 0xc) {
        iVar4 = uVar8 << 2;
        if ((int)(uint)(byte)param_1[0x11] <= (int)uVar3) goto LAB_0c4bae14;
        if (cVar2 == '\0') goto LAB_0c4bae36;
LAB_0c4bae68:
        *(float *)(uVar8 * 4 + param_4) = (float)bVar7;
        *(undefined1 *)(param_5 + uVar8) = 2;
      }
      else if (bVar1 == 0x15) {
        iVar4 = uVar8 << 2;
        if ((int)uVar3 < (int)(uint)(byte)param_1[0x11]) {
LAB_0c4bae36:
          fVar10 = fVar11;
          if ((int)uVar3 < 0x65) {
            uVar6 = uVar3;
            if ((int)uVar3 < 0x41) {
              uVar6 = 0x41;
            }
            fVar10 = (float)(longlong)(int)uVar6;
          }
          *(float *)(iVar4 + param_4) = fVar10;
          *(undefined1 *)(param_5 + uVar8) = 5;
LAB_0c4bae54:
          uVar5 = 2;
          goto LAB_0c4badd2;
        }
        if (cVar2 != '\0') goto LAB_0c4bae68;
LAB_0c4bae14:
        fVar10 = fVar11;
        if ((int)uVar3 < 0x65) {
          uVar6 = uVar3;
          if ((int)uVar3 < 0x41) {
            uVar6 = 0x41;
          }
          fVar10 = (float)(longlong)(int)uVar6;
        }
        *(float *)(iVar4 + param_4) = fVar10;
        *(undefined1 *)(param_5 + uVar8) = 5;
        goto LAB_0c4bacf8;
      }
    }
LAB_0c4bad14:
    if (*(char *)(param_5 + uVar8) == '\x05') {
      fVar10 = *(float *)(param_4 + uVar8 * 4);
      *(char *)(iVar9 + 0x17) = (0.0 < fVar10) * (char)(int)fVar10;
    }
    if ((((*(char *)(iVar9 + 0x16) == '\0') &&
         ((int)((uint)*(byte *)((int)param_1 + 0x4b) << 0x1d) < 0)) &&
        (*(byte *)((int)param_1 + 0x46) <= param_3)) &&
       ((5 < *(byte *)(iVar9 + 0x15) || ((int)fVar12 != 0)))) {
      if ((int)uVar3 < (int)(uint)(byte)param_1[0x11]) {
        if ((uVar3 != ((int)uVar3 / 3) * 3) && ((int)fVar12 == 0)) goto LAB_0c4bad7c;
        uVar6 = uVar3 & 3;
        if ((int)uVar3 < 1) {
          uVar6 = -(-uVar3 & 3);
        }
        *(float *)(param_4 + uVar8 * 4) = (float)(longlong)(int)(uVar6 + 0x61);
      }
      else {
        *(float *)(param_4 + uVar8 * 4) = (float)(longlong)(int)((uVar3 & 3) + 0x61);
      }
      *(undefined1 *)(param_5 + uVar8) = 1;
    }
LAB_0c4bad7c:
    uVar8 = uVar8 + 1;
  } while( true );
}


