// FUN_0c25706c @ 0xc25706c  (thumb)

int FUN_0c25706c(int param_1,int param_2,uint param_3)

{
  byte bVar1;
  int *piVar2;
  undefined4 extraout_r1;
  uint uVar3;
  code *pcVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  undefined1 auStack_130 [260];
  
  iVar8 = *(int *)(param_1 + 0x18);
  uVar7 = *(byte *)(param_1 + 0xce1) & 8;
  if ((*(byte *)(param_1 + 0xce1) & 8) != 0) {
    return 0;
  }
  FUN_0c23471c();
  (*pcRam200c9aec)(*(undefined4 *)(param_1 + 0x110));
  pcVar4 = pcRam200c9aec;
  *(uint *)(param_1 + 0x110) = uVar7;
  (*pcVar4)(*(undefined4 *)(param_1 + 0x10c));
  uVar3 = param_2 - 0x17U & 0xff;
  *(uint *)(param_1 + 0x10c) = uVar7;
  if (uVar3 < 0x14) {
    uVar7 = 0x80009U >> uVar3 & 1;
    if (uVar7 == 0) {
      pcVar4 = *(code **)(*(int *)(iVar8 + 0x1c4) + 0xc);
      if (pcVar4 != (code *)0x0) goto LAB_0c2570e6;
      FUN_0c25bb08(param_1);
    }
    else {
      pcVar4 = *(code **)(*(int *)(iVar8 + 0x1c4) + 0xc);
      param_3 = uVar7;
      if (pcVar4 == (code *)0x0) {
        if (param_2 != 0x2a) {
          FUN_0c25bb08(param_1);
        }
      }
      else {
LAB_0c2570e6:
        param_2 = (*pcVar4)(param_1,param_2,param_3);
        if (param_2 != 0x2a) goto LAB_0c2572d0;
      }
    }
  }
  else {
    pcVar4 = *(code **)(*(int *)(iVar8 + 0x1c4) + 0xc);
    if (pcVar4 != (code *)0x0) goto LAB_0c2570e6;
LAB_0c2572d0:
    iVar10 = FUN_0c25bb08(param_1);
    if ((param_2 == 0) && (iVar10 != 0)) {
      param_2 = 0x2a;
    }
  }
  FUN_0c239e04(param_1,param_3);
  iVar10 = *(int *)(param_1 + 0x78);
  piVar2 = *(int **)(iVar10 + 0x24);
  if (piVar2 != (int *)0x0) {
    iVar9 = *piVar2;
    *(undefined4 *)(iVar9 + 0x10) = 0;
    if (*(int *)(iVar10 + 4) == 0) {
      *(undefined4 *)(iVar9 + 0x14) = 0;
      *(int *)(iVar10 + 4) = iVar9;
    }
    else {
      iVar5 = *(int *)(iVar10 + 8);
      *(int *)(iVar5 + 0x10) = iVar9;
      *(int *)(iVar9 + 0x14) = iVar5;
    }
    *(int *)(iVar10 + 8) = iVar9;
    if (*(char *)(iVar9 + 0x34) != '\x02') {
      *(undefined1 *)(iVar9 + 0x34) = 2;
      FUN_0c2629e8(iVar9);
    }
    FUN_0c250450(iVar10 + 0x24,piVar2,0);
    FUN_0c256d08(iVar9,extraout_r1,0,0,8);
    *(byte *)(iVar9 + 0xce1) = *(byte *)(iVar9 + 0xce1) | 0x10;
  }
  (*pcRam200c9aec)(*(undefined4 *)(param_1 + 0x83c));
  *(undefined4 *)(param_1 + 0x83c) = 0;
  FUN_0c25ca64(param_1);
  if (*(int *)(param_1 + 0x80) != 0) {
    FUN_0c25fcb0(param_1,5,2);
  }
  iVar10 = *(int *)(param_1 + 0x18);
  if (iVar10 != 0) {
    FUN_0c239cac(iVar10,param_1);
    FUN_0c250450(iVar10 + 0x1e8,param_1 + 0x28,0);
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (*(int *)(iVar8 + 500) != 0) {
    if (*(int *)(param_1 + 0x80) != 0) {
      FUN_0c25fcd8(param_1,5);
    }
    return 0;
  }
  *(byte *)(param_1 + 0xce1) = *(byte *)(param_1 + 0xce1) | 8;
  if (*(int *)(iVar8 + 0x40) != 0) {
    FUN_0c249584(param_1);
    *(undefined4 *)(iVar8 + 0x40) = 0;
  }
  FUN_0c248fb4(param_1);
  uVar6 = *(undefined4 *)(iVar8 + 0x3c);
  *(undefined4 *)(param_1 + 0x820) = *(undefined4 *)(iVar8 + 0x38);
  *(undefined4 *)(param_1 + 0x824) = uVar6;
  if (((((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1a) < 0) &&
       (*(char *)(iVar8 + 0x200) != '\x02')) && (*(char *)(iVar8 + 0x201) != '\x02')) ||
     (bVar1 = *(byte *)(iVar8 + 0x1c0), (bVar1 & 0x40) != 0)) {
LAB_0c257204:
    FUN_0c23bb1c(iVar8,1);
    FUN_0c23a150(param_1,iVar8,0);
    if (*(int *)(param_1 + 0x80) != 0) {
      FUN_0c25fcd8(param_1,5);
    }
    FUN_0c2641ec(param_1,iVar8,param_3);
  }
  else {
    if (param_3 != 0) {
      iVar10 = FUN_0c239ad4(iVar8);
      if (iVar10 == 0) goto LAB_0c257204;
      bVar1 = *(byte *)(iVar8 + 0x1c0);
    }
    if ((int)((uint)bVar1 << 0x1e) < 0) {
      uVar6 = *(undefined4 *)(iVar8 + 0x7c);
    }
    else if ((int)((uint)bVar1 << 0x1f) < 0) {
      uVar6 = *(undefined4 *)(iVar8 + 0x9c);
    }
    else if ((int)((uint)*(byte *)(iVar8 + 0x1c1) << 0x1e) < 0) {
      uVar6 = *(undefined4 *)(iVar8 + 0x6c);
    }
    else {
      uVar6 = *(undefined4 *)(iVar8 + 0x54);
    }
    uVar11 = *(undefined8 *)(iVar8 + 0x38);
    wakeup_next_send(auStack_130,0x100,0x2cb441b8,uVar6,uVar11,uVar6);
    if (*(int *)(param_1 + 0x80) != 0) {
      FUN_0c25fcd8(param_1,5);
    }
    iVar8 = FUN_0c23a468(param_1,iVar8);
    if (iVar8 == 0) {
      *(undefined4 *)(param_1 + 0x818) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x81c) = 0xffffffff;
    }
    else {
      *(undefined8 *)(param_1 + 0x818) = uVar11;
      *(undefined8 *)(param_1 + 0x820) = uVar11;
      if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
        FUN_0c23f820(param_1,0x2cb417c4,auStack_130);
      }
    }
  }
  (*pcRam200c9aec)(*(undefined4 *)(param_1 + 0x838));
  *(undefined4 *)(param_1 + 0x838) = 0;
  return param_2;
}


