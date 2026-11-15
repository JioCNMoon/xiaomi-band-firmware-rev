// alarm_itlg_need_ring @ 0xc133f00  (thumb)

int alarm_itlg_need_ring(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar2 = (*pcRam200a19c8)(1,0x2e8);
  if (iVar2 != 0) {
    iVar7 = *(int *)(iRam200a1a08 + 0xc);
    iVar3 = (*pcRam200a19c8)(1,iVar7 << 1);
    if (iVar3 == 0) {
      (*pcRam200a19cc)(iVar2);
      iVar2 = 0;
    }
    else {
      *(int *)(iVar2 + 0x188) = iVar3;
      *(undefined4 *)(iVar2 + 0x230) = 0x2c65705c;
      *(undefined4 *)(iVar2 + 0x130) = 0xffffffff;
      *(undefined4 *)(iVar2 + 0x134) = 0xffffffff;
      *(undefined4 *)(iVar2 + 0x138) = 0xffffffff;
      *(undefined4 *)(iVar2 + 0x13c) = 0xffffffff;
      *(undefined4 *)(iVar2 + 0x2cc) = 0xffffffff;
      *(undefined4 *)(iVar2 + 0x2d0) = 0xffffffff;
      *(undefined4 *)(iVar2 + 0x40) = 0xffffffff;
      bVar5 = *(byte *)(iVar2 + 0x208);
      *(int *)(iVar2 + 0x15c) = iVar3;
      bVar8 = -1 < (int)((uint)bVar5 << 0x19);
      if (bVar8) {
        bVar5 = bVar5 | 0x40;
      }
      if (bVar8) {
        *(byte *)(iVar2 + 0x208) = bVar5;
      }
      *(int *)(iVar2 + 0x174) = iVar3 + iVar7;
      FUN_0c1309d0(&uStack_28);
      *(undefined4 *)(iVar2 + 0x110) = uStack_28;
      *(undefined4 *)(iVar2 + 0x114) = uStack_24;
      *(undefined4 *)(iVar2 + 0x118) = uStack_20;
      *(undefined4 *)(iVar2 + 0x11c) = uStack_1c;
      FUN_0c1309d0(&uStack_28);
      *(undefined4 *)(iVar2 + 0x238) = uStack_28;
      *(undefined4 *)(iVar2 + 0x23c) = uStack_24;
      *(undefined4 *)(iVar2 + 0x240) = uStack_20;
      *(undefined4 *)(iVar2 + 0x244) = uStack_1c;
      bVar5 = *(byte *)(param_1 + 0x3c1);
      *(undefined1 *)(iVar2 + 0x90) = 4;
      *(byte *)(iVar2 + 0xb0) = bVar5;
      pbVar4 = *(byte **)(param_1 + 0x518);
      if ((pbVar4 != (byte *)0x0) && (pbVar4 = (byte *)(uint)*pbVar4, pbVar4 != (byte *)0x0)) {
        pbVar4 = (byte *)0x1;
      }
      uVar6 = ((uint)pbVar4 & 1) << 5;
      *(byte *)(iVar2 + 0x208) = *(byte *)(iVar2 + 0x208) & 0xdf | (byte)uVar6;
      if (((uint)pbVar4 & 1) != 0) {
        if (bVar5 < 3) {
          uVar6 = 1;
        }
        else {
          uVar6 = 0;
        }
      }
      bVar5 = *(byte *)(iVar2 + 0x208);
      bVar1 = (byte)(uVar6 & 1);
      *(byte *)(iVar2 + 0x208) = bVar5 & 0xfc | bVar1 | ((bVar5 & 0x20 | uVar6 & 1) == 0x20) << 1;
      if ((*(char **)(param_1 + 0x51c) != (char *)0x0) && (**(char **)(param_1 + 0x51c) != '\0')) {
        *(byte *)(iVar2 + 0x208) = bVar5 & 0xdc | bVar1 | 0x22;
      }
      uVar6 = *(uint *)(param_1 + 0xc84);
      bVar5 = *(byte *)(iVar2 + 0x208);
      if (uVar6 != 0) {
        uVar6 = 1;
      }
      bVar1 = (byte)((uVar6 & 1) << 2);
      *(byte *)(iVar2 + 0x208) = bVar5 & 0xfb | bVar1;
      *(byte *)(iVar2 + 0x208) =
           bVar5 & 0xf3 | bVar1 | (byte)((((uint)*(byte *)(param_1 + 0x66a) << 0x19) >> 0x1f) << 3);
      *(byte *)(iVar2 + 0x1c5) =
           *(byte *)(iVar2 + 0x1c5) & 0xfb |
           (byte)((((uint)*(byte *)(param_1 + 0x3fd) << 0x1d) >> 0x1f) << 2);
      *(byte *)(iVar2 + 0x1c5) = *(byte *)(iVar2 + 0x1c5) & 0xfe | *(byte *)(param_1 + 0x3fd) & 1;
      *(byte *)(iVar2 + 0x1c5) =
           *(byte *)(iVar2 + 0x1c5) & 0xfd |
           (byte)((((uint)*(byte *)(param_1 + 0x3fd) << 0x1e) >> 0x1f) << 1);
      *(undefined1 *)(iVar2 + 0x1c4) = *(undefined1 *)(param_1 + 0x3fc);
      *(byte *)(iVar2 + 0x201) =
           *(byte *)(iVar2 + 0x201) & 0xfb |
           (byte)((((uint)*(byte *)(param_1 + 0x45d) << 0x1d) >> 0x1f) << 2);
      *(byte *)(iVar2 + 0x201) = *(byte *)(iVar2 + 0x201) & 0xfe | *(byte *)(param_1 + 0x45d) & 1;
      *(byte *)(iVar2 + 0x201) =
           *(byte *)(iVar2 + 0x201) & 0xfd |
           (byte)((((uint)*(byte *)(param_1 + 0x45d) << 0x1e) >> 0x1f) << 1);
      *(undefined1 *)(iVar2 + 0x200) = *(undefined1 *)(param_1 + 0x45c);
      *(undefined1 *)(iVar2 + 0x2de) = *(undefined1 *)(param_1 + 0x49c);
      *(undefined1 *)(iVar2 + 0x2e0) = *(undefined1 *)(param_1 + 0x669);
      *(undefined1 *)(iVar2 + 0x2dd) = 3;
      *(undefined4 *)(iVar2 + 600) = 0;
      *(undefined4 *)(iVar2 + 0x25c) = 0;
      *(undefined4 *)(iVar2 + 0x250) = 0;
      *(undefined4 *)(iVar2 + 0x254) = 0;
      if (*(int *)(param_1 + 0x4e4) != 0) {
        iVar3 = (*pcRam200a1a04)();
        *(int *)(iVar2 + 0x2b8) = iVar3;
        if (iVar3 == 0) {
          insert_message(iVar2 + 0x250,0);
          (*pcRam200a19cc)(*(undefined4 *)(iVar2 + 0x2b8));
          (*pcRam200a19cc)(*(undefined4 *)(iVar2 + 0x188));
          (*pcRam200a19cc)(iVar2);
          return 0;
        }
      }
      *(undefined4 *)(iVar2 + 700) = *(undefined4 *)(param_1 + 0x174);
      *(undefined2 *)(iVar2 + 0x2d8) = *(undefined2 *)(param_1 + 0x170);
      *(undefined4 *)(iVar2 + 0x38) = *(undefined4 *)(param_1 + 0x1a8);
      *(undefined4 *)(iVar2 + 0x3c) = *(undefined4 *)(param_1 + 0x1ac);
      FUN_0c1309d0(&uStack_28);
      *(undefined4 *)(iVar2 + 0x120) = uStack_28;
      *(undefined4 *)(iVar2 + 0x124) = uStack_24;
      *(undefined4 *)(iVar2 + 0x128) = uStack_20;
      *(undefined4 *)(iVar2 + 300) = uStack_1c;
    }
  }
  return iVar2;
}


