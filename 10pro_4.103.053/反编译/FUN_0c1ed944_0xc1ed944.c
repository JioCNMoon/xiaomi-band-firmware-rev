// FUN_0c1ed944 @ 0xc1ed944  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c279594) */
/* WARNING: Removing unreachable block (ram,0x0c279540) */
/* WARNING: Removing unreachable block (ram,0x0c279548) */
/* WARNING: Removing unreachable block (ram,0x0c347be2) */
/* WARNING: Removing unreachable block (ram,0x0ca4ed96) */
/* WARNING: Removing unreachable block (ram,0x0ca4eda8) */
/* WARNING: Removing unreachable block (ram,0x0ca4edb4) */
/* WARNING: Removing unreachable block (ram,0x0ca4eda2) */
/* WARNING: Removing unreachable block (ram,0x0ca4edca) */
/* WARNING: Removing unreachable block (ram,0x0ca4eda4) */
/* WARNING: Removing unreachable block (ram,0x0ca4edc0) */
/* WARNING: Removing unreachable block (ram,0x0c279550) */

uint FUN_0c1ed944(undefined4 param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined1 auStack_2ec [12];
  byte bStack_2e0;
  undefined2 *puStack_2b8;
  uint uStack_2b4;
  undefined4 uStack_2b0;
  uint uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  int iStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  uint uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  uint uStack_26c;
  undefined2 uStack_268;
  undefined1 uStack_266;
  byte bStack_265;
  undefined1 uStack_264;
  undefined1 auStack_263 [27];
  undefined4 uStack_248;
  undefined2 uStack_244;
  undefined1 auStack_228 [12];
  undefined1 uStack_21c;
  undefined1 uStack_21b;
  undefined1 uStack_219;
  undefined1 uStack_218;
  undefined1 auStack_128 [32];
  undefined1 auStack_108 [168];
  uint uStack_60;
  undefined4 **ppuStack_5c;
  uint uStack_54;
  undefined4 *puStack_50;
  undefined4 *puStack_4c;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_30;
  
  uVar2 = FUN_0ca4ef40(6,0,0x2cbd1bc8,0x2cbcb8a4);
  switch(param_1) {
  case 0:
    if (iRam200fe584 != 0) {
      puStack_2b8 = (undefined2 *)0x2cbd1a2c;
      uStack_2b4 = 0x2cd7b068;
      uVar2 = FUN_0ca4ef40(6,0,0x2cbd1ad4,0x2cbcb8a4);
      return uVar2;
    }
    uStack_298 = uRam2cbd1b24;
    uStack_294 = uRam2cbd1b28;
    uStack_290 = uRam2cbd1b2c;
    uStack_28c = uRam2cbd1b30;
    uStack_288 = uRam2cbd1b34;
    uVar4 = FUN_0c914cd0();
    iVar3 = FUN_0c54c588(uVar4,auStack_228,0x2ccef414);
    if (0x10 < iVar3) {
      uStack_288 = CONCAT13(uStack_218,CONCAT12(uStack_219,CONCAT11(uStack_21b,uStack_21c)));
    }
    func_0x0c596e18(&uStack_268,0,0x1f);
    uVar4 = FUN_0c1de54c();
    iVar3 = func_0x0c5975d8();
    if (iVar3 + 1 < 0x1b) {
      bStack_265 = (byte)(iVar3 + 1);
    }
    else {
      uStack_2b0 = func_0x0c5975d8(uVar4);
      uStack_2b4 = 0x2cd7b068;
      puStack_2b8 = (undefined2 *)0x2cbd1a2c;
      FUN_0ca4ef40(3,0,0x2cbce714,0x2cbcb8a4);
      bStack_265 = 0x1a;
    }
    uStack_268 = 0xa02;
    uStack_264 = 9;
    uStack_266 = 0;
    FUN_0ca4ecfc(auStack_263,uVar4,0x1a);
    uVar2 = bStack_265 + 4;
    if (0x1e < uVar2) {
      uVar2 = 0x1f;
    }
    uStack_27c = 0;
    uStack_278 = 0;
    uStack_274 = 0;
    uStack_270 = 0;
    uStack_280 = 0x50000;
    uStack_284 = 0;
    uStack_26c = 0;
    iVar3 = FUN_0c1daf18();
    if (iVar3 == 0) {
      uStack_278._0_3_ = CONCAT12(1,(undefined2)uStack_278);
      iStack_29c = iVar3;
      func_0x0c596e18(auStack_128,0,0xff);
      func_0x0c596e18(&uStack_248,iStack_29c,0x20);
      uVar1 = FUN_0c914cd0();
      FUN_0c54c588(uVar1,auStack_128,0x2ccef414);
      uVar1 = FUN_0c914cbc();
      FUN_0c54c588(uVar1,auStack_108,0x2ccef414);
      FUN_0c1e7bd8(auStack_128,0x40,&uStack_248);
      uStack_27c = uStack_248;
      uStack_278 = CONCAT22(uStack_278._2_2_,uStack_244) | 0xc000;
    }
    else {
      uStack_278 = uStack_278 & 0xffff;
    }
    uStack_26c = uStack_26c & 0xffffff00;
    uStack_274 = 0xf0;
    uStack_278 = CONCAT13(0xf6,(undefined3)uStack_278);
    uVar1 = FUN_0c1d9c60();
    uStack_2b0 = 0x200cf320;
    puStack_2b8 = &uStack_268;
    uStack_2b4 = uVar2;
    uVar1 = FUN_0c3502b8(uVar1,&uStack_284,&uStack_298,0x14);
    uVar2 = uStack_280 >> 0x10;
    iRam200fe584 = uVar1;
    uStack_2a8 = FUN_0c347c5c(&uStack_27c);
    puStack_2b8 = (undefined2 *)0x2cbd1a2c;
    uStack_2b4 = 0x2cd7b068;
    uStack_2b0 = uVar1;
    uStack_2ac = uVar2 & 0xff;
    uStack_2a4 = uVar4;
    uVar2 = FUN_0ca4ef40(4,0,0x2cbd1af8,0x2cbcb8a4);
    return uVar2;
  case 1:
    uVar2 = FUN_0ca4ef40(4,0,0x2cbd1be0,0x2cbcb8a4);
    if (iRam200fe584 != 0) {
      uVar2 = FUN_0c1d9c60();
      if ((uVar2 != 0) && (iRam200fe584 != 0)) {
        uStack_2b0 = *(undefined4 *)(iRam200fe584 + 8);
        uStack_2ac = 0;
        uVar2 = FUN_0c34ba98(uVar2,auStack_2ec,0x45);
        return uVar2;
      }
      return uVar2;
    }
    break;
  case 2:
    if (-1 < iRam200cf3d8) {
      return uVar2;
    }
    if (cRam200fe580 != '\0') {
      uRam200fe581 = 1;
      uVar2 = FUN_0ca4ef40(6,0,0x2cbd1a7c,0x2cbcb8a4);
      return uVar2;
    }
    iRam200cf3d8 = FUN_0c28756c(0x2cd80e48,3);
    if (iRam200cf3d8 < 0) {
      uVar2 = FUN_0ca4ef40(3,0,0x2cbd1ab0,0x2cbcb8a4);
      return uVar2;
    }
    iRam200fe588 = iRam200cf3d8;
    uVar4 = FUN_0c1d9534();
    FUN_0c279398(uVar4,0x200fe588,iRam200cf3d8);
    if ((uRam200fe5b8 & 3) == 0) {
      FUN_0c279000(iRam200fe58c,0x200fe5c0,0x17);
      if (((int)(uRam200fe5b8 << 0x1d) < 0) &&
         (uVar2 = uRam200fe5b8 & 0xfffffffb, iVar3 = uRam200fe5b8 << 0x1c, uRam200fe5b8 = uVar2,
         iVar3 < 0)) {
        *(int *)(iRam200fe58c + 4) = *(int *)(iRam200fe58c + 4) + -1;
      }
      FUN_0c27a2d0(iRam200fe58c,uRam200fe5e4);
      FUN_0c278e90(iRam200fe58c,0x200fe5c0,1);
      if ((-1 < (int)(uRam200fe5b8 << 0x1d)) &&
         (uVar2 = uRam200fe5b8 | 4, iVar3 = uRam200fe5b8 << 0x1c, uRam200fe5b8 = uVar2, iVar3 < 0))
      {
        *(int *)(iRam200fe58c + 4) = *(int *)(iRam200fe58c + 4) + 1;
      }
      uRam200fe5bc = 0xc1ed36d;
      return 0;
    }
    iVar3 = FUN_0ca3dfe4(0x2cbe4fec,0x7e,0);
    FUN_0c279000(*(undefined4 *)(iVar3 + 4),iVar3 + 0x38,0x17);
    uVar2 = *(uint *)(iVar3 + 0x30);
    if ((int)(uVar2 << 0x1d) < 0) {
      iVar5 = *(int *)(iVar3 + 4);
      *(uint *)(iVar3 + 0x30) = uVar2 & 0xfffffffb;
      if (-1 < (int)(uVar2 << 0x1c)) goto LAB_0c2795d8;
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + -1;
    }
    iVar5 = *(int *)(iVar3 + 4);
LAB_0c2795d8:
    uVar2 = *(uint *)(iVar3 + 0x5c);
    uStack_30 = 0xf44f4632;
    uStack_3c = 0x200fe588;
    iVar3 = *(int *)(iVar5 + 0x14);
    puVar10 = *(undefined4 **)(iVar3 + 0x11c);
    uStack_54 = uVar2;
    puStack_48 = (undefined4 *)uVar2;
    if (puVar10 == (undefined4 *)0x0) {
      puStack_4c = puVar10;
      puStack_44 = puVar10;
      if (uVar2 < *(uint *)(iVar5 + 0x3c)) {
        piVar6 = (int *)(*(int *)(iVar5 + 0x38) + uVar2 * 8);
        piVar9 = *(int **)(*(int *)(iVar5 + 0x38) + uVar2 * 8);
        puStack_50 = (undefined4 *)0x0;
        if (piVar6 != piVar9) {
          do {
            puStack_50 = (undefined4 *)((uint)puStack_50 | piVar9[2]);
            piVar9 = (int *)*piVar9;
          } while (piVar6 != piVar9);
          uVar7 = *(uint *)(iVar5 + 0x24);
          if ((int)uVar7 < 0) {
            return uVar7;
          }
          uVar2 = FUN_0ca27048(uVar7,3,uVar2,&puStack_50);
          return uVar2;
        }
      }
      puStack_50 = puVar10;
      puStack_48 = puVar10;
      uVar2 = FUN_0ca27048(*(undefined4 *)(iVar5 + 0x24),2,uVar2,&puStack_50);
      return uVar2;
    }
    iVar11 = puVar10[2];
    if (0 < iVar11) {
      iVar8 = 0;
      iVar13 = uVar2 * 8;
      do {
        while( true ) {
          iVar12 = iVar8 * 0x10;
          if (*(uint *)(puVar10[1] + iVar8 * 0x10 + 8) != uVar2) break;
          *(undefined4 *)(puVar10[1] + iVar12) = 0;
          piVar6 = *(int **)(*(int *)(iVar5 + 0x38) + iVar13);
          if ((int *)(*(int *)(iVar5 + 0x38) + iVar13) != piVar6) {
            do {
              *(uint *)(puVar10[1] + iVar12) = *(uint *)(puVar10[1] + iVar12) | piVar6[2];
              piVar6 = (int *)*piVar6;
            } while (piVar6 != (int *)(*(int *)(iVar5 + 0x38) + iVar13));
          }
          puStack_50 = *(undefined4 **)(puVar10[1] + iVar12);
          if (puStack_50 != (undefined4 *)0x0) {
            uVar7 = *(uint *)(iVar5 + 0x24);
            if ((int)uVar7 < 0) {
              return uVar7;
            }
            uVar2 = FUN_0ca27048(uVar7,3,uVar2,&puStack_50);
            return uVar2;
          }
          *(undefined4 *)(puVar10[1] + iVar12 + 8) = 0xffffffff;
          iVar11 = puVar10[2];
          iVar8 = iVar8 + 1;
          if (iVar11 <= iVar8) goto LAB_0c27a35c;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar11);
    }
LAB_0c27a35c:
    puStack_50 = (undefined4 *)0x0;
    puStack_4c = (undefined4 *)0x0;
    puStack_48 = (undefined4 *)0x0;
    puStack_44 = (undefined4 *)0x0;
    ppuStack_5c = &puStack_50;
    uStack_60 = uVar2;
    uVar7 = FUN_0c27a114(*(undefined4 *)(iVar5 + 0x24),iVar3 + 0x8c,*puVar10,2);
    if (uVar2 < *(uint *)(iVar5 + 0x3c)) {
      piVar6 = *(int **)(*(int *)(iVar5 + 0x38) + uStack_54 * 8);
      uVar7 = uStack_54;
      if ((int *)(*(int *)(iVar5 + 0x38) + uStack_54 * 8) != piVar6) {
        do {
          piVar6[3] = 0;
          piVar6 = (int *)*piVar6;
        } while (piVar6 != (int *)(*(int *)(iVar5 + 0x38) + uStack_54 * 8));
      }
    }
    return uVar7;
  case 3:
    if (0 < iRam200cf3d8) {
      if (cRam200fe580 == '\0') {
        cRam200fe580 = '\x01';
        FUN_0c2794b8(0x200fe588);
        FUN_0c278508(0x200fe588,0xc1ed6bd);
        uVar2 = FUN_0c2874e0(iRam200cf3d8);
        iRam200cf3d8 = -1;
      }
      else {
        uVar2 = FUN_0ca4ef40(6,0,0x2cbd1bf4,0x2cbcb8a4);
      }
    }
    break;
  case 4:
    iVar3 = FUN_0c347bc0(0x200fe5e8);
    if (iVar3 == 0) {
      iVar3 = FUN_0c1daf18();
      if (iVar3 != 0) {
        uVar4 = FUN_0c1daf68();
        iVar3 = FUN_0c347bf4(0x200fe5e8,uVar4);
        if (iVar3 == 0) {
          FUN_0c347c5c(0x200fe5e8);
          FUN_0ca4ef40(6,0,0x2cbd1c34,0x2cbcb8a4);
          if (0 < iRam200cf3d8) {
            if (cRam200fe580 == '\0') {
              cRam200fe580 = '\x01';
              FUN_0c2794b8(0x200fe588);
              FUN_0c278508(0x200fe588,0xc1ed6bd);
              FUN_0c2874e0(iRam200cf3d8);
              iRam200cf3d8 = -1;
            }
            else {
              FUN_0ca4ef40(6,0,0x2cbd1bf4,0x2cbcb8a4);
            }
          }
          uRam200fe5e8 = 0;
          uRam200fe5ec = 0;
          return 0x200fe5e8;
        }
      }
      FUN_0c347c5c(0x200fe5e8);
      FUN_0ca4ef40(6,0,0x2cbd1c58,0x2cbcb8a4);
      if (0 < iRam200cf3d8) {
        if (cRam200fe580 == '\0') {
          cRam200fe580 = '\x01';
          FUN_0c2794b8(0x200fe588);
          FUN_0c278508(0x200fe588,0xc1ed6bd);
          FUN_0c2874e0(iRam200cf3d8);
          iRam200cf3d8 = -1;
        }
        else {
          FUN_0ca4ef40(6,0,0x2cbd1bf4,0x2cbcb8a4);
        }
      }
      if (puRam200fe5f0 != (undefined4 *)0x0) {
        uStack_2b0 = puRam200fe5f0[2];
        uStack_2a8 = uRam200fe5e8;
        uStack_2a4 = CONCAT22(uStack_2a4._2_2_,uRam200fe5ec);
        uStack_2ac = 0;
        uVar2 = FUN_0c34ba98(*puRam200fe5f0,auStack_2ec,0x93);
        uVar2 = uVar2 & 0xff;
        if (uVar2 == 0) {
          uVar2 = (uint)bStack_2e0;
        }
        return uVar2;
      }
      return 7;
    }
    uVar2 = FUN_0ca4ef40(6,0,0x2cbd1c18,0x2cbcb8a4);
  }
  return uVar2;
}


