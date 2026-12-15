// FUN_0c8c6d4c @ 0xc8c6d4c  (thumb)

int FUN_0c8c6d4c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                undefined4 param_5,undefined4 param_6,int param_7,int param_8,undefined1 param_9)

{
  char *pcVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  
  if (param_4 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc9dc4,0x2cc66bd0,0x2cdfe930);
    return 0;
  }
  iVar4 = FUN_0c8d23c8(param_4,param_5,param_7);
  if (iVar4 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc7a44,0x2cc66bd0,0x2cdfe930);
    return 0;
  }
  iVar5 = func_0x0c595fc8(0x2cdfe968,param_1);
  func_0x0c596460();
  *(undefined2 *)(iVar5 + 0x50) = 0x100;
  *(undefined4 *)(iVar5 + 0x54) = param_5;
  *(int *)(iVar5 + 0x58) = param_7;
  *(undefined4 *)(iVar5 + 0x38) = param_3;
  *(int *)(iVar5 + 0x3c) = iVar4;
  *(undefined4 *)(iVar5 + 0x60) = param_2;
  *(undefined1 *)(iVar5 + 100) = param_9;
  *(int *)(iVar5 + 0x5c) = param_4;
  uVar3 = func_0x0c597550(iVar5);
  *(undefined1 *)(iVar5 + 0x6c) = uVar3;
  puVar10 = (undefined4 *)(iVar5 + 0x40);
  if (*(char *)(iVar4 + 8) == '\a') {
    uVar13 = *(uint *)(iVar4 + 0xc) & 0xffff;
    if (uVar13 != 0) {
      iVar6 = FUN_0c8fd198((*(uint *)(iVar4 + 0xc) & 0xffff) << 3);
      *(int *)(iVar5 + 0x68) = iVar6;
      if (iVar6 == 0) {
        FUN_0ca4ef40(3,0,0x2ccca334,0x2cc66bd0,0x2cdfe930);
        return iVar5;
      }
      iVar14 = 0;
      puVar9 = *(undefined4 **)(iVar4 + 0x10);
      while( true ) {
        uVar7 = FUN_0c8c1754(param_4,param_5,*puVar9,param_3,iVar5,0xc8c6ac9,iVar5);
        *(undefined4 *)(iVar6 + iVar14) = uVar7;
        if ((uVar13 - 1 & 0xffff) * 8 == iVar14) break;
        iVar6 = *(int *)(iVar5 + 0x68);
        iVar14 = iVar14 + 8;
        puVar9 = puVar9 + 3;
      }
      if (*(int *)(iVar5 + 0x4c) == 0) {
        iVar4 = *(int *)(iVar5 + 0x3c);
        if (*(char *)(iVar4 + 8) == '\a') {
          if (*(short *)(iVar4 + 0xc) != 0) {
            iVar14 = *(int *)(iVar5 + 0x68);
            iVar6 = iVar14 + 8;
            do {
              pcVar1 = (char *)(iVar14 + 6);
              iVar14 = iVar14 + 8;
              if (*pcVar1 != '\0') {
                if (*(int *)(iVar5 + 0x34) != 0) {
                  return iVar5;
                }
                goto LAB_0c8c6e4a;
              }
            } while (iVar6 + (uint)(ushort)(*(short *)(iVar4 + 0xc) - 1) * 8 != iVar14);
          }
          *(undefined4 *)(iVar5 + 0x4c) = **(undefined4 **)(*(int *)(iVar4 + 0x10) + 8);
        }
        else {
          FUN_0ca4ef40(3,0,0x2ccca218,0x2cc66bd0,0x2cdfe900,*(char *)(iVar4 + 8));
        }
      }
      goto LAB_0c8c6ec4;
    }
    goto LAB_0c8c6f20;
  }
  if (param_8 == 0) {
LAB_0c8c6ee0:
    *(int *)(iVar5 + 0x48) = param_7;
    if (*(char *)(iVar4 + 8) == '\x03') {
      *(undefined1 *)(iVar5 + 0x40) = 1;
      *(uint *)(iVar5 + 0x4c) = (uint)*(ushort *)(iVar4 + 0xc);
      *(undefined4 *)(iVar5 + 0x44) = *(undefined4 *)(iVar4 + 0x10);
    }
    else {
      if (*(int *)(iVar4 + 0xc) == 0) {
LAB_0c8c6f20:
        FUN_0ca4ef40(3,0,0x2ccca310,0x2cc66bd0,0x2cdfe930);
        return iVar5;
      }
      *(undefined4 *)(iVar5 + 0x4c) = **(undefined4 **)(iVar4 + 0x10);
    }
  }
  else {
    if ((*(char *)(param_8 + 0x44) == '\0') || (param_7 != *(int *)(param_8 + 0x50))) {
      if ((*(char *)(param_8 + 0x58) == '\0') || (param_7 != *(int *)(param_8 + 100))) {
        puVar9 = *(undefined4 **)(param_8 + 0x70);
        if (*(int *)(param_8 + 0x6c) != 0) {
          iVar6 = 0;
          do {
            iVar6 = iVar6 + 1;
            if (param_7 == puVar9[2]) goto LAB_0c8c6eb2;
            puVar9 = puVar9 + 4;
          } while (iVar6 != *(int *)(param_8 + 0x6c));
        }
        puVar9 = *(undefined4 **)(param_8 + 0x78);
        if (*(int *)(param_8 + 0x74) != 0) {
          iVar6 = 0;
          do {
            iVar6 = iVar6 + 1;
            if (param_7 == puVar9[2]) goto LAB_0c8c6eb2;
            puVar9 = puVar9 + 4;
          } while (iVar6 != *(int *)(param_8 + 0x74));
        }
        goto LAB_0c8c6ee0;
      }
      uVar7 = *(undefined4 *)(param_8 + 0x5c);
      uVar8 = *(undefined4 *)(param_8 + 0x60);
      uVar11 = *(undefined4 *)(param_8 + 100);
      uVar12 = *(undefined4 *)(param_8 + 0x68);
    }
    else {
      uVar7 = *(undefined4 *)(param_8 + 0x48);
      uVar8 = *(undefined4 *)(param_8 + 0x4c);
      uVar11 = *(undefined4 *)(param_8 + 0x50);
      uVar12 = *(undefined4 *)(param_8 + 0x54);
    }
    *puVar10 = uVar7;
    *(undefined4 *)(iVar5 + 0x44) = uVar8;
    *(undefined4 *)(iVar5 + 0x48) = uVar11;
    *(undefined4 *)(iVar5 + 0x4c) = uVar12;
  }
LAB_0c8c6ec4:
  if (*(int *)(iVar5 + 0x34) == 0) {
LAB_0c8c6e4a:
    uVar7 = FUN_0c8c66f0(iVar5,puVar10);
    *(undefined4 *)(iVar5 + 0x34) = uVar7;
    cVar2 = *(char *)(*(int *)(iVar5 + 0x3c) + 8);
  }
  else {
    cVar2 = *(char *)(*(int *)(iVar5 + 0x3c) + 8);
  }
  if (cVar2 == '\x06') {
    func_0x0c596cf0(iVar5,2);
    func_0x0c595e50(iVar5,0xc8c65dd,4,0);
    return iVar5;
  }
  if (cVar2 == '\x03') {
    uVar7 = FUN_0c8f7330(0x1d,0xc8c6621,0,iVar5);
    *(undefined4 *)(iVar5 + 0x70) = uVar7;
    uVar7 = FUN_0c8f7330(0x1e,0xc8c67b5,0,iVar5);
    *(undefined4 *)(iVar5 + 0x74) = uVar7;
    return iVar5;
  }
  return iVar5;
LAB_0c8c6eb2:
  uVar7 = puVar9[1];
  uVar8 = puVar9[2];
  uVar11 = puVar9[3];
  *puVar10 = *puVar9;
  *(undefined4 *)(iVar5 + 0x44) = uVar7;
  *(undefined4 *)(iVar5 + 0x48) = uVar8;
  *(undefined4 *)(iVar5 + 0x4c) = uVar11;
  goto LAB_0c8c6ec4;
}


