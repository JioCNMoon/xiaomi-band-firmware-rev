// FUN_0c4c6eb4 @ 0xc4c6eb4  (thumb)

void FUN_0c4c6eb4(uint param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  uVar5 = (uint)uRam20114330;
  if (param_1 == uVar5) {
    iVar7 = 0;
  }
  else if (uRam20114364 == param_1) {
    iVar7 = 1;
  }
  else if (uRam20114398 == param_1) {
    iVar7 = 2;
  }
  else if (uRam201143cc == param_1) {
    iVar7 = 3;
  }
  else if (uRam20114400 == param_1) {
    iVar7 = 4;
  }
  else {
    if (uRam20114434 != param_1) {
      return;
    }
    iVar7 = 5;
  }
  iVar7 = iVar7 * 0x34;
  iVar8 = *(int *)(iVar7 + 0x2011434c);
  if (iVar8 != 0) goto LAB_0c4c6f4c;
  *(undefined1 *)(iVar7 + 0x20114354) = 1;
  uVar2 = (uint)uRam200d491c;
  if (param_1 != uVar2) {
    if ((((uRam200d492c != param_1) && (uRam200d493c != param_1)) && (uRam200d494c != param_1)) &&
       ((uRam200d495c != param_1 && (uRam200d496c != param_1)))) goto LAB_0c4c6f4c;
    if (param_1 != uVar5) goto LAB_0c4c6f6e;
    iVar6 = 0;
    goto LAB_0c4c702e;
  }
  if (param_1 == uVar5) {
    iVar6 = 0x20114330;
LAB_0c4c7056:
    iVar9 = 0x200d491c;
  }
  else {
LAB_0c4c6f6e:
    if (uRam20114364 == param_1) {
      iVar6 = 1;
LAB_0c4c702e:
      iVar6 = iVar6 * 0x34 + 0x20114330;
      if (param_1 == uVar2) goto LAB_0c4c7056;
      if (uRam200d492c == param_1) {
        iVar9 = 0x200d492c;
      }
      else {
        if (uRam200d493c != param_1) goto LAB_0c4c6fb2;
        iVar9 = 0x200d493c;
      }
    }
    else {
      if (uRam20114398 == param_1) {
        iVar6 = 2;
        goto LAB_0c4c702e;
      }
      if (uRam201143cc == param_1) {
        iVar6 = 3;
        goto LAB_0c4c702e;
      }
      if (uRam20114400 == param_1) {
        iVar6 = 4;
        goto LAB_0c4c702e;
      }
      if (uRam20114434 == param_1) {
        iVar6 = 5;
        goto LAB_0c4c702e;
      }
      if (((param_1 == uVar2) || (uRam200d492c == param_1)) || (uRam200d493c == param_1))
      goto LAB_0c4c6f4c;
      iVar6 = 0;
LAB_0c4c6fb2:
      if (uRam200d494c == param_1) {
        iVar9 = 3;
      }
      else if (uRam200d495c == param_1) {
        iVar9 = 4;
      }
      else {
        if (uRam200d496c != param_1) goto LAB_0c4c6f4c;
        iVar9 = 5;
      }
      iVar9 = iVar9 * 0x10 + 0x200d491c;
      if (iVar6 == 0) goto LAB_0c4c6f4c;
    }
  }
  if ((param_1 & 0xfffffffb) == 0x49) {
    if ((param_1 == 0x4d) && (iVar8 = FUN_0c4ba2a4(), iVar8 == 0)) {
      FUN_0c130d20(6,0x2cbb2960,0x2cb7aa24,0x2cd279e4);
      *(undefined4 *)(iVar6 + 0x10) = 0;
    }
  }
  else if (param_1 != 0x78) {
    func_0x0c4c8980(*(undefined4 *)(iVar6 + 0x10),0,*(undefined4 *)(iVar6 + 0x14));
  }
  uVar3 = *(undefined4 *)(iVar9 + 4);
  *(undefined2 *)(iVar6 + 0x30) = 0;
  cVar1 = *(char *)(iVar9 + 8);
  uVar4 = *(undefined4 *)(iVar9 + 0xc);
  *(undefined4 *)(iVar6 + 0x18) = uVar3;
  if (cVar1 == '\0') {
    uVar3 = FUN_0c9e5078(uVar3,uVar4,&UNK_0c5854a5,0x20114328);
  }
  else {
    uVar3 = MOVE_REL(uVar3,uVar4,&UNK_0c5854a5,0x20114328);
  }
  *(undefined4 *)(iVar6 + 0x28) = uVar3;
  if (param_1 != 0x78) {
    iVar8 = *(int *)(iVar7 + 0x2011434c);
LAB_0c4c6f4c:
    *(int *)(iVar7 + 0x2011434c) = iVar8 + 1;
    if (param_1 == 0x4d) {
      FUN_0c130d20(6,0x2cbb421c,0x2cb7aa24,0x2cd27a00,iVar8 + 1);
    }
    return;
  }
  if (*(char *)(*(int *)(iVar6 + 0x10) + 0xe) == '\0') {
    iVar8 = 0;
    if (uRam20114330 != 0x49) {
      if (uRam20114364 == 0x49) {
        iVar8 = 1;
      }
      else if (uRam20114398 == 0x49) {
        iVar8 = 2;
      }
      else if (uRam201143cc == 0x49) {
        iVar8 = 3;
      }
      else if (uRam20114400 == 0x49) {
        iVar8 = 4;
      }
      else {
        if (uRam20114434 != 0x49) goto LAB_0c4c70b4;
        iVar8 = 5;
      }
    }
    iVar8 = *(int *)(iVar8 * 0x34 + 0x20114340);
    if (iVar8 != 0) {
      *(char *)(*(int *)(iVar6 + 0x10) + 0xe) = (char)iVar8;
    }
  }
LAB_0c4c70b4:
  *(int *)(iVar7 + 0x2011434c) = *(int *)(iVar7 + 0x2011434c) + 1;
  return;
}


