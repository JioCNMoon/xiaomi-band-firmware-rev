// FUN_0c172ee2 @ 0xc172ee2  (thumb)

undefined4 FUN_0c172ee2(int param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) goto LAB_0c172f02;
  func_0x0c4c83c0(0x11,0x2cccfd7a,param_1);
  uVar6 = 0x113;
  uVar7 = 0x2cccfd8e;
LAB_0c172efc:
  FUN_0c124180(0x2ccdafe8,uVar6,uVar7);
LAB_0c172f02:
  if (cRam200ff51e == '\0') {
    cRam200ff51e = '\x01';
    uRam200ff558 = 0xff;
    uRam200ff554 = 0xff;
    uRam200ff559 = 0xff;
    uRam200ff555 = 0xff;
    uRam200ff55a = 0xff;
    uRam200ff556 = 0xff;
    uRam200ff55b = 0xff;
    uRam200ff557 = 0xff;
  }
  iVar5 = FUN_0c172e88(param_1);
  if (iVar5 != 0) {
    FUN_0c172d98(param_1);
  }
  if (param_2 == (undefined1 *)0x0) {
    param_2 = (undefined1 *)0x2ccdaff8;
  }
  uVar1 = *(undefined1 *)(param_1 * 0xc + 0x2ccdb00d);
  *(undefined1 *)(param_1 + 0x200ff51a) = 1;
  func_0x0c4c8358(uVar1);
  uVar2 = *(undefined1 *)(param_1 * 0xc + 0x2ccdb00e);
  func_0x0c4c8358(uVar2);
  func_0x0c4c8d30(uVar1);
  func_0x0c4c8d30(uVar2);
  switch(*param_2) {
  case 0:
    uVar10 = 0x910;
    break;
  case 1:
    uVar10 = 0x912;
    break;
  case 2:
    uVar10 = 0x916;
    break;
  case 3:
    uVar10 = 0x992;
    break;
  case 4:
    uVar10 = 0x996;
    break;
  default:
    goto LAB_0c172f9c;
  }
  if (param_2[1] == '\x01') {
    uVar10 = uVar10 | 8;
  }
  else if (param_2[1] != '\0') {
    func_0x0c4c83c0(0x11,0x2cccfeb1);
    uVar6 = 0x14f;
    uVar7 = 0x2cccbfbc;
    goto LAB_0c172efc;
  }
  switch(param_2[2]) {
  case 0:
    break;
  case 1:
    uVar10 = uVar10 | 0x20;
    break;
  case 2:
    uVar10 = uVar10 | 0x40;
    break;
  case 3:
    uVar10 = uVar10 | 0x60;
    break;
  default:
    func_0x0c4c83c0(0x11,0x2cccfecd);
    uVar6 = 0x160;
    uVar7 = 0x2cccbfbc;
    goto LAB_0c172efc;
  }
  switch(param_2[3]) {
  case 0:
    uVar6 = 0x301;
LAB_0c173000:
    uVar8 = (uint)(byte)param_2[0xc];
    uVar11 = uVar8 & 1;
    if ((param_2[0xc] & 1) != 0) {
      uVar11 = 1;
      uVar10 = uVar10 | 0x8000;
    }
    if ((int)(uVar8 << 0x1e) < 0) {
      uVar11 = uVar11 | 2;
    }
    iVar5 = *(int *)(param_1 * 0xc + 0x2ccdb008);
    if ((int)(uVar8 << 0x1d) < 0) {
      uVar11 = uVar11 | 4;
    }
    *(uint *)(iVar5 + 0x30) = *(uint *)(iVar5 + 0x30) & 0xfffffffe;
    *(uint *)(iVar5 + 0x2c) = *(uint *)(iVar5 + 0x2c) & 0xffffffef;
    do {
    } while ((*(uint *)(iVar5 + 0x18) & 8) != 0);
    *(undefined4 *)(iVar5 + 4) = 1;
    *(undefined4 *)(iVar5 + 0x38) = 0;
    *(undefined4 *)(iVar5 + 0x44) = 0xffffffff;
    FUN_0c17281c(param_1,*(undefined4 *)(param_2 + 8));
    *(undefined4 *)(iVar5 + 0x54) = 3;
    *(uint *)(iVar5 + 0x2c) = uVar10;
    *(uint *)(iVar5 + 0x48) = uVar11;
    *(uint *)(iVar5 + 0x34) = ((byte)param_2[4] & 7) << 3 | (byte)param_2[5] & 7;
    cVar4 = *(char *)(param_1 * 0xc + 0x2ccdb00c);
    *(undefined4 *)(iVar5 + 0x30) = uVar6;
    if (cVar4 != 'N') {
      iVar5 = func_0x0c4c8080();
      if (iVar5 == 1) {
        *(undefined **)(iRame000ed08 + (cVar4 + 0x10) * 4) = &UNK_0c2327b9;
        DataSynchronizationBarrier(0xf);
      }
      else {
        u0F((int)cVar4,&UNK_0c220325,&UNK_0c2327b9);
      }
      uVar11 = (uint)(byte)(*(char *)(param_1 * 0xc + 0x2ccdb00c) + 0x10);
      uVar10 = uVar11 - 0x10;
      if ((int)(uVar10 * 0x1000000) < 0) {
        *(undefined1 *)((uVar11 & 0xf) + 0xe000ed14) = 0xa0;
      }
      else {
        *(undefined1 *)((uVar10 & 0xff) + 0xe000e400) = 0xa0;
      }
      bVar3 = *(byte *)(param_1 * 0xc + 0x2ccdb00c);
      if (-1 < *(char *)(param_1 * 0xc + 0x2ccdb00c)) {
        iVar9 = (uint)(bVar3 >> 5) * 4;
        iVar5 = 1 << (bVar3 & 0x1f);
        *(int *)(iVar9 + -0x1fff1d80) = iVar5;
        *(int *)(iVar9 + -0x1fff1f00) = iVar5;
      }
    }
    return 0;
  case 1:
    uVar6 = 0x4301;
    goto LAB_0c173000;
  case 2:
    uVar6 = 0x8301;
    goto LAB_0c173000;
  case 3:
    uVar6 = 0xc301;
    goto LAB_0c173000;
  default:
    func_0x0c4c83c0(0x11,0x2cccfe79);
    uVar6 = 0x174;
    uVar7 = 0x2cccbfbc;
  }
  goto LAB_0c172efc;
LAB_0c172f9c:
  func_0x0c4c83c0(0x11,0x2cccfe98);
  uVar6 = 0x148;
  uVar7 = 0x2cccbfbc;
  goto LAB_0c172efc;
}


