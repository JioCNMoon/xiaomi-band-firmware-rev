// FUN_0c3d8980 @ 0xc3d8980  (thumb)

void FUN_0c3d8980(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  short sVar3;
  ushort uVar4;
  uint uVar5;
  int unaff_r4;
  uint *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  int unaff_r11;
  
code_r0x0c3d8980:
  FUN_0c06b0e8(param_1,0x2c752cbf,param_3,param_4);
LAB_0c3d8986:
  if ((**(char **)(unaff_r7 + 0x24) == ';') &&
     (*(int *)(unaff_r7 + 0x18) = (int)*(char *)(unaff_r8 + 0x14),
     unaff_r9 < *(ushort *)(unaff_r4 + 0x2c))) {
    *(short *)(*(int *)(unaff_r7 + 0x20) + 0x3c) = (short)*(undefined4 *)(unaff_r7 + 0x18);
  }
  *(byte *)unaff_r5 = (byte)*unaff_r5 & 0x1f;
  uVar5 = *unaff_r5 & 0xffe003ff | (*(ushort *)(unaff_r11 + 0xc) & 0x7ff) << 10;
  *unaff_r5 = uVar5;
  *(ushort *)((int)unaff_r5 + 2) =
       (ushort)(uVar5 >> 0x10) & 0x1f | (ushort)((*(ushort *)(unaff_r11 + 0xe) & 0x7ff) << 5);
  *(byte *)unaff_r5 = (byte)*unaff_r5 & 0xe0 | *(byte *)(unaff_r11 + 8) & 0x1f;
  unaff_r5[1] = *(uint *)(*(int *)(unaff_r11 + 0x10) + unaff_r10 * 8);
  uVar5 = *(uint *)(*(int *)(unaff_r11 + 0x10) + unaff_r10 * 8 + 4);
LAB_0c3d8960:
  unaff_r5[2] = uVar5;
  do {
    ingore_call_or_msg(*(undefined4 *)(unaff_r7 + 0x14),unaff_r5);
    unaff_r9 = unaff_r9 + 1;
    *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 1;
    *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + 8;
    if ((*(uint *)(unaff_r7 + 8) <= unaff_r9) || (*(ushort *)(unaff_r4 + 0x2c) <= unaff_r9)) {
LAB_0c3d86ac:
      if (*(int *)(unaff_r7 + 0x10) == 1) {
        sVar3 = 0;
      }
      else {
        uVar1 = (ushort)*(char *)(unaff_r8 + 0x15);
        uVar4 = ((short)unaff_r6 + -1) * uVar1 +
                (short)unaff_r6 * (short)*(undefined4 *)(unaff_r7 + 0xc);
        uVar5 = (uint)uVar4;
        iVar2 = *(int *)(unaff_r7 + 0x18) + *(int *)(unaff_r7 + 0x1c);
        if (*(int *)(unaff_r7 + 0x10) == 2) {
          if (*(int *)(unaff_r7 + 0x1c) != 0) {
            uVar5 = uVar5 + uVar1 & 0xffff;
          }
          iVar2 = uVar5 + iVar2;
          sVar3 = (short)((int)(short)iVar2 - (iVar2 * 0x10000 >> 0x1f) >> 1);
        }
        else {
          if (*(int *)(unaff_r7 + 0x1c) != 0) {
            uVar4 = uVar4 + uVar1;
          }
          sVar3 = uVar4 + (short)iVar2;
        }
      }
      *(short *)(unaff_r4 + 0x28) = -sVar3;
      FUN_0c3be27c();
      return;
    }
    iVar2 = *(int *)(*(int *)(unaff_r7 + 0x20) + 0x38);
    *(int *)(unaff_r7 + 0x14) = iVar2;
    if (iVar2 == 0) goto LAB_0c3d86ac;
    unaff_r5 = *(uint **)(iVar2 + 0x24);
    if ((unaff_r5[2] == 0) || (FUN_0c1c1c88(unaff_r5), unaff_r9 < *(ushort *)(unaff_r4 + 0x2c))) {
      *(undefined2 *)(*(int *)(unaff_r7 + 0x20) + 0x3c) = 0;
    }
    if (*(uint *)(unaff_r7 + 4) != unaff_r9) break;
    iVar2 = FUN_0c3de648(*(undefined4 *)(unaff_r4 + 0xd0),*(undefined4 *)(unaff_r4 + 200),
                         *(uint *)(unaff_r8 + 0x18) | (*(byte *)(unaff_r4 + 0xdc) & 0xf) << 0x13);
    if (iVar2 == 0) {
      FUN_0c06b0e8(3,0x2c752c9b,0x2c69dc67,0x2c753bbe);
      return;
    }
    *(byte *)unaff_r5 = (byte)*unaff_r5 & 0x1f;
    uVar5 = *unaff_r5 & 0xffe003ff | (*(ushort *)(iVar2 + 0xc) & 0x7ff) << 10;
    *unaff_r5 = uVar5;
    *(ushort *)((int)unaff_r5 + 2) =
         (ushort)(uVar5 >> 0x10) & 0x1f | (ushort)((*(ushort *)(iVar2 + 0xe) & 0x7ff) << 5);
    *(byte *)unaff_r5 = (byte)*unaff_r5 & 0xe0 | *(byte *)(iVar2 + 8) & 0x1f;
    unaff_r5[1] = *(uint *)(iVar2 + 0x10);
    unaff_r5[2] = *(uint *)(iVar2 + 0x14);
    *(int *)(unaff_r7 + 0x1c) = (int)*(short *)(iVar2 + 0xc);
  } while( true );
  if ((**(char **)(unaff_r7 + 0x24) != ' ') && ((int)unaff_r9 < unaff_r6)) goto LAB_0c3d8964;
  *unaff_r5 = *unaff_r5 & 0x300;
  uVar5 = 0;
  unaff_r5[1] = 0;
  goto LAB_0c3d8960;
LAB_0c3d8964:
  unaff_r10 = (uint)(byte)(**(char **)(unaff_r7 + 0x24) - 0x30);
  if (*(byte *)(unaff_r11 + 9) <= unaff_r10) goto code_r0x0c3d8974;
  goto LAB_0c3d8986;
code_r0x0c3d8974:
  unaff_r10 = *(byte *)(unaff_r11 + 9) - 1 & 0xff;
  param_1 = 3;
  param_4 = 0x2c753bbe;
  param_3 = 0x2c69dc67;
  goto code_r0x0c3d8980;
}


