// FUN_0c8108a0 @ 0xc8108a0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca2a4cc) */
/* WARNING: Removing unreachable block (ram,0x0ca2a500) */

int FUN_0c8108a0(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  code *pcVar8;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar2 = FUN_0ca53f70(0x2ccac4f4,0);
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = FUN_0ca53f70(0x2ccaca64,0);
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = FUN_0ca284b8(0x2ccaca64,1);
  if (iVar2 < 0) goto LAB_0c810958;
  iVar3 = FUN_0c8107f8(iVar2,0x2ccac6a4,auStack_34,2);
  FUN_0ca2661c(iVar2);
  iVar2 = FUN_0ca284b8(0x2ccaca64,1);
  if (iVar2 < 0) goto LAB_0c810958;
  iVar4 = FUN_0c8107f8(iVar2,0x2ccac4dc,auStack_30,0x18);
  FUN_0ca2661c(iVar2);
  if (iVar3 == 0) {
    if (iVar4 == 0) goto LAB_0c810958;
LAB_0c810912:
    iVar2 = FUN_0c914580(0x2ccac4f4,0x2ccac4dc,auStack_30,0x18);
    if (iVar2 != 0x18) {
      uVar6 = 0x2ccacad0;
LAB_0c81094c:
      FUN_0ca4ef40(3,0,uVar6,0x2ccac298,0x2cdeb204,iVar2);
LAB_0c810958:
      iVar2 = FUN_0c9141f0(0x2ccaca64,0x2ccac6a4);
      if ((iVar2 != 0) || (iVar2 = FUN_0c9141f0(0x2ccaca64,0x2ccac4dc), iVar2 != 0)) {
        iVar2 = FUN_0c9136f0(0x2ccac4f4);
        if (iVar2 == 0) {
          FUN_0ca4ef40(3,0,0x2ccacb60,0x2ccac298,0x2cdeb1ec,0x2ccac4f4);
        }
        else {
          iVar2 = FUN_0c5f35c0(0x2ccac4f4,0x2ccaca64);
          if (iVar2 == 0) {
            iVar2 = FUN_0ca4ef40(6,0,0x2ccacbb4,0x2ccac298,0x2cdeb1ec);
            return iVar2;
          }
          FUN_0ca4ef40(3,0,0x2ccacb8c,0x2ccac298,0x2cdeb1ec);
        }
      }
      iVar2 = FUN_0ca4ef40(3,0,0x2ccacbec,0x2ccac298,0x2cdeb21c,0x2ccaca64);
      return iVar2;
    }
  }
  else {
    iVar2 = FUN_0c914580(0x2ccac4f4,0x2ccac6a4,auStack_34,2);
    if (iVar2 != 2) {
      uVar6 = 0x2ccaca8c;
      goto LAB_0c81094c;
    }
    if (iVar4 != 0) goto LAB_0c810912;
  }
  FUN_0ca4ef40(6,0,0x2ccacb18,0x2ccac298,0x2cdeb204,iVar3,iVar4);
  iStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_2c = 0x2ccaca64;
  iVar2 = FUN_0ca0fa00(&uStack_2c);
  iVar3 = iStack_28;
  if (iVar2 < 0) {
    iVar2 = -iVar2;
    goto LAB_0ca2a4c8;
  }
  if (iStack_28 == 0) {
    iVar2 = FUN_0ca3dfe4(0x2ccfa0e4,0x54,0);
LAB_0ca2a57e:
    iVar2 = -iVar2;
  }
  else {
    uVar1 = *(ushort *)(iStack_28 + 0x10);
    uVar7 = uVar1 & 0xf;
    if (uVar7 == 3) {
      if (*(int *)(iStack_28 + 0x14) == 0) {
        if (*(int *)(iStack_28 + 8) == 0) {
          iVar2 = 6;
        }
        else {
          iVar2 = 0x27;
        }
      }
      else {
        pcVar8 = *(code **)(*(int *)(iStack_28 + 0x14) + 0x58);
        if (pcVar8 != (code *)0x0) {
          iVar2 = (*pcVar8)(iStack_28,uStack_1c);
          if (-1 < iVar2) goto LAB_0ca2a4f6;
          goto LAB_0ca2a57e;
        }
        iVar2 = 0x26;
      }
    }
    else if (*(int *)(iStack_28 + 8) == 0) {
      if ((int)((0x442U >> uVar7) << 0x1f) < 0) {
        pcVar8 = *(code **)(*(int *)(iStack_28 + 0x14) + 0x2c);
joined_r0x0ca2a55c:
        if (pcVar8 == (code *)0x0) {
          iVar2 = 6;
        }
        else {
          iVar2 = (*pcVar8)(iStack_28);
          if (-1 < iVar2) goto LAB_0ca2a534;
          iVar2 = -iVar2;
        }
      }
      else {
        if (uVar7 == 2) {
          pcVar8 = *(code **)(*(int *)(iStack_28 + 0x14) + 0x18);
          goto joined_r0x0ca2a55c;
        }
        if ((uVar1 & 0xb) != 8) {
          if ((uVar1 & 0xf) == 0) {
            iVar2 = 0x15;
          }
          else {
            iVar2 = 6;
          }
          goto LAB_0ca2a4c2;
        }
LAB_0ca2a534:
        FUN_0ca0f990();
        iVar2 = FUN_0ca101b8(0x2ccaca64);
        FUN_0ca0f9b8();
        if ((-1 < iVar2) || (iVar2 == -0x10)) {
LAB_0ca2a4f6:
          FUN_0ca10174(iVar3);
          return 0;
        }
        iVar2 = -iVar2;
      }
    }
    else {
      iVar2 = 0x27;
    }
  }
LAB_0ca2a4c2:
  FUN_0ca10174(iVar3);
LAB_0ca2a4c8:
  piVar5 = (int *)FUN_0ca40254();
  *piVar5 = iVar2;
  return -1;
}


