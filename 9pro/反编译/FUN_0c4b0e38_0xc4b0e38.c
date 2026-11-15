//  @ 0xc4b0e38  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4b0548) */

undefined4 FUN_0c4b0e38(void)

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
  
  func_0x0c434ae8();
  puVar9 = (undefined1 *)0x2c7ad3f0;
  do {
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
    iVar4 = FUN_0c4b04e4(1);
    if (iVar4 != 0) {
      FUN_0c4b03f8(1);
    }
    uVar2 = uRam2c7ad3d1;
    if (puVar9 == (undefined1 *)0x0) {
      puVar9 = (undefined1 *)0x2c7ad3b0;
    }
    uRam200eaf65 = 1;
    func_0x0c434cb8(uRam2c7ad3d1);
    uVar3 = uRam2c7ad3d2;
    func_0x0c434cb8(uRam2c7ad3d2);
    func_0x0c434838(uVar2);
    func_0x0c434838(uVar3);
    iVar4 = iRam2c7ad3cc;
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
      func_0x0c434630(0x11,0x2c7ad118);
      uVar5 = 0x148;
      goto LAB_0c4b0558;
    }
    if (puVar9[1] == '\x01') {
      uVar8 = uVar8 | 8;
code_r0x0c4b05de:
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
        func_0x0c434630(0x11,0x2c7ad14d);
        uVar5 = 0x160;
        goto LAB_0c4b0558;
      }
      switch(puVar9[3]) {
      case 0:
        uVar5 = 0x301;
code_r0x0c4b065c:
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
        *(uint *)(iRam2c7ad3cc + 0x30) = *(uint *)(iRam2c7ad3cc + 0x30) & 0xfffffffe;
        *(uint *)(iVar4 + 0x2c) = *(uint *)(iVar4 + 0x2c) & 0xffffffef;
        do {
        } while ((*(uint *)(iVar4 + 0x18) & 8) != 0);
        *(undefined4 *)(iVar4 + 4) = 1;
        *(undefined4 *)(iVar4 + 0x38) = 0;
        *(undefined4 *)(iVar4 + 0x44) = 0xffffffff;
        FUN_0c4afe4c(1,*(undefined4 *)(puVar9 + 8));
        *(undefined4 *)(iVar4 + 0x54) = 3;
        *(uint *)(iVar4 + 0x2c) = uVar8;
        *(uint *)(iVar4 + 0x48) = uVar10;
        *(uint *)(iVar4 + 0x34) = ((byte)puVar9[4] & 7) << 3 | (byte)puVar9[5] & 7;
        bVar1 = bRam2c7ad3d0;
        *(undefined4 *)(iVar4 + 0x30) = uVar5;
        if (bVar1 != 0x4e) {
          iVar4 = func_0x0c434708();
          if (iVar4 == 1) {
            *(undefined4 *)(iRame000ed08 + ((char)bVar1 + 0x10) * 4) = 0xc52fde9;
            DataSynchronizationBarrier(0xf);
          }
          else {
            func_0x0c498a40((int)(char)bVar1,0xc518a25,0xc52fde9);
          }
          if ((char)bRam2c7ad3d0 < 0) {
            *(undefined1 *)((bRam2c7ad3d0 & 0xf) + 0xe000ed14) = 0xa0;
          }
          else {
            *(undefined1 *)((char)bRam2c7ad3d0 + -0x1fff1c00) = 0xa0;
          }
          if (-1 < (char)bRam2c7ad3d0) {
            iVar7 = ((uint)(int)(char)bRam2c7ad3d0 >> 5) * 4;
            iVar4 = 1 << (bRam2c7ad3d0 & 0x1f);
            *(int *)(iVar7 + -0x1fff1d80) = iVar4;
            *(int *)(iVar7 + -0x1fff1f00) = iVar4;
          }
        }
        return 0;
      case 1:
        uVar5 = 0x4301;
        goto code_r0x0c4b065c;
      case 2:
        uVar5 = 0x8301;
        goto code_r0x0c4b065c;
      case 3:
        uVar5 = 0xc301;
        goto code_r0x0c4b065c;
      default:
        func_0x0c434630(0x11,0x2c7ad0f9);
        uVar5 = 0x174;
      }
    }
    else {
      if (puVar9[1] == '\0') goto code_r0x0c4b05de;
      func_0x0c434630(0x11,0x2c7ad131);
      uVar5 = 0x14f;
    }
LAB_0c4b0558:
    func_0x0c064b8a(0x2c7ad30b,uVar5,0x2c6af372);
  } while( true );
}


