// FUN_0c8bb098 @ 0xc8bb098  (thumb)

void FUN_0c8bb098(int param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  int iVar11;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  FUN_0c8c455c();
  iStack_2c = 0;
  iStack_28 = 0;
  if ((int)((uint)*(byte *)(param_1 + 0x28c) << 0x1f) < 0) {
    iVar11 = *(int *)(param_1 + 0x294);
  }
  else {
    iVar11 = param_1 + 0x28d;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x25c) << 0x1f) < 0) {
    uVar6 = *(uint *)(param_1 + 0x260);
    pcVar10 = *(char **)(param_1 + 0x264);
  }
  else {
    uVar6 = (uint)(*(byte *)(param_1 + 0x25c) >> 1);
    pcVar10 = (char *)(param_1 + 0x25d);
  }
  if (3 < (int)uVar6) {
    pcVar9 = pcVar10 + uVar6;
    pcVar8 = pcVar10;
    while (pcVar2 = (char *)func_0x0c4c8538(pcVar8,0x68,uVar6 - 3), pcVar2 != (char *)0x0) {
      pcVar8 = pcVar2 + 1;
      if ((((*pcVar2 == 'h') && (pcVar2[1] == 't')) && (pcVar2[2] == 't')) && (pcVar2[3] == 'p')) {
        if ((pcVar9 != pcVar2) && (pcVar10 == pcVar2)) {
          iVar11 = FUN_0c9798a8(*(undefined4 *)(param_1 + 4),pcVar10);
        }
        break;
      }
      uVar6 = (int)pcVar9 - (int)pcVar8;
      if ((int)uVar6 < 4) break;
    }
  }
  iVar11 = FUN_0c863d78(*(undefined4 *)(param_1 + 0x2a4),iVar11,&iStack_2c,&iStack_28);
  if (iVar11 != 0) goto LAB_0c8bb154;
  if ((int)((uint)*(byte *)(param_1 + 0x274) << 0x1f) < 0) {
    iVar11 = *(int *)(param_1 + 0x278);
    if (iVar11 == 0) {
LAB_0c8bb234:
      iVar11 = FUN_0c15da8c(param_1 + 0x274,0,0xffffffff,0x2cb31d9c,0);
      if (iVar11 == 0) goto LAB_0c8bb154;
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x274) << 0x1f)) {
        bVar7 = *(byte *)(param_1 + 0x274) >> 1;
        goto LAB_0c8bb1e0;
      }
      iVar11 = *(int *)(param_1 + 0x278);
    }
    if (iVar11 == 5) {
LAB_0c8bb256:
      iVar11 = FUN_0c15da8c(param_1 + 0x274,0,0xffffffff,0x2cb2d048,5);
      if (iVar11 == 0) goto LAB_0c8bb154;
      uVar3 = *(undefined4 *)(param_1 + 0x2a4);
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x274) << 0x1f)) goto LAB_0c8bb1e8;
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 0x2a4);
    }
    iVar11 = *(int *)(param_1 + 0x27c);
  }
  else {
    bVar7 = *(byte *)(param_1 + 0x274) >> 1;
    if (bVar7 == 0) goto LAB_0c8bb234;
LAB_0c8bb1e0:
    if (bVar7 == 5) goto LAB_0c8bb256;
    uVar3 = *(undefined4 *)(param_1 + 0x2a4);
LAB_0c8bb1e8:
    iVar11 = param_1 + 0x275;
  }
  FUN_0c863d78(uVar3,iVar11,&iStack_2c,&iStack_28);
LAB_0c8bb154:
  iVar4 = FUN_0c8b2d3c(param_1,0xb1);
  iVar5 = FUN_0c8b2d3c(param_1,0x46);
  iVar11 = iStack_28;
  iVar1 = iStack_2c;
  if (iVar4 == 0) {
    if (iVar5 != 0) {
      if ((iStack_2c < 1) || (iStack_28 < 1)) {
        iVar11 = 0;
      }
      else {
        uVar3 = *(undefined4 *)(param_1 + 0x14);
        func_0x0c4c9448(uVar3,0,1);
        iStack_24 = func_0x0c4c9448(uVar3,0,2);
        iVar11 = (iVar1 * iStack_24) / iVar11;
      }
      FUN_0c8ceae8(param_1,0xb1,iVar11,0);
      return;
    }
    FUN_0c8ceae8(param_1,0xb1,iStack_2c,0);
    FUN_0c8ceae8(param_1,0x46,iStack_28,0);
    return;
  }
  if (iVar5 != 0) {
    return;
  }
  if ((iStack_2c < 1) || (iStack_28 < 1)) {
    iVar11 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 0x14);
    iStack_24 = func_0x0c4c9448(uVar3,0,1);
    iVar11 = iStack_24 * iVar11;
    func_0x0c4c9448(uVar3,0,2);
    iVar11 = iVar11 / iVar1;
  }
  FUN_0c8ceae8(param_1,0x46,iVar11,0);
  return;
}


