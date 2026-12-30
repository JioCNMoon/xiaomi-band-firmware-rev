// FUN_0c173808 @ 0xc173808  (FUN_0c3a2658)

/* WARNING: Removing unreachable block (ram,0x0c172eec) */

undefined4 FUN_0c173808(void)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint uVar10;
  
  func_0x0c4c8258();
  puVar9 = (undefined1 *)0x2ccdae94;
  do {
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
    iVar4 = WI(1);
    if (iVar4 != 0) {
      func_0x0c172d98(1);
    }
    uVar2 = uRam2ccdb019;
    if (puVar9 == (undefined1 *)0x0) {
      puVar9 = (undefined1 *)0x2ccdaff8;
    }
    uRam200ff51b = 1;
    func_0x0c4c8358(uRam2ccdb019);
    uVar3 = uRam2ccdb01a;
    func_0x0c4c8358(uRam2ccdb01a);
    func_0x0c4c8d30(uVar2);
    func_0x0c4c8d30(uVar3);
    iVar4 = iRam2ccdb014;
    switch(*puVar9) {
    case 0:
      uVar8 = 0x910;
      break;
    case 1:
      uVar8 = 0x912;
      break;
    case 2:
      uVar8 = 0x916;
      break;
    case 3:
      uVar8 = 0x992;
      break;
    case 4:
      uVar8 = 0x996;
      break;
    default:
      func_0x0c4c83c0(0x11,0x2cccfe98);
      uVar5 = 0x148;
      goto LAB_0c172efc;
    }
    if (puVar9[1] == '\x01') {
      uVar8 = uVar8 | 8;
code_r0x0c172f82:
      switch(puVar9[2]) {
      case 0:
        break;
      case 1:
        uVar8 = uVar8 | 0x20;
        break;
      case 2:
        uVar8 = uVar8 | 0x40;
        break;
      case 3:
        uVar8 = uVar8 | 0x60;
        break;
      default:
        func_0x0c4c83c0(0x11,0x2cccfecd);
        uVar5 = 0x160;
        goto LAB_0c172efc;
      }
      switch(puVar9[3]) {
      case 0:
        uVar5 = 0x301;
code_r0x0c173000:
        uVar6 = (uint)(byte)puVar9[0xc];
        uVar10 = uVar6 & 1;
        if ((puVar9[0xc] & 1) != 0) {
          uVar10 = 1;
          uVar8 = uVar8 | 0x8000;
        }
        if ((int)(uVar6 << 0x1e) < 0) {
          uVar10 = uVar10 | 2;
        }
        if ((int)(uVar6 << 0x1d) < 0) {
          uVar10 = uVar10 | 4;
        }
        *(uint *)(iRam2ccdb014 + 0x30) = *(uint *)(iRam2ccdb014 + 0x30) & 0xfffffffe;
        *(uint *)(iVar4 + 0x2c) = *(uint *)(iVar4 + 0x2c) & 0xffffffef;
        do {
        } while ((*(uint *)(iVar4 + 0x18) & 8) != 0);
        *(undefined4 *)(iVar4 + 4) = 1;
        *(undefined4 *)(iVar4 + 0x38) = 0;
        *(undefined4 *)(iVar4 + 0x44) = 0xffffffff;
        I0F(1,*(undefined4 *)(puVar9 + 8));
        *(undefined4 *)(iVar4 + 0x54) = 3;
        *(uint *)(iVar4 + 0x2c) = uVar8;
        *(uint *)(iVar4 + 0x48) = uVar10;
        *(uint *)(iVar4 + 0x34) = ((byte)puVar9[4] & 7) << 3 | (byte)puVar9[5] & 7;
        bVar1 = bRam2ccdb018;
        *(undefined4 *)(iVar4 + 0x30) = uVar5;
        if (bVar1 != 0x4e) {
          iVar4 = func_0x0c4c8080();
          if (iVar4 == 1) {
            *(undefined **)(iRame000ed08 + ((char)bVar1 + 0x10) * 4) = &UNK_0c2327b9;
            DataSynchronizationBarrier(0xf);
          }
          else {
            u0F((int)(char)bVar1,&UNK_0c220325,&UNK_0c2327b9);
          }
          uVar8 = (byte)(bRam2ccdb018 + 0x10) - 0x10;
          if ((int)(uVar8 * 0x1000000) < 0) {
            *(undefined1 *)(((byte)(bRam2ccdb018 + 0x10) & 0xf) + 0xe000ed14) = 0xa0;
          }
          else {
            *(undefined1 *)((uVar8 & 0xff) + 0xe000e400) = 0xa0;
          }
          if (-1 < (char)bRam2ccdb018) {
            iVar7 = (uint)(bRam2ccdb018 >> 5) * 4;
            iVar4 = 1 << (bRam2ccdb018 & 0x1f);
            *(int *)(iVar7 + -0x1fff1d80) = iVar4;
            *(int *)(iVar7 + -0x1fff1f00) = iVar4;
          }
        }
        return 0;
      case 1:
        uVar5 = 0x4301;
        goto code_r0x0c173000;
      case 2:
        uVar5 = 0x8301;
        goto code_r0x0c173000;
      case 3:
        uVar5 = 0xc301;
        goto code_r0x0c173000;
      default:
        func_0x0c4c83c0(0x11,0x2cccfe79);
        uVar5 = 0x174;
      }
    }
    else {
      if (puVar9[1] == '\0') goto code_r0x0c172f82;
      func_0x0c4c83c0(0x11,0x2cccfeb1);
      uVar5 = 0x14f;
    }
LAB_0c172efc:
    func_0x0c124180(0x2ccdafe8,uVar5,0x2cccbfbc);
  } while( true );
}


