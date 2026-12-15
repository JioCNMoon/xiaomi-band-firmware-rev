// FUN_0c414c18 @ 0xc414c18  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c414c18(undefined4 param_1,int param_2,int *param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  int aiStack_3c [2];
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [4];
  int aiStack_1c [2];
  
  FUN_0c4148d0(aiStack_1c,param_3,0x2cbdacdc);
  puVar5 = (undefined4 *)(uint)*(ushort *)((int)param_3 + 0xe);
  if (puVar5 != (undefined4 *)0x3) goto LAB_0c414cd6;
  if (aiStack_1c[0] != param_3[2] + *param_3 * 0x20) {
    uVar6 = (uint)*(ushort *)(aiStack_1c[0] + 0x1e);
    if ((int)(uVar6 << 0x15) < 0) {
      if ((int)(uVar6 << 0x13) < 0) {
        iVar2 = aiStack_1c[0] + 0x10;
      }
      else {
        iVar2 = *(int *)(aiStack_1c[0] + 0x18);
      }
      uVar7 = FUN_0c4abaac(iVar2);
      iVar2 = FUN_0c43edd8(param_1,uVar7);
    }
    else {
      if (-1 < (int)(uVar6 << 0x1a)) {
        FUN_0c45f594(1,0x2cc1c43c,0x2cc1c34c);
        goto LAB_0c414c58;
      }
      iVar2 = FUN_0c43edd8(param_1,*(undefined4 *)(aiStack_1c[0] + 0x10));
    }
    if (0 < iVar2) {
      func_0x0c596690(param_2,iVar2,0x50000);
    }
  }
LAB_0c414c58:
  FUN_0c4148d0(aiStack_1c,param_3,0x2cbf4c18);
  puVar5 = (undefined4 *)(uint)*(ushort *)((int)param_3 + 0xe);
  if (puVar5 == (undefined4 *)0x3) {
    if ((aiStack_1c[0] != param_3[2] + *param_3 * 0x20) && (*(short *)(aiStack_1c[0] + 0x1e) == 10))
    {
      func_0x0c5975b8(param_2,0,0x20000);
      (*(code *)0x2c54a5)(param_2,0,0x20000);
      return;
    }
    return;
  }
LAB_0c414cd6:
  piVar4 = (int *)0x0;
  uVar7 = 0xc414ce3;
  iVar2 = FUN_0ca3dfe4(0x2cc09220,0x437);
  *puVar5 = piVar4;
  puVar5[1] = puVar5;
  puVar5[2] = param_2;
  uRamf0402b0b = 0xf0402b03;
  uStack_34 = 0xf0402b03;
  piRamf0402b03 = piVar4;
  puRamf0402b07 = puVar5;
  uRamf0402b0f = param_1;
  uStack_30 = param_1;
  iStack_2c = param_2;
  puStack_28 = auStack_20;
  uStack_24 = uVar7;
  FUN_0c4148d0(aiStack_3c,piVar4,0x2cbe600c);
  if (*(short *)((int)piVar4 + 0xe) != 3) goto LAB_0c414e68;
  if (aiStack_3c[0] != piVar4[2] + *piVar4 * 0x20) {
    if ((int)((uint)*(ushort *)(aiStack_3c[0] + 0x1e) << 0x15) < 0) {
      param_2 = (uint)*(ushort *)(aiStack_3c[0] + 0x1e) << 0x13;
      if (param_2 < 0) {
        iVar3 = aiStack_3c[0] + 0x10;
      }
      else {
        iVar3 = *(int *)(aiStack_3c[0] + 0x18);
      }
      uVar1 = FUN_0c4ad35c(iVar3);
      *(undefined1 *)(iVar2 + 0xe4) = uVar1;
    }
    else {
      FUN_0c45f594(1,_FUN_0c414ec0,0x2cc1c454);
    }
  }
  FUN_0c4148d0(aiStack_3c,piVar4,0x2cd10710);
  if (*(short *)((int)piVar4 + 0xe) != 3) goto LAB_0c414e68;
  if (aiStack_3c[0] != piVar4[2] + *piVar4 * 0x20) {
    if ((int)((uint)*(ushort *)(aiStack_3c[0] + 0x1e) << 0x1a) < 0) {
      *(short *)(iVar2 + 0xe6) = (short)*(undefined4 *)(aiStack_3c[0] + 0x10);
    }
    else {
      FUN_0c45f594(1,_FUN_0c414ec0,0x2cc1c484);
    }
  }
  FUN_0c4148d0(aiStack_3c,piVar4,0x2cc1c49c);
  if (*(short *)((int)piVar4 + 0xe) != 3) goto LAB_0c414e68;
  if (aiStack_3c[0] != piVar4[2] + *piVar4 * 0x20) {
    if ((int)((uint)*(ushort *)(aiStack_3c[0] + 0x1e) << 0x1a) < 0) {
      *(short *)(iVar2 + 0xe8) = (short)*(undefined4 *)(aiStack_3c[0] + 0x10);
    }
    else {
      FUN_0c45f594(1,_FUN_0c414ec0,0x2cc1c4a8);
    }
  }
  FUN_0c4148d0(aiStack_3c,piVar4,0x2cc1c4c4);
  if (*(short *)((int)piVar4 + 0xe) != 3) goto LAB_0c414e68;
  param_2 = iVar2 + 0xe4;
  if (aiStack_3c[0] != piVar4[2] + *piVar4 * 0x20) {
    if (-1 < (int)((uint)*(ushort *)(aiStack_3c[0] + 0x1e) << 0x15)) goto LAB_0c414e74;
    if ((int)((uint)*(ushort *)(aiStack_3c[0] + 0x1e) << 0x13) < 0) {
      iVar3 = aiStack_3c[0] + 0x10;
    }
    else {
      iVar3 = *(int *)(aiStack_3c[0] + 0x18);
    }
    FUN_0c4ac3a0(iVar3);
    uVar7 = FUN_0c4ad30c();
    *(char *)(iVar2 + 0xed) = (char)uVar7;
    *(char *)(iVar2 + 0xee) = (char)((uint)uVar7 >> 8);
    *(char *)(iVar2 + 0xef) = (char)((uint)uVar7 >> 0x10);
  }
  do {
    FUN_0c4148d0(aiStack_3c,piVar4,0x2cc1c4ec);
    if (*(short *)((int)piVar4 + 0xe) == 3) {
      if (aiStack_3c[0] != piVar4[2] + *piVar4 * 0x20) {
        if ((int)((uint)*(ushort *)(aiStack_3c[0] + 0x1e) << 0x15) < 0) {
          if ((int)((uint)*(ushort *)(aiStack_3c[0] + 0x1e) << 0x13) < 0) {
            iVar3 = aiStack_3c[0] + 0x10;
          }
          else {
            iVar3 = *(int *)(aiStack_3c[0] + 0x18);
          }
          FUN_0c4ac3a0(iVar3);
          uVar7 = FUN_0c4ad30c();
          *(char *)(param_2 + 6) = (char)uVar7;
          *(char *)(param_2 + 7) = (char)((uint)uVar7 >> 8);
          *(char *)(param_2 + 8) = (char)((uint)uVar7 >> 0x10);
        }
        else {
          FUN_0c45f594(1,_FUN_0c414ec0,0x2cc1c4f8);
        }
      }
      FUN_0c4148d0(aiStack_3c,piVar4,0x2cc1c3d4);
      if (*(short *)((int)piVar4 + 0xe) == 3) {
        if ((aiStack_3c[0] != piVar4[2] + *piVar4 * 0x20) && (*(short *)(aiStack_3c[0] + 0x1e) == 9)
           ) {
          *(undefined1 *)(iVar2 + 0xe4) = 0;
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


