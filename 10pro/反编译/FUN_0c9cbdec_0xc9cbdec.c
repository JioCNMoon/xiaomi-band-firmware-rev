// FUN_0c9cbdec @ 0xc9cbdec  (thumb)

int FUN_0c9cbdec(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                undefined4 param_5,undefined4 param_6,int param_7,int param_8,undefined1 param_9)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  
  if (param_4 == 0) {
    uVar6 = 0x4c;
    uVar12 = 0x2ccb28ac;
LAB_0c9cc002:
    func_0x0ca00ac0(3,0x2ccb2b40,uVar6,0x2cdbde24,uVar12);
    return 0;
  }
  iVar3 = FUN_0c9d54c4(param_4,param_5,param_7);
  if (iVar3 == 0) {
    uVar6 = 0x54;
    uVar12 = 0x2ccb2cec;
    goto LAB_0c9cc002;
  }
  iVar4 = func_0x0ca00710(0x2cdbde50,param_1);
  func_0x0ca000b8(iVar4,0);
  *(undefined4 *)(iVar4 + 0x60) = param_2;
  *(undefined4 *)(iVar4 + 0x54) = param_5;
  *(int *)(iVar4 + 0x58) = param_7;
  *(undefined1 *)(iVar4 + 100) = param_9;
  *(undefined4 *)(iVar4 + 0x38) = param_3;
  *(int *)(iVar4 + 0x3c) = iVar3;
  *(int *)(iVar4 + 0x5c) = param_4;
  *(undefined2 *)(iVar4 + 0x50) = 0x100;
  puVar7 = (undefined4 *)(iVar4 + 0x40);
  if (*(char *)(iVar3 + 8) == '\a') {
    uVar10 = *(uint *)(iVar3 + 0xc) & 0xffff;
    if (uVar10 == 0) {
      uVar6 = 0x6b;
      uVar12 = 0x2ccb2d08;
    }
    else {
      iVar5 = SQRT1_2((*(uint *)(iVar3 + 0xc) & 0xffff) << 3);
      *(int *)(iVar4 + 0x68) = iVar5;
      if (iVar5 != 0) {
        iVar11 = 0;
        puVar8 = *(undefined4 **)(iVar3 + 0x10);
        while( true ) {
          uVar6 = FUN_0c9c70ac(param_4,param_5,*puVar8,param_3,iVar4,&UNK_0ca8bb7d,iVar4);
          *(undefined4 *)(iVar5 + iVar11) = uVar6;
          if ((uVar10 - 1 & 0xffff) * 8 == iVar11) break;
          iVar5 = *(int *)(iVar4 + 0x68);
          iVar11 = iVar11 + 8;
          puVar8 = puVar8 + 3;
        }
        if (*(int *)(iVar4 + 0x4c) == 0) {
          iVar3 = *(int *)(iVar4 + 0x3c);
          if (*(char *)(iVar3 + 8) == '\a') {
            if (*(short *)(iVar3 + 0xc) != 0) {
              iVar11 = *(int *)(iVar4 + 0x68);
              iVar5 = iVar11 + 8;
              do {
                pcVar1 = (char *)(iVar11 + 6);
                iVar11 = iVar11 + 8;
                if (*pcVar1 != '\0') {
                  if (*(int *)(iVar4 + 0x34) != 0) {
                    return iVar4;
                  }
                  goto LAB_0c9cbee8;
                }
              } while (iVar5 + (uint)(ushort)(*(short *)(iVar3 + 0xc) - 1) * 8 != iVar11);
            }
            *(undefined4 *)(iVar4 + 0x4c) = **(undefined4 **)(*(int *)(iVar3 + 0x10) + 8);
          }
          else {
            FUN_0c130d20(3,0x2ccb2bf4,0x2cb8991c,0x2cdbddf4,*(char *)(iVar3 + 8));
          }
        }
        goto LAB_0c9cbf62;
      }
      uVar6 = 0x70;
      uVar12 = 0x2ccb2d24;
    }
LAB_0c9cbfe8:
    func_0x0ca00ac0(3,0x2ccb2b40,uVar6,0x2cdbde24,uVar12);
    return iVar4;
  }
  if (param_8 != 0) {
    if ((*(char *)(param_8 + 0x3c) != '\0') && (param_7 == *(int *)(param_8 + 0x48))) {
      uVar6 = *(undefined4 *)(param_8 + 0x44);
      uVar12 = *(undefined4 *)(param_8 + 0x48);
      uVar9 = *(undefined4 *)(param_8 + 0x4c);
      *puVar7 = *(undefined4 *)(param_8 + 0x40);
      *(undefined4 *)(iVar4 + 0x44) = uVar6;
      *(undefined4 *)(iVar4 + 0x48) = uVar12;
      *(undefined4 *)(iVar4 + 0x4c) = uVar9;
      goto LAB_0c9cbf62;
    }
    if ((*(char *)(param_8 + 0x50) != '\0') && (param_7 == *(int *)(param_8 + 0x5c))) {
      uVar6 = *(undefined4 *)(param_8 + 0x58);
      uVar12 = *(undefined4 *)(param_8 + 0x5c);
      uVar9 = *(undefined4 *)(param_8 + 0x60);
      *puVar7 = *(undefined4 *)(param_8 + 0x54);
      *(undefined4 *)(iVar4 + 0x44) = uVar6;
      *(undefined4 *)(iVar4 + 0x48) = uVar12;
      *(undefined4 *)(iVar4 + 0x4c) = uVar9;
      goto LAB_0c9cbf62;
    }
    puVar8 = *(undefined4 **)(param_8 + 0x68);
    if (*(int *)(param_8 + 100) != 0) {
      iVar5 = 0;
      do {
        iVar5 = iVar5 + 1;
        if (param_7 == puVar8[2]) goto LAB_0c9cbf50;
        puVar8 = puVar8 + 4;
      } while (iVar5 != *(int *)(param_8 + 100));
    }
    puVar8 = *(undefined4 **)(param_8 + 0x70);
    if (*(int *)(param_8 + 0x6c) != 0) {
      iVar5 = 0;
      do {
        iVar5 = iVar5 + 1;
        if (param_7 == puVar8[2]) goto LAB_0c9cbf50;
        puVar8 = puVar8 + 4;
      } while (iVar5 != *(int *)(param_8 + 0x6c));
    }
  }
  *(int *)(iVar4 + 0x48) = param_7;
  if (*(char *)(iVar3 + 8) == '\x03') {
    *(undefined1 *)(iVar4 + 0x40) = 1;
    *(uint *)(iVar4 + 0x4c) = (uint)*(ushort *)(iVar3 + 0xc);
    *(undefined4 *)(iVar4 + 0x44) = *(undefined4 *)(iVar3 + 0x10);
  }
  else {
    if (*(int *)(iVar3 + 0xc) == 0) {
      uVar6 = 0x85;
      uVar12 = 0x2ccb2d08;
      goto LAB_0c9cbfe8;
    }
    *(undefined4 *)(iVar4 + 0x4c) = **(undefined4 **)(iVar3 + 0x10);
  }
LAB_0c9cbf62:
  if (*(int *)(iVar4 + 0x34) == 0) {
LAB_0c9cbee8:
    uVar6 = scrollElastic(iVar4,puVar7);
    *(undefined4 *)(iVar4 + 0x34) = uVar6;
    cVar2 = *(char *)(*(int *)(iVar4 + 0x3c) + 8);
  }
  else {
    cVar2 = *(char *)(*(int *)(iVar4 + 0x3c) + 8);
  }
  if (cVar2 != '\x06') {
    return iVar4;
  }
  func_0x0ca000c0(iVar4,2);
  func_0x0ca002d0(iVar4,&UNK_0ca8b799,4,0);
  return iVar4;
LAB_0c9cbf50:
  uVar6 = puVar8[1];
  uVar12 = puVar8[2];
  uVar9 = puVar8[3];
  *puVar7 = *puVar8;
  *(undefined4 *)(iVar4 + 0x44) = uVar6;
  *(undefined4 *)(iVar4 + 0x48) = uVar12;
  *(undefined4 *)(iVar4 + 0x4c) = uVar9;
  goto LAB_0c9cbf62;
}


