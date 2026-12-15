// FUN_0c56f618 @ 0xc56f618  (thumb)

undefined4 FUN_0c56f618(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  code *pcVar6;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined1 uStack_14;
  undefined4 uStack_10;
  
  if (-1 < *(int *)(param_1 + 4)) {
    uStack_10 = param_4;
    FUN_0ca2661c();
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
  }
  iStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  iStack_18 = 0;
  uStack_14 = 1;
  iStack_2c = param_1 + 8;
  iVar3 = FUN_0ca0fa00(&iStack_2c);
  iVar2 = iStack_28;
  if (iVar3 < 0) {
    iVar3 = -iVar3;
    goto LAB_0ca2a4c8;
  }
  if (iStack_28 == 0) {
    iVar3 = FUN_0ca3dfe4(0x2ccfa0e4,0x54,0);
LAB_0ca2a57e:
    iVar3 = -iVar3;
  }
  else {
    uVar1 = *(ushort *)(iStack_28 + 0x10);
    uVar5 = uVar1 & 0xf;
    if (uVar5 == 3) {
      if (*(int *)(iStack_28 + 0x14) == 0) {
        if (*(int *)(iStack_28 + 8) == 0) {
          iVar3 = 6;
        }
        else {
          iVar3 = 0x27;
        }
      }
      else {
        pcVar6 = *(code **)(*(int *)(iStack_28 + 0x14) + 0x58);
        if (pcVar6 != (code *)0x0) {
          iVar3 = (*pcVar6)(iStack_28,uStack_1c);
          if (-1 < iVar3) goto LAB_0ca2a4f6;
          goto LAB_0ca2a57e;
        }
        iVar3 = 0x26;
      }
    }
    else if (*(int *)(iStack_28 + 8) == 0) {
      if ((int)((0x442U >> uVar5) << 0x1f) < 0) {
        pcVar6 = *(code **)(*(int *)(iStack_28 + 0x14) + 0x2c);
joined_r0x0ca2a55c:
        if (pcVar6 == (code *)0x0) {
          iVar3 = 6;
        }
        else {
          iVar3 = (*pcVar6)(iStack_28);
          if (-1 < iVar3) goto LAB_0ca2a534;
          iVar3 = -iVar3;
        }
      }
      else {
        if (uVar5 == 2) {
          pcVar6 = *(code **)(*(int *)(iStack_28 + 0x14) + 0x18);
          goto joined_r0x0ca2a55c;
        }
        if ((uVar1 & 0xb) != 8) {
          if ((uVar1 & 0xf) == 0) {
            iVar3 = 0x15;
          }
          else {
            iVar3 = 6;
          }
          goto LAB_0ca2a4c2;
        }
LAB_0ca2a534:
        FUN_0ca0f990();
        iVar3 = FUN_0ca101b8(param_1 + 8);
        FUN_0ca0f9b8();
        if ((-1 < iVar3) || (iVar3 == -0x10)) {
LAB_0ca2a4f6:
          FUN_0ca10174(iVar2);
          if (iStack_18 != 0) {
            FUN_0ca42c48();
          }
          return 0;
        }
        iVar3 = -iVar3;
      }
    }
    else {
      iVar3 = 0x27;
    }
  }
LAB_0ca2a4c2:
  FUN_0ca10174(iVar2);
LAB_0ca2a4c8:
  if (iStack_18 != 0) {
    FUN_0ca42c48();
  }
  piVar4 = (int *)FUN_0ca40254();
  *piVar4 = iVar3;
  return 0xffffffff;
}


