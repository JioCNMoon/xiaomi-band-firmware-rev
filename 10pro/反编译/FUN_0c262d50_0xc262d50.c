// FUN_0c262d50 @ 0xc262d50  (thumb)

undefined4 FUN_0c262d50(int param_1,int param_2,int param_3)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_38 [20];
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  iStack_24 = param_2;
  if (param_3 == 1) {
    iVar4 = *(int *)(param_1 + 0xe0);
    iVar6 = 0;
    iVar3 = iVar6;
    if (iVar4 == 0x191) {
      uVar2 = *(undefined4 *)(param_1 + 0xc10);
    }
    else {
LAB_0c262eda:
      if (iVar4 == 0x197) {
        iVar6 = 0;
        uVar2 = *(undefined4 *)(param_1 + 0xc10);
      }
      else {
        iVar6 = FUN_0c267a3c(param_2,0,0);
        if (iVar6 != 0) {
          iVar6 = 1;
        }
        uVar2 = *(undefined4 *)(param_1 + 0xc10);
      }
    }
LAB_0c262eec:
    iVar4 = FUN_0c2687c8(uVar2,0,iStack_24,8);
    param_3 = 1;
    if (iVar4 != 0) {
      iStack_24 = (*pcRam200c9ae4)(iStack_24);
      if (iStack_24 == 0) {
        return 0x1b;
      }
      goto LAB_0c262f0c;
    }
  }
  else {
    *(int *)(param_1 + 0x8b8) = *(int *)(param_1 + 0x8b8) + 1;
    if (param_3 == 3) {
      if ((*(int *)(param_1 + 0x14c) != -1) &&
         (*(int *)(param_1 + 0x14c) <= *(int *)(param_1 + 0x8b4))) {
        iVar4 = *(int *)(param_1 + 0xe0);
        iVar3 = 1;
        if (iVar4 != 0x191) goto LAB_0c262eda;
        iVar6 = 0;
        uVar2 = *(undefined4 *)(param_1 + 0xc10);
        goto LAB_0c262eec;
      }
      *(int *)(param_1 + 0x8b4) = *(int *)(param_1 + 0x8b4) + 1;
      if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1e) < 0) {
        iStack_1c = 0;
        if ((int)((uint)*(byte *)(param_1 + 0xce2) << 0x1e) < 0) {
          (*pcRam200c9aec)(*(undefined4 *)(param_1 + 0xc38));
          *(undefined4 *)(param_1 + 0xc38) = 0;
          *(byte *)(param_1 + 0xce2) = *(byte *)(param_1 + 0xce2) & 0xfd;
        }
        iVar3 = aRF();
        if (iVar3 == 0) {
          return 0x1b;
        }
        iVar6 = FUN_0c2687c8(iVar3,0,*(undefined4 *)(param_1 + 0xc34));
        if ((((iVar6 != 0) || (iVar6 = FUN_0c2687c8(iVar3,9,0,0), iVar6 != 0)) ||
            (iVar6 = FUN_0c2687c8(iVar3,2,0,0), iVar6 != 0)) ||
           (iVar6 = FUN_0c2687c8(iVar3,3,0,0), iVar6 != 0)) {
          FUN_0c268160(iVar3);
          return 0x1b;
        }
        iVar6 = FUN_0c268250(iVar3,0,&iStack_1c,0);
        FUN_0c268160(iVar3);
        if (iVar6 != 0) {
          return 0x1b;
        }
        if (iStack_1c == 0) {
          return 0x1b;
        }
        iVar3 = *(int *)(param_1 + 0xe0);
        *(byte *)(param_1 + 0xce2) = *(byte *)(param_1 + 0xce2) | 2;
        *(int *)(param_1 + 0xc38) = iStack_1c;
      }
      else {
        iVar3 = *(int *)(param_1 + 0xe0);
      }
      if (iVar3 != 0x191) goto LAB_0c262fc0;
      iVar6 = 0;
      uVar5 = 0x880;
      uVar2 = *(undefined4 *)(param_1 + 0xc10);
    }
    else if ((param_3 == 2) || (iVar3 = *(int *)(param_1 + 0xe0), iVar3 == 0x191)) {
      iVar6 = 0;
      uVar5 = 0x800;
      uVar2 = *(undefined4 *)(param_1 + 0xc10);
    }
    else {
LAB_0c262fc0:
      if (iVar3 == 0x197) {
        iVar6 = 0;
        uVar2 = *(undefined4 *)(param_1 + 0xc10);
      }
      else {
        iVar6 = FUN_0c267a3c(iStack_24,0,0);
        if (iVar6 != 0) {
          iVar6 = 1;
        }
        uVar2 = *(undefined4 *)(param_1 + 0xc10);
      }
      if (param_3 == 3) {
        uVar5 = 0x880;
      }
      else {
        uVar5 = 0x800;
      }
    }
    iVar3 = FUN_0c2687c8(uVar2,0,iStack_24,(*(byte *)(param_1 + 0x660) & 2) << 3 | uVar5);
    if (iVar3 != 0) {
      uVar2 = FUN_0c2613b4();
      FUN_0c23f74c(param_1,0x2cb464f8,uVar2);
      uVar2 = FUN_0c2651c0(iVar3);
      return uVar2;
    }
  }
  iVar4 = FUN_0c268250(*(undefined4 *)(param_1 + 0xc10),0,&iStack_24);
  if (iVar4 != 0) {
LAB_0c2630a6:
    uVar2 = FUN_0c2651c0(iVar4);
    return uVar2;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x65d) << 0x19) < 0) {
    if (param_3 == 1) goto LAB_0c262f0c;
    goto LAB_0c262e12;
  }
  if (param_3 == 1) {
LAB_0c262f0c:
    *(int *)(param_1 + 0xd20) = iStack_24;
    if (iVar3 == 0) {
      return 0;
    }
    FUN_0c23f74c(param_1,0x2cb46580,*(undefined4 *)(param_1 + 0x14c));
    return 0x2f;
  }
  uVar5 = (uint)*(ushort *)(param_1 + 0x140);
  if ((uVar5 == 0) || (-1 < (int)((uint)*(byte *)(param_1 + 0xce0) << 0x1b))) {
    iVar3 = FUN_0c268250(*(undefined4 *)(param_1 + 0xc10),6,&uStack_20,1);
    if (iVar3 != 0) {
      (*pcRam200c9aec)(iStack_24);
      uVar2 = FUN_0c2651c0(iVar3);
      return uVar2;
    }
    uVar5 = FUN_0c12bcd8(uStack_20);
    (*pcRam200c9aec)(uStack_20);
  }
  if (*(uint *)(param_1 + 0xd68) == uVar5) {
    iVar4 = FUN_0c268250(*(undefined4 *)(param_1 + 0xc10),1,&iStack_1c,0);
    if (iVar4 != 0) {
      (*pcRam200c9aec)(iStack_24);
      goto LAB_0c2630a6;
    }
    iVar3 = FUN_0c26517c(iStack_1c,0xffffffff);
    if (iVar3 == 0) {
      (*pcRam200c9aec)(iStack_1c);
    }
    else {
      if (*(int *)(iVar3 + 0x44) != *(int *)(param_1 + 0xda4)) {
        if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
          FUN_0c23f820(param_1,0x2cb46554,*(undefined4 *)(param_1 + 0xda0),iStack_1c);
          (*pcRam200c9aec)(iStack_1c);
        }
        else {
          (*pcRam200c9aec)();
        }
        goto LAB_0c262df4;
      }
      (*pcRam200c9aec)();
    }
  }
  else {
    if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
      FUN_0c23f820(param_1,0x2cb46528,*(uint *)(param_1 + 0xd68),uVar5);
    }
LAB_0c262df4:
    (*pcRam200c9aec)(*(undefined4 *)(param_1 + 0xccc));
    pcVar1 = pcRam200c9aec;
    *(undefined4 *)(param_1 + 0xccc) = 0;
    (*pcVar1)(*(undefined4 *)(param_1 + 0xcd0));
    *(undefined4 *)(param_1 + 0xcd0) = 0;
  }
LAB_0c262e12:
  if (iVar6 != 0) {
    *(byte *)(param_1 + 0xce0) = *(byte *)(param_1 + 0xce0) & 0xef;
  }
  if ((int)((uint)*(byte *)(param_1 + 0xce2) << 0x1f) < 0) {
    (*pcRam200c9aec)(*(undefined4 *)(param_1 + 0xc34));
  }
  *(int *)(param_1 + 0xc34) = iStack_24;
  *(byte *)(param_1 + 0xce2) = *(byte *)(param_1 + 0xce2) | 1;
  if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
    FUN_0c23f820(param_1,0x2cb465a4);
  }
  iVar3 = *(int *)(param_1 + 0xcf0);
  if (iVar3 == 0x12e) {
    if (2 < *(byte *)(param_1 + 0xcde) - 1) goto LAB_0c262e8e;
    iVar3 = (uint)*(byte *)(param_1 + 0x658) << 0x1e;
  }
  else {
    if (iVar3 == 0x12f) {
      if ((*(byte *)(param_1 + 0xcde) != 0) &&
         (((2 < *(byte *)(param_1 + 0xcde) - 1 ||
           (-1 < (int)((uint)*(byte *)(param_1 + 0x658) << 0x1d))) &&
          (*(undefined1 *)(param_1 + 0xcde) = 0, (int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0
          )))) {
        uVar2 = 0x2cb465e0;
        if ((*(byte *)(param_1 + 0x127) & 4) != 0) {
          uVar2 = 0x2cb42a28;
        }
        FUN_0c23f820(param_1,0x2cb465e4,uVar2);
      }
      goto LAB_0c262e8e;
    }
    if ((iVar3 != 0x12d) || (2 < *(byte *)(param_1 + 0xcde) - 1)) goto LAB_0c262e8e;
    iVar3 = (uint)*(byte *)(param_1 + 0x658) << 0x1f;
  }
  if (-1 < iVar3) {
    if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
      FUN_0c23f820(param_1,0x2cb465cc);
    }
    *(undefined1 *)(param_1 + 0xcde) = 0;
  }
LAB_0c262e8e:
  FUN_0c25ad20(auStack_38,param_1,10);
  FUN_0c25abe0(param_1);
  return 0;
}


