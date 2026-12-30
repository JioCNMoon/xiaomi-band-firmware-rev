// FUN_0c5d6cd0 @ 0xc5d6cd0  (thumb)

/* WARNING: Instruction at (ram,0x0c696e00) overlaps instruction at (ram,0x0c696dfe)
    */

int FUN_0c5d6cd0(int param_1,int param_2)

{
  ushort uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  short sVar8;
  short sVar9;
  undefined2 uVar10;
  uint uVar11;
  uint uVar12;
  ushort uVar13;
  undefined1 *puVar14;
  undefined4 unaff_r10;
  undefined4 in_lr;
  bool bVar15;
  undefined8 unaff_d8;
  ulonglong uVar16;
  longlong lVar17;
  
  if (param_2 != 0) {
    if ((*(char *)(param_1 + 0x103) != '\0') &&
       (puVar14 = puRam200dd464, puRam200dd464 != (undefined1 *)0x200dd460)) {
LAB_0c5d6eea:
      iVar6 = func_0x0c4c9518(puVar14 + 8,param_1 + 0xc0);
      if (iVar6 != 0) goto LAB_0c5d6ee2;
      uVar16 = FUN_0c130d20(6,0x2cbf6450,0x2cbf5f50,0x2cd41f20,puVar14 + 8);
      iVar5 = (int)(uVar16 >> 0x20);
      uVar3 = CONCAT44(puVar14,iVar5);
      iVar6 = (int)uVar16;
      uVar2 = CONCAT44(puVar14,iVar6);
      uVar12 = *(byte *)(param_1 + 0x102) - 1;
      switch(uVar12) {
      case 0:
        *(short *)(iVar5 + 4) = (short)(uVar16 >> 0x20);
        break;
      case 1:
        return iVar6;
      case 2:
        goto FUN_0c696dea;
      case 3:
        return iVar6;
      case 4:
      case 5:
        *puVar14 = 0;
        puVar14[1] = 0;
        puVar14[2] = 0;
        puVar14[3] = 0;
        puVar14[4] = 0;
        puVar14[5] = 0;
        puVar14[6] = 0;
        puVar14[7] = 0;
        puVar14[8] = 0;
        puVar14[9] = 0;
        puVar14[10] = 0;
        puVar14[0xb] = 0;
        puVar14[0xc] = 0;
        puVar14[0xd] = 0;
        puVar14[0xe] = 0;
        puVar14[0xf] = 0;
        puVar14[0x12] = 0;
        puVar14[0x13] = 0;
        FUN_0c6962dc(param_1,*(undefined4 *)(param_1 + 0x34),&stack0xffffffe0,param_2,unaff_r10,
                     in_lr);
        return 0;
      case 6:
        goto FUN_0c696df2;
      case 7:
        uVar2 = uVar16;
        if (iVar5 == -0x11 || iVar5 + 0x11 < 0 != SCARRY4(iVar5,0x11)) {
          uVar2 = 0xfffffff000000000;
        }
        if ((longlong)uVar16 < 0) {
          uVar12 = -(int)uVar2;
          uVar3 = CONCAT44((0x2000 - (int)(uVar2 >> 0x20)) - (uint)((int)uVar2 != 0),uVar12) &
                  0xffff0000ffff;
          uVar12 = uVar12 >> 0x10;
          goto FUN_0c696df2;
        }
        break;
      case 8:
        goto FUN_0c696df2;
      default:
        goto LAB_0c5d6fa6;
      }
      uVar3 = uVar2 & 0xffff0000ffff;
      uVar12 = (uint)uVar2 >> 0x10;
FUN_0c696dea:
FUN_0c696df2:
      sVar9 = (short)(uVar3 >> 0x20);
      *(short *)(param_2 + (uint)*(ushort *)(param_1 + 0x12) * 0x10 + 4) = (short)uVar3;
      *(short *)(param_2 + (uint)*(ushort *)(param_1 + 0x12) * 0x10 + 2) = (short)uVar12;
      lVar17 = FUN_0c67e850(((float)((ulonglong)unaff_d8 >> 0x20) / 1000.0) * 6.871948e+10);
      iVar6 = (int)((ulonglong)lVar17 >> 0x20);
      if (lVar17 < 0x1000000000) {
        lVar4 = lVar17;
        if (iVar6 == -0x11 || iVar6 + 0x11 < 0 != SCARRY4(iVar6,0x11)) {
          lVar4 = -0x1000000000;
        }
        iVar6 = (int)lVar4;
        if (lVar17 < 0) {
          bVar15 = iVar6 != 0;
          iVar6 = -iVar6;
          sVar9 = sVar9 + 0x4000;
          sVar8 = (-(short)((ulonglong)lVar4 >> 0x20) - (ushort)bVar15) * 0x10;
        }
        else {
          sVar8 = (short)(((uint)((ulonglong)lVar4 >> 0x20) & 0xfff) << 4);
        }
      }
      else {
        sVar8 = 0xf0;
        iVar6 = -1;
      }
      uVar13 = sVar9 + sVar8;
      *(short *)(param_2 + (uint)*(ushort *)(param_1 + 0x12) * 0x10 + 8) = (short)iVar6;
      *(short *)(param_2 + (uint)*(ushort *)(param_1 + 0x12) * 0x10 + 6) =
           (short)((uint)iVar6 >> 0x10);
      lVar17 = FUN_0c67e850(((float)unaff_d8 / 1000.0) * 6.871948e+10);
      iVar6 = (int)((ulonglong)lVar17 >> 0x20);
      if (lVar17 < 0x1000000000) {
        lVar4 = lVar17;
        if (iVar6 == -0x11 || iVar6 + 0x11 < 0 != SCARRY4(iVar6,0x11)) {
          lVar4 = -0x1000000000;
        }
        if (lVar17 < 0) {
          iVar6 = -(int)lVar4;
          sVar9 = (-(short)((ulonglong)lVar4 >> 0x20) - (ushort)((int)lVar4 != 0)) * 0x100;
          uVar7 = (undefined2)iVar6;
          uVar13 = uVar13 ^ 0x8000;
          uVar10 = (undefined2)((uint)iVar6 >> 0x10);
        }
        else {
          sVar9 = (short)(((uint)((ulonglong)lVar4 >> 0x20) & 0xff) << 8);
          uVar7 = (undefined2)lVar4;
          uVar10 = (undefined2)((ulonglong)lVar4 >> 0x10);
        }
      }
      else {
        uVar10 = 0xffff;
        sVar9 = 0xf00;
        uVar7 = 0xffff;
      }
      *(undefined2 *)(param_2 + (uint)*(ushort *)(param_1 + 0x12) * 0x10 + 0xc) = uVar7;
      *(undefined2 *)(param_2 + (uint)*(ushort *)(param_1 + 0x12) * 0x10 + 10) = uVar10;
      uVar1 = *(ushort *)(param_1 + 0x12);
      *(ushort *)(param_1 + 0x12) = uVar1 + 1;
      *(ushort *)(param_2 + (uint)uVar1 * 0x10 + 0xe) = uVar13 + sVar9;
      return 0;
    }
    switch(*(undefined1 *)(param_1 + 0x102)) {
    case 1:
code_r0x0c5d6de2:
      return 0x2cbf6030;
    case 2:
code_r0x0c5d6f44:
      iVar6 = 0x2cbf6004;
      break;
    case 3:
code_r0x0c5d6dea:
      return 0x2cbf6180;
    case 4:
code_r0x0c5d6dfa:
      iVar6 = 0x2cbf6330;
      break;
    case 5:
    case 6:
code_r0x0c5d6d30:
      iVar6 = param_1 + 0x80;
      if ((int)((uint)*(ushort *)(param_1 + 0x100) << 0x17) < 0) {
        iVar5 = func_0x0c4c9518(iVar6,0x2cbf6474);
        if ((iVar5 == 0) || (iVar5 = func_0x0c4c9518(iVar6,0x2cbf647c), iVar5 == 0)) {
          return 0x2cbf621c;
        }
        iVar5 = func_0x0c4c9518(iVar6,0x2cbf6484);
        if (iVar5 == 0) {
          return 0x2cbf61e4;
        }
        iVar5 = func_0x0c4c9518(iVar6,0x2cbf648c);
        if (iVar5 == 0) {
          return 0x2cbf63e8;
        }
        iVar5 = func_0x0c4c9518(iVar6,0x2cbf6494);
        if (iVar5 == 0) {
          return 0x2cbf62f8;
        }
        iVar5 = func_0x0c4c9518(iVar6,0x2cbf649c);
        if (((iVar5 == 0) || (iVar5 = func_0x0c4c9518(iVar6,0x2cbf64a4), iVar5 == 0)) ||
           (iVar5 = func_0x0c4c9518(iVar6,0x2cbf64ac), iVar5 == 0)) {
          return 0x2cbf62c4;
        }
        iVar5 = func_0x0c4c9518(iVar6,0x2cbf64b4);
        if (iVar5 == 0) {
          return 0x2cbf6250;
        }
        iVar6 = func_0x0c4c9518(iVar6,0x2cbf64bc);
        if (iVar6 != 0) {
          return 0x2cbf61a8;
        }
        return 0x2cbf6250;
      }
code_r0x0c5d6e4a:
      param_1 = param_1 + 0x80;
      iVar6 = func_0x0c4c9518(param_1,0x2cbf6474);
      if ((iVar6 == 0) || (iVar6 = func_0x0c4c9518(param_1,0x2cbf647c), iVar6 == 0)) {
        return 0x2cbf6420;
      }
      iVar6 = func_0x0c4c9518(param_1,0x2cbf6484);
      if (iVar6 == 0) {
        return 0x2cbf63b8;
      }
      iVar6 = func_0x0c4c9518(param_1,0x2cbf648c);
      if (iVar6 == 0) {
        return 0x2cbf6388;
      }
      iVar6 = func_0x0c4c9518(param_1,0x2cbf6494);
      if (iVar6 == 0) {
        return 0x2cbf6358;
      }
      iVar6 = func_0x0c4c9518(param_1,0x2cbf649c);
      if (((iVar6 == 0) || (iVar6 = func_0x0c4c9518(param_1,0x2cbf64a4), iVar6 == 0)) ||
         (iVar6 = func_0x0c4c9518(param_1,0x2cbf64ac), iVar6 == 0)) {
        return 0x2cbf608c;
      }
      iVar6 = func_0x0c4c9518(param_1,0x2cbf64b4);
      if (iVar6 == 0) {
        return 0x2cbf6118;
      }
      iVar6 = func_0x0c4c9518(param_1,0x2cbf64bc);
      if (iVar6 != 0) {
        return 0x2cbf628c;
      }
      return 0x2cbf6118;
    case 7:
code_r0x0c5d6e00:
      if ((*(char *)(param_1 + 0x1d8) == '\0') || (*(short *)(param_1 + 0x1e0) == 0)) {
        return 0x2cbf605c;
      }
      uVar12 = *(uint *)(param_1 + 0x1ec);
      if (*(uint *)(param_1 + 0x1e8) == 0xffffffff) {
        if ((uVar12 != 0xffffffff) && ((int)uVar12 < 100)) goto code_r0x0c5d6e20;
      }
      else {
        uVar11 = *(uint *)(param_1 + 0x1e8) & 0xff;
        if ((uVar12 != 0xffffffff) && ((int)uVar12 < (int)uVar11)) {
code_r0x0c5d6e20:
          uVar11 = uVar12 & 0xff;
        }
        if (uVar11 == 0) {
          iVar6 = 10;
          goto code_r0x0c5d6e2a;
        }
        if (uVar11 < 100) {
          iVar6 = ((uVar11 + 9) / 10) * 10;
          goto code_r0x0c5d6e2a;
        }
      }
      iVar6 = 100;
code_r0x0c5d6e2a:
      FUN_0c12a8bc(0x20122240,0x80,0x2cbf64c0,iVar6);
      return 0x20122240;
    case 8:
code_r0x0c5d6dce:
      iVar6 = FUN_0c5d6c14();
      if (iVar6 != 0) {
        return param_1 + 0x1dc;
      }
      iVar6 = FUN_0c9f550c(param_1 + 0x1dc);
      return iVar6;
    case 9:
code_r0x0c5d6df2:
      return 0x2cbf60bc;
    default:
LAB_0c5d6fa6:
      iVar6 = 0;
    }
    return iVar6;
  }
LAB_0c5d6cde:
  switch(*(undefined1 *)(param_1 + 0x102)) {
  case 1:
    goto code_r0x0c5d6de2;
  case 2:
    goto code_r0x0c5d6f44;
  case 3:
    goto code_r0x0c5d6dea;
  case 4:
    goto code_r0x0c5d6dfa;
  case 5:
  case 6:
    if (param_2 == 0) goto code_r0x0c5d6e4a;
    goto code_r0x0c5d6d30;
  case 7:
    if (param_2 == 0) {
      return 0x2cbf605c;
    }
    goto code_r0x0c5d6e00;
  case 8:
    goto code_r0x0c5d6dce;
  case 9:
    goto code_r0x0c5d6df2;
  default:
    goto LAB_0c5d6fa6;
  }
LAB_0c5d6ee2:
  puVar14 = *(undefined1 **)(puVar14 + 4);
  if (puVar14 == (undefined1 *)0x200dd460) goto LAB_0c5d6cde;
  goto LAB_0c5d6eea;
}


