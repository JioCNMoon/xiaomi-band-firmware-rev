// FUN_0c73fdbc @ 0xc73fdbc  (thumb)

int FUN_0c73fdbc(int param_1,int param_2,byte *param_3,uint param_4)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  ushort uVar5;
  int iVar6;
  int unaff_r4;
  byte *unaff_r5;
  int unaff_r6;
  int unaff_r9;
  int in_r12;
  uint uVar7;
  byte *pbVar8;
  
code_r0x0c73fdbc:
  pbVar8 = param_3 + in_r12;
  if (param_4 != 2) goto LAB_0c73fd18;
  if (*(ushort *)(param_3 + 2) < 0x30) {
    param_1 = 1;
  }
  else if (param_1 == 0) {
    *(ushort *)(unaff_r4 + 0x34) = *(ushort *)(param_3 + 2);
  }
LAB_0c73fcae:
  if ((unaff_r5 <= pbVar8) || (param_4 = (uint)pbVar8[1], unaff_r5 < pbVar8 + param_4)) {
    if (param_2 != 0) {
      return param_1;
    }
    iVar6 = unaff_r6 * 0x2c + unaff_r4;
    cVar2 = *(char *)(unaff_r4 + 0x21);
    cVar3 = *(char *)(iVar6 + 0x21);
    if (cVar3 != cVar2) {
      if ((*(byte *)(unaff_r4 + 0x20) & 1) != 0) {
        *(char *)(iVar6 + 0x21) = cVar2;
        *(ushort *)(iVar6 + 0x36) = *(ushort *)(iVar6 + 0x36) | 8;
        return param_1;
      }
      if (cVar3 != '\0') {
        if (cVar3 == '\x03') {
          if (cVar2 != '\0') goto LAB_0c73fedc;
          *(byte *)(unaff_r4 + 0x20) = *(byte *)(unaff_r4 + 0x20) | 1;
        }
        *(char *)(iVar6 + 0x21) = cVar2;
        *(ushort *)(unaff_r6 * 0x2c + unaff_r4 + 0x36) = *(ushort *)(iVar6 + 0x36) | 8;
        return 1;
      }
    }
LAB_0c73fedc:
    *(char *)(unaff_r4 + 0x4d) = cVar3;
    *(char *)(unaff_r4 + 0x21) = cVar3;
    return param_1;
  }
  bVar1 = *pbVar8;
  uVar7 = (bVar1 & 0xffffff7f) - 1;
  uVar5 = (ushort)(unaff_r9 << (uVar7 & 0xff)) | *(ushort *)(unaff_r4 + 0x36);
  *(ushort *)(unaff_r4 + 0x36) = uVar5;
  param_3 = pbVar8;
  switch(uVar7) {
  case 0:
    goto code_r0x0c73fdb8;
  case 1:
    in_r12 = param_4 + 2;
    *(undefined2 *)(unaff_r4 + 0x3a) = *(undefined2 *)(pbVar8 + 2);
LAB_0c73fd18:
    pbVar8 = param_3 + in_r12;
    goto LAB_0c73fcae;
  case 2:
    pbVar8 = pbVar8 + param_4 + 2;
    goto LAB_0c73fcae;
  case 3:
    if (param_4 == 9) {
      bVar1 = pbVar8[2];
      bVar4 = *(byte *)(unaff_r4 + 0x21);
      if (bVar1 == bVar4) {
        *(byte *)(unaff_r4 + 0x4d) = bVar1;
        *(byte *)(unaff_r4 + 0x21) = bVar1;
        if (bVar1 == 3) {
LAB_0c73fd7a:
          uVar7 = (uint)pbVar8[3];
          if (0x3e < uVar7 - 1) {
            uVar7 = 0x3f;
          }
          *(short *)(unaff_r4 + 0x18) = (short)uVar7;
          *(byte *)(unaff_r4 + 0x22) = pbVar8[4];
          *(undefined2 *)(unaff_r4 + 0x1a) = *(undefined2 *)(pbVar8 + 5);
          *(undefined2 *)(unaff_r4 + 0x1c) = *(undefined2 *)(pbVar8 + 7);
        }
        else if (bVar1 == 4) {
          *(undefined1 *)(unaff_r4 + 0x22) = 0;
          *(undefined4 *)(unaff_r4 + 0x18) = 0;
          *(undefined2 *)(unaff_r4 + 0x1c) = 0;
        }
        else if (bVar1 == 0) goto LAB_0c73ffb8;
        uVar5 = *(ushort *)(pbVar8 + 9);
        if (0xfe55 < uVar5) {
          uVar5 = 0xfe56;
        }
        if (*(ushort *)(unaff_r4 + 0x1e) < uVar5) {
          param_1 = 1;
          param_2 = param_1;
          pbVar8 = pbVar8 + 0xb;
        }
        else {
          param_1 = 0;
          *(ushort *)(unaff_r4 + 0x1e) = uVar5;
          param_2 = 1;
          pbVar8 = pbVar8 + 0xb;
        }
      }
      else {
        if ((*(byte *)(unaff_r4 + 0x20) & 1) != 0) {
          iVar6 = unaff_r6 * 0x2c + unaff_r4;
          *(byte *)(iVar6 + 0x21) = bVar4;
          *(ushort *)(iVar6 + 0x36) = uVar5 | 8;
          return 2;
        }
        if (bVar1 == 0) {
          *(undefined1 *)(unaff_r4 + 0x4d) = 0;
          *(undefined1 *)(unaff_r4 + 0x21) = 0;
LAB_0c73ffb8:
          param_2 = 1;
          param_1 = 0;
          pbVar8 = pbVar8 + 0xb;
        }
        else {
          if (bVar1 == 3) {
            if (bVar4 != 0) {
              *(undefined1 *)(unaff_r4 + 0x4d) = 3;
              *(undefined1 *)(unaff_r4 + 0x21) = 3;
              goto LAB_0c73fd7a;
            }
            *(undefined1 *)(unaff_r4 + 0x21) = 0;
            *(byte *)(unaff_r4 + 0x20) = *(byte *)(unaff_r4 + 0x20) | 1;
          }
          param_2 = 1;
          param_1 = 1;
          *(ushort *)(unaff_r4 + 0x36) = uVar5 | 8;
          pbVar8 = pbVar8 + 0xb;
        }
      }
      goto LAB_0c73fcae;
    }
    break;
  case 4:
    if (param_4 == 1) {
      if (*(char *)(unaff_r4 + 0x21) != '\0') {
        *(byte *)(unaff_r4 + 0x40) = pbVar8[2];
      }
      pbVar8 = pbVar8 + 3;
      goto LAB_0c73fcae;
    }
    break;
  default:
    if ((bVar1 & 0x80) == 0) {
      return 3;
    }
    break;
  case 6:
    if (param_4 != 2) break;
    if (*(char *)(unaff_r4 + 0x21) != '\0') {
      *(undefined2 *)(unaff_r4 + 0x18) = *(undefined2 *)(pbVar8 + 2);
    }
    pbVar8 = pbVar8 + 4;
    goto LAB_0c73fcae;
  }
  pbVar8 = pbVar8 + param_4 + 2;
  goto LAB_0c73fcae;
code_r0x0c73fdb8:
  in_r12 = param_4 + 2;
  goto code_r0x0c73fdbc;
}


