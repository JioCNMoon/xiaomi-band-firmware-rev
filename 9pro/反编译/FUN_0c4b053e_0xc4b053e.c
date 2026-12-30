// FUN_0c4b053e @ 0xc4b053e  (thumb)

undefined4 FUN_0c4b053e(int param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) goto LAB_0c4b055e;
  func_0x0c434630(0x11,0x2c7acffa,param_1);
  uVar5 = 0x113;
  uVar6 = 0x2c7ad00e;
LAB_0c4b0558:
  FUN_0c064b8a(0x2c7ad30b,uVar5,uVar6);
LAB_0c4b055e:
  if (cRam200eaeb6 == '\0') {
    cRam200eaeb6 = '\x01';
    uRam200eaec8 = 0xff;
    uRam200eaf40 = 0xff;
    uRam200eaec9 = 0xff;
    uRam200eaf41 = 0xff;
    uRam200eaeca = 0xff;
    uRam200eaf42 = 0xff;
    uRam200eaecb = 0xff;
    uRam200eaf43 = 0xff;
  }
  iVar4 = FUN_0c4b04e4(param_1);
  if (iVar4 != 0) {
    FUN_0c4b03f8(param_1);
  }
  if (param_2 == (undefined1 *)0x0) {
    param_2 = (undefined1 *)0x2c7ad3b0;
  }
  uVar1 = *(undefined1 *)(param_1 * 0xc + 0x2c7ad3c5);
  *(undefined1 *)(param_1 + 0x200eaf64) = 1;
  func_0x0c434cb8(uVar1);
  uVar2 = *(undefined1 *)(param_1 * 0xc + 0x2c7ad3c6);
  func_0x0c434cb8(uVar2);
  func_0x0c434838(uVar1);
  func_0x0c434838(uVar2);
  switch(*param_2) {
  case 0:
    uVar9 = 0x910;
    break;
  case 1:
    uVar9 = 0x912;
    break;
  case 2:
    uVar9 = 0x916;
    break;
  case 3:
    uVar9 = 0x992;
    break;
  case 4:
    uVar9 = 0x996;
    break;
  default:
    goto LAB_0c4b05f8;
  }
  if (param_2[1] == '\x01') {
    uVar9 = uVar9 | 8;
  }
  else if (param_2[1] != '\0') {
    func_0x0c434630(0x11,0x2c7ad131);
    uVar5 = 0x14f;
    uVar6 = 0x2c6af372;
    goto LAB_0c4b0558;
  }
  switch(param_2[2]) {
  case 0:
    break;
  case 1:
    uVar9 = uVar9 | 0x20;
    break;
  case 2:
    uVar9 = uVar9 | 0x40;
    break;
  case 3:
    uVar9 = uVar9 | 0x60;
    break;
  default:
    func_0x0c434630(0x11,0x2c7ad14d);
    uVar5 = 0x160;
    uVar6 = 0x2c6af372;
    goto LAB_0c4b0558;
  }
  switch(param_2[3]) {
  case 0:
    uVar5 = 0x301;
LAB_0c4b065c:
    uVar7 = (uint)(byte)param_2[0xc];
    uVar10 = uVar7 & 1;
    if ((param_2[0xc] & 1) != 0) {
      uVar10 = 1;
      uVar9 = uVar9 | 0x8000;
    }
    if ((int)(uVar7 << 0x1e) < 0) {
      uVar10 = uVar10 | 2;
    }
    iVar4 = *(int *)(param_1 * 0xc + 0x2c7ad3c0);
    if ((int)(uVar7 << 0x1d) < 0) {
      uVar10 = uVar10 | 4;
    }
    *(uint *)(iVar4 + 0x30) = *(uint *)(iVar4 + 0x30) & 0xfffffffe;
    *(uint *)(iVar4 + 0x2c) = *(uint *)(iVar4 + 0x2c) & 0xffffffef;
    do {
    } while ((*(uint *)(iVar4 + 0x18) & 8) != 0);
    *(undefined4 *)(iVar4 + 4) = 1;
    *(undefined4 *)(iVar4 + 0x38) = 0;
    *(undefined4 *)(iVar4 + 0x44) = 0xffffffff;
    FUN_0c4afe4c(param_1,*(undefined4 *)(param_2 + 8));
    *(undefined4 *)(iVar4 + 0x54) = 3;
    *(uint *)(iVar4 + 0x2c) = uVar9;
    *(uint *)(iVar4 + 0x48) = uVar10;
    *(uint *)(iVar4 + 0x34) = ((byte)param_2[4] & 7) << 3 | (byte)param_2[5] & 7;
    cVar3 = *(char *)(param_1 * 0xc + 0x2c7ad3c4);
    *(undefined4 *)(iVar4 + 0x30) = uVar5;
    if (cVar3 != 'N') {
      iVar4 = func_0x0c434708();
      if (iVar4 == 1) {
        *(undefined **)(iRame000ed08 + (cVar3 + 0x10) * 4) = &UNK_0c52fde9;
        DataSynchronizationBarrier(0xf);
      }
      else {
        FUN_0c498a40((int)cVar3,&UNK_0c518a25,&UNK_0c52fde9);
      }
      iVar4 = (int)*(char *)(param_1 * 0xc + 0x2c7ad3c4);
      if (iVar4 < 0) {
        *(undefined1 *)((*(byte *)(param_1 * 0xc + 0x2c7ad3c4) & 0xf) + 0xe000ed14) = 0xa0;
      }
      else {
        *(undefined1 *)(iVar4 + -0x1fff1c00) = 0xa0;
      }
      uVar9 = (uint)*(char *)(param_1 * 0xc + 0x2c7ad3c4);
      if (-1 < (int)uVar9) {
        iVar8 = (uVar9 >> 5) * 4;
        iVar4 = 1 << (*(byte *)(param_1 * 0xc + 0x2c7ad3c4) & 0x1f);
        *(int *)(iVar8 + -0x1fff1d80) = iVar4;
        *(int *)(iVar8 + -0x1fff1f00) = iVar4;
      }
    }
    return 0;
  case 1:
    uVar5 = 0x4301;
    goto LAB_0c4b065c;
  case 2:
    uVar5 = 0x8301;
    goto LAB_0c4b065c;
  case 3:
    uVar5 = 0xc301;
    goto LAB_0c4b065c;
  default:
    func_0x0c434630(0x11,0x2c7ad0f9);
    uVar5 = 0x174;
    uVar6 = 0x2c6af372;
  }
  goto LAB_0c4b0558;
LAB_0c4b05f8:
  func_0x0c434630(0x11,0x2c7ad118);
  uVar5 = 0x148;
  uVar6 = 0x2c6af372;
  goto LAB_0c4b0558;
}


