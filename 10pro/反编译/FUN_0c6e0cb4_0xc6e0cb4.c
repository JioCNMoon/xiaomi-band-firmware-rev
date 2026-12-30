// FUN_0c6e0cb4 @ 0xc6e0cb4  (thumb)

void FUN_0c6e0cb4(int param_1,int *param_2,uint param_3,float *param_4,char *param_5)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined1 uVar4;
  char cVar5;
  uint uVar6;
  byte bVar7;
  int iVar8;
  bool bVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  
  iVar8 = *param_2;
  uVar12 = FUN_0c67ddfc(*(undefined4 *)(*(int *)(iVar8 + 4) + (uint)*(ushort *)(iVar8 + 8) * 4 + -4)
                       );
  fusion_center_subscribe_all((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x3fe00000);
  uVar2 = FUN_0c67e40c();
  uVar12 = FUN_0c67ddfc(*(float *)(iVar8 + 0x40) * 10000.0);
  fusion_center_subscribe_all((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x3fe00000);
  iVar3 = FUN_0c67e40c();
  fVar11 = *(float *)(iVar8 + 0x18);
  bVar7 = *(byte *)(iVar8 + 0x17);
  if (-1 < iVar3 << 0x1f) {
    uVar6 = (int)uVar2 % 6 & 0xff;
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
  bVar1 = *(byte *)(iVar8 + 0x16);
  cVar5 = *(char *)(iVar8 + 0x14);
  if (bVar1 == 2) {
    if ((int)uVar2 < (int)(uint)*(byte *)(param_1 + 0x58)) {
LAB_0c6e0e24:
      if ((int)uVar2 < 0x65) {
        uVar6 = uVar2;
        if ((int)uVar2 < 0x41) {
          uVar6 = 0x41;
        }
        fVar10 = (float)(longlong)(int)uVar6;
      }
      else {
        fVar10 = 100.0;
      }
      *param_4 = fVar10;
      cVar5 = '\x05';
LAB_0c6e0e3e:
      *param_5 = cVar5;
      goto LAB_0c6e0db2;
    }
    if ((-1 < (int)((uint)*(byte *)(param_1 + 0x5f) << 0x1e)) || (cVar5 == '\0')) goto LAB_0c6e0e9a;
    uVar4 = 0x15;
    *param_4 = (float)bVar7;
    *param_5 = '\x02';
  }
  else {
    if (bVar1 < 3) {
      if (bVar1 != 0) {
        if ((int)uVar2 < (int)(uint)*(byte *)(param_1 + 0x58)) {
          if ((-1 < (int)((uint)*(byte *)(param_1 + 0x5f) << 0x1f)) || (cVar5 == '\0'))
          goto LAB_0c6e0ebc;
          *param_4 = (float)bVar7;
          *param_5 = '\x02';
          uVar4 = 0xc;
          goto LAB_0c6e0e62;
        }
        goto LAB_0c6e0e24;
      }
      if ((param_3 < *(byte *)(param_1 + 0x59)) || (cVar5 != '\0')) goto LAB_0c6e0db2;
      if ((int)uVar2 < 0x65) {
        uVar6 = uVar2;
        if ((int)uVar2 < 0x41) {
          uVar6 = 0x41;
        }
        fVar10 = (float)(longlong)(int)uVar6;
      }
      else {
        fVar10 = 100.0;
      }
      *param_4 = fVar10;
      *param_5 = '\x05';
      if ((int)uVar2 < (int)(uint)*(byte *)(param_1 + 0x58)) {
LAB_0c6e0eda:
        uVar4 = 2;
        goto LAB_0c6e0e62;
      }
    }
    else {
      if (bVar1 == 0xc) {
        if ((int)uVar2 < (int)(uint)*(byte *)(param_1 + 0x58)) {
          if (cVar5 == '\0') goto LAB_0c6e0ebc;
LAB_0c6e0eea:
          cVar5 = '\x02';
          *param_4 = (float)bVar7;
          goto LAB_0c6e0e3e;
        }
      }
      else {
        if (bVar1 != 0x15) goto LAB_0c6e0db2;
        if ((int)uVar2 < (int)(uint)*(byte *)(param_1 + 0x58)) {
LAB_0c6e0ebc:
          if ((int)uVar2 < 0x65) {
            uVar6 = uVar2;
            if ((int)uVar2 < 0x41) {
              uVar6 = 0x41;
            }
            fVar10 = (float)(longlong)(int)uVar6;
          }
          else {
            fVar10 = 100.0;
          }
          *param_4 = fVar10;
          *param_5 = '\x05';
          goto LAB_0c6e0eda;
        }
        if (cVar5 != '\0') goto LAB_0c6e0eea;
      }
LAB_0c6e0e9a:
      if ((int)uVar2 < 0x65) {
        uVar6 = uVar2;
        if ((int)uVar2 < 0x41) {
          uVar6 = 0x41;
        }
        fVar10 = (float)(longlong)(int)uVar6;
      }
      else {
        fVar10 = 100.0;
      }
      *param_4 = fVar10;
      *param_5 = '\x05';
    }
    uVar4 = 1;
  }
LAB_0c6e0e62:
  *(undefined1 *)(iVar8 + 0x16) = uVar4;
LAB_0c6e0db2:
  cVar5 = *param_5;
  bVar9 = cVar5 == '\x05';
  if (bVar9) {
    cVar5 = (0.0 < *param_4) * (char)(int)*param_4;
  }
  if (bVar9) {
    *(char *)(iVar8 + 0x17) = cVar5;
  }
  if ((((*(char *)(iVar8 + 0x16) == '\0') && ((int)((uint)*(byte *)(param_1 + 0x5f) << 0x1d) < 0))
      && (*(byte *)(param_1 + 0x5a) <= param_3)) &&
     ((5 < *(byte *)(iVar8 + 0x15) || ((int)fVar11 != 0)))) {
    if ((int)uVar2 < (int)(uint)*(byte *)(param_1 + 0x58)) {
      if ((uVar2 != ((int)uVar2 / 3) * 3) && ((int)fVar11 == 0)) {
        return;
      }
      uVar6 = uVar2 & 3;
      if ((int)uVar2 < 1) {
        uVar6 = -(-uVar2 & 3);
      }
    }
    else {
      uVar6 = uVar2 & 3;
    }
    *param_4 = (float)(longlong)(int)(uVar6 + 0x61);
    *param_5 = '\x01';
  }
  return;
}


