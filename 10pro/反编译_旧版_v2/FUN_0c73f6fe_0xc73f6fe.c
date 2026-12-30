// FUN_0c73f6fe @ 0xc73f6fe  (FUN_0c3a2658)

short FUN_0c73f6fe(int *param_1,ushort *param_2,int param_3,int param_4)

{
  char cVar1;
  short sVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  
  uVar3 = *param_2;
  cVar1 = *(char *)((int)param_1 + param_3 * 0x2c + 0x21);
  if (*(short *)((int)param_1 + param_4 * param_3 + 0x34) != 0x2a0) {
    uVar3 = uVar3 | 1;
  }
  if (cVar1 == '\x03') {
    iVar5 = *param_1;
    uVar4 = (uint)*(byte *)(iVar5 + 0x19);
    if ((int)(uVar4 << 0x1c) < 0) goto LAB_0c73f77a;
LAB_0c73f7dc:
    *(undefined1 *)((int)param_1 + param_3 * 0x2c + 0x21) = 0;
  }
  else {
    if (cVar1 == '\x04') {
      iVar5 = *param_1;
      uVar4 = (uint)*(byte *)(iVar5 + 0x19);
      if (-1 < (int)(uVar4 << 0x1b)) goto LAB_0c73f7dc;
LAB_0c73f77a:
      uVar8 = uVar3 | 8;
      if ((char)param_1[param_3 * 0xb + 0x10] != '\x01') {
        uVar8 = uVar3 | 0x18;
      }
      uVar3 = *(ushort *)(param_1 + param_3 * 0xb + 6);
      if (-1 < (int)(uVar4 << 0x1a)) {
        uVar8 = uVar8 & 0xffef;
      }
      if (0x3f < uVar3) {
        uVar8 = uVar8 | 0x40;
      }
      uVar6 = *(byte *)(iVar5 + 0x1a) & 1;
      if ((*(byte *)(iVar5 + 0x1a) & 1) == 0) {
        if (0x3e < uVar3) {
          uVar3 = 0x3f;
        }
        uVar7 = uVar8 & 0x10;
        *(ushort *)(param_1 + param_3 * 0xb + 6) = uVar3;
        uVar8 = uVar8 & 0xffbf;
      }
      else {
        uVar7 = uVar8 & 0x10;
        uVar6 = uVar8 & 0x40;
      }
      goto LAB_0c73f738;
    }
    if (cVar1 != '\0') {
      uVar7 = uVar3 & 0x10;
      uVar8 = uVar3;
      uVar6 = uVar3 & 0x40;
      goto LAB_0c73f738;
    }
  }
  uVar7 = 0;
  uVar8 = uVar3 & 0xffaf;
  uVar6 = uVar7;
LAB_0c73f738:
  sVar2 = (uVar8 & 1) * 4;
  if ((uVar8 & 2) != 0) {
    sVar2 = sVar2 + 4;
  }
  if ((uVar8 & 8) != 0) {
    sVar2 = sVar2 + 0xb;
  }
  if (uVar7 != 0) {
    sVar2 = sVar2 + 3;
  }
  if (uVar6 != 0) {
    sVar2 = sVar2 + 4;
  }
  *(ushort *)((int)param_1 + param_3 * 0x2c + 0x36) = uVar8 & 0xffdf;
  *param_2 = uVar8 & 0xffdf;
  return sVar2;
}


