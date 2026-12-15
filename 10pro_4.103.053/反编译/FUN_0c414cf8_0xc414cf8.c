// FUN_0c414cf8 @ 0xc414cf8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c414cf8(int param_1,undefined4 param_2,int *param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r6;
  int aiStack_1c [2];
  
  FUN_0c4148d0(aiStack_1c,param_3,0x2cbe600c);
  if (*(short *)((int)param_3 + 0xe) != 3) goto LAB_0c414e68;
  if (aiStack_1c[0] != param_3[2] + *param_3 * 0x20) {
    if ((int)((uint)*(ushort *)(aiStack_1c[0] + 0x1e) << 0x15) < 0) {
      unaff_r6 = (uint)*(ushort *)(aiStack_1c[0] + 0x1e) << 0x13;
      if (unaff_r6 < 0) {
        iVar2 = aiStack_1c[0] + 0x10;
      }
      else {
        iVar2 = *(int *)(aiStack_1c[0] + 0x18);
      }
      uVar1 = FUN_0c4ad35c(iVar2);
      *(undefined1 *)(param_1 + 0xe4) = uVar1;
    }
    else {
      FUN_0c45f594(1,_FUN_0c414ec0,0x2cc1c454);
    }
  }
  FUN_0c4148d0(aiStack_1c,param_3,0x2cd10710);
  if (*(short *)((int)param_3 + 0xe) != 3) goto LAB_0c414e68;
  if (aiStack_1c[0] != param_3[2] + *param_3 * 0x20) {
    if ((int)((uint)*(ushort *)(aiStack_1c[0] + 0x1e) << 0x1a) < 0) {
      *(short *)(param_1 + 0xe6) = (short)*(undefined4 *)(aiStack_1c[0] + 0x10);
    }
    else {
      FUN_0c45f594(1,_FUN_0c414ec0,0x2cc1c484);
    }
  }
  FUN_0c4148d0(aiStack_1c,param_3,0x2cc1c49c);
  if (*(short *)((int)param_3 + 0xe) != 3) goto LAB_0c414e68;
  if (aiStack_1c[0] != param_3[2] + *param_3 * 0x20) {
    if ((int)((uint)*(ushort *)(aiStack_1c[0] + 0x1e) << 0x1a) < 0) {
      *(short *)(param_1 + 0xe8) = (short)*(undefined4 *)(aiStack_1c[0] + 0x10);
    }
    else {
      FUN_0c45f594(1,_FUN_0c414ec0,0x2cc1c4a8);
    }
  }
  FUN_0c4148d0(aiStack_1c,param_3,0x2cc1c4c4);
  if (*(short *)((int)param_3 + 0xe) != 3) goto LAB_0c414e68;
  unaff_r6 = param_1 + 0xe4;
  if (aiStack_1c[0] != param_3[2] + *param_3 * 0x20) {
    if (-1 < (int)((uint)*(ushort *)(aiStack_1c[0] + 0x1e) << 0x15)) goto LAB_0c414e74;
    if ((int)((uint)*(ushort *)(aiStack_1c[0] + 0x1e) << 0x13) < 0) {
      iVar2 = aiStack_1c[0] + 0x10;
    }
    else {
      iVar2 = *(int *)(aiStack_1c[0] + 0x18);
    }
    FUN_0c4ac3a0(iVar2);
    uVar3 = FUN_0c4ad30c();
    *(char *)(param_1 + 0xed) = (char)uVar3;
    *(char *)(param_1 + 0xee) = (char)((uint)uVar3 >> 8);
    *(char *)(param_1 + 0xef) = (char)((uint)uVar3 >> 0x10);
  }
  do {
    FUN_0c4148d0(aiStack_1c,param_3,0x2cc1c4ec);
    if (*(short *)((int)param_3 + 0xe) == 3) {
      if (aiStack_1c[0] != param_3[2] + *param_3 * 0x20) {
        if ((int)((uint)*(ushort *)(aiStack_1c[0] + 0x1e) << 0x15) < 0) {
          if ((int)((uint)*(ushort *)(aiStack_1c[0] + 0x1e) << 0x13) < 0) {
            iVar2 = aiStack_1c[0] + 0x10;
          }
          else {
            iVar2 = *(int *)(aiStack_1c[0] + 0x18);
          }
          FUN_0c4ac3a0(iVar2);
          uVar3 = FUN_0c4ad30c();
          *(char *)(unaff_r6 + 6) = (char)uVar3;
          *(char *)(unaff_r6 + 7) = (char)((uint)uVar3 >> 8);
          *(char *)(unaff_r6 + 8) = (char)((uint)uVar3 >> 0x10);
        }
        else {
          FUN_0c45f594(1,_FUN_0c414ec0,0x2cc1c4f8);
        }
      }
      FUN_0c4148d0(aiStack_1c,param_3,0x2cc1c3d4);
      if (*(short *)((int)param_3 + 0xe) == 3) {
        if ((aiStack_1c[0] != param_3[2] + *param_3 * 0x20) &&
           (*(short *)(aiStack_1c[0] + 0x1e) == 9)) {
          *(undefined1 *)(param_1 + 0xe4) = 0;
        }
        return;
      }
    }
LAB_0c414e68:
    FUN_0ca3dfe4(0x2cc09220,0x437,0);
LAB_0c414e74:
    FUN_0c45f594(1,_FUN_0c414ec0,0x2cc1c4d0);
  } while( true );
}


