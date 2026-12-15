// FUN_0ca2a390 @ 0xca2a390  (thumb)

int FUN_0ca2a390(undefined4 param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined1 uStack_1c;
  
  iStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  iStack_20 = 0;
  uStack_1c = 1;
  uStack_34 = param_1;
  iVar3 = FUN_0ca0fa00(&uStack_34);
  iVar2 = iStack_30;
  if (iVar3 < 0) goto LAB_0ca2a3d2;
  if (iStack_30 == 0) {
    FUN_0ca3dfe4(0x2ccfa0e4,0x54,0);
LAB_0ca2a47e:
    iVar3 = -0x26;
  }
  else {
    uVar1 = *(ushort *)(iStack_30 + 0x10);
    uVar4 = uVar1 & 0xf;
    if (uVar4 == 3) {
      if (*(int *)(iStack_30 + 0x14) == 0) {
        if (*(int *)(iStack_30 + 8) == 0) {
          iVar3 = -6;
        }
        else {
          iVar3 = -0x27;
        }
      }
      else {
        pcVar5 = *(code **)(*(int *)(iStack_30 + 0x14) + 0x58);
        if (pcVar5 == (code *)0x0) goto LAB_0ca2a47e;
        iVar3 = (*pcVar5)(iStack_30,uStack_24);
        if (-1 < iVar3) goto LAB_0ca2a3f6;
      }
    }
    else if (*(int *)(iStack_30 + 8) == 0) {
      if ((int)((0x442U >> uVar4) << 0x1f) < 0) {
        pcVar5 = *(code **)(*(int *)(iStack_30 + 0x14) + 0x2c);
joined_r0x0ca2a456:
        if (pcVar5 == (code *)0x0) {
          iVar3 = -6;
        }
        else {
          iVar3 = (*pcVar5)(iStack_30);
          if (-1 < iVar3) goto LAB_0ca2a430;
        }
      }
      else {
        if (uVar4 == 2) {
          pcVar5 = *(code **)(*(int *)(iStack_30 + 0x14) + 0x18);
          goto joined_r0x0ca2a456;
        }
        if ((uVar1 & 0xb) != 8) {
          if ((uVar1 & 0xf) == 0) {
            iVar3 = -0x15;
          }
          else {
            iVar3 = -6;
          }
          goto LAB_0ca2a3cc;
        }
LAB_0ca2a430:
        FUN_0ca0f990();
        iVar3 = FUN_0ca101b8(param_1);
        FUN_0ca0f9b8();
        if ((-1 < iVar3) || (iVar3 == -0x10)) {
LAB_0ca2a3f6:
          FUN_0ca10174(iVar2);
          if (iStack_20 != 0) {
            FUN_0ca42c48();
          }
          return 0;
        }
      }
    }
    else {
      iVar3 = -0x27;
    }
  }
LAB_0ca2a3cc:
  FUN_0ca10174(iVar2);
LAB_0ca2a3d2:
  if (iStack_20 != 0) {
    FUN_0ca42c48();
  }
  return iVar3;
}


