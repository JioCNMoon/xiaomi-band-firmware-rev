// FUN_0c20a498 @ 0xc20a498  (thumb)

/* WARNING: Instruction at (ram,0x0c2ca9f6) overlaps instruction at (ram,0x0c2ca9f4)
    */

int FUN_0c20a498(int *param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  undefined *puVar2;
  int iVar3;
  undefined2 *puVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  undefined1 uVar9;
  int *unaff_r8;
  int iVar10;
  int unaff_r11;
  undefined8 extraout_d4;
  undefined8 extraout_d4_00;
  undefined8 extraout_d4_01;
  undefined8 extraout_d4_02;
  undefined8 in_d24;
  undefined2 in_register_000003fa;
  ulonglong uVar11;
  undefined8 uVar12;
  int iStack_24;
  
  if (param_2 == 1) {
    iVar3 = FUN_0c20a01c(param_1,param_3 & 4 | 8);
    if (iVar3 != 0) {
      return -1;
    }
    do {
      iVar3 = param_1[4];
      if (iVar3 == 0x2a) {
        iVar3 = FUN_0c20305c(param_1);
        if (iVar3 != 0) {
          return -1;
        }
        uVar9 = 0x9a;
      }
      else if (iVar3 == 0x2f) {
        iVar3 = FUN_0c20305c(param_1);
        if (iVar3 != 0) {
          return -1;
        }
        uVar9 = 0x9b;
      }
      else {
        if (iVar3 != 0x25) {
          return 0;
        }
        iVar3 = FUN_0c20305c(param_1);
        if (iVar3 != 0) {
          return -1;
        }
        uVar9 = 0x9c;
      }
      iVar3 = FUN_0c20a01c(param_1,8);
      if (iVar3 != 0) {
        return -1;
      }
      iVar3 = param_1[0x10];
      iVar10 = iVar3 + 0x100;
      if (*(int *)(iVar3 + 0x11c) != param_1[1]) {
        FUN_0c21a21c(iVar10,0xc0);
        iStack_24 = param_1[1];
        FUN_0c21a158(iVar10,&iStack_24);
        *(int *)(iVar3 + 0x11c) = param_1[1];
      }
      *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
      FUN_0c21a21c(iVar10,uVar9);
    } while( true );
  }
  uVar8 = param_3;
  uVar11 = FUN_0c20a498();
  if ((int)uVar11 != 0) {
    return -1;
  }
  if (param_2 == 2) {
    do {
      if (param_1[4] == 0x2b) {
        iVar3 = FUN_0c20305c(param_1);
        if (iVar3 != 0) {
          return -1;
        }
        uVar9 = 0x9d;
      }
      else {
        if (param_1[4] != 0x2d) {
          return 0;
        }
        iVar3 = FUN_0c20305c(param_1);
        if (iVar3 != 0) {
          return -1;
        }
        uVar9 = 0x9e;
      }
      iVar3 = FUN_0c20a498(param_1,1,param_3 & 0xfffffffb);
      if (iVar3 != 0) {
        return -1;
      }
      iVar3 = param_1[0x10];
      iVar10 = iVar3 + 0x100;
      if (*(int *)(iVar3 + 0x11c) != param_1[1]) {
        FUN_0c21a21c(iVar10,0xc0);
        iStack_24 = param_1[1];
        FUN_0c21a158(iVar10,&iStack_24);
        *(int *)(iVar3 + 0x11c) = param_1[1];
      }
      *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
      FUN_0c21a21c(iVar10,uVar9);
    } while( true );
  }
  piVar7 = (int *)(param_2 + -3);
  iVar3 = param_1[4];
  uVar11 = uVar11 & 0xffffffff00000000;
  uVar12 = extraout_d4;
  switch(piVar7) {
  case (int *)0x0:
    while (iVar3 + 0x6aU < 3) {
      iVar10 = FUN_0c20305c(param_1);
      if (iVar10 != 0) {
        return -1;
      }
      iVar10 = FUN_0c20a498(param_1,2,param_3 & 0xfffffffb);
      if (iVar10 != 0) {
        return -1;
      }
      iVar10 = param_1[0x10];
      uVar8 = iVar3 + 0x10aU & 0xff;
      iVar3 = iVar10 + 0x100;
      if (*(int *)(iVar10 + 0x11c) == param_1[1]) {
        *(undefined4 *)(iVar10 + 0x118) = *(undefined4 *)(iVar10 + 0x104);
        FUN_0c21a21c(iVar3,uVar8);
        iVar3 = param_1[4];
      }
      else {
        FUN_0c21a21c(iVar3,0xc0);
        iStack_24 = param_1[1];
        FUN_0c21a158(iVar3,&iStack_24);
        *(int *)(iVar10 + 0x11c) = param_1[1];
        *(undefined4 *)(iVar10 + 0x118) = *(undefined4 *)(iVar10 + 0x104);
        FUN_0c21a21c(iVar3,uVar8);
        iVar3 = param_1[4];
      }
    }
    break;
  case (int *)0x1:
    while( true ) {
      iVar6 = (int)(uVar11 >> 0x20);
      iVar10 = (int)uVar11;
      if (iVar3 + 0x47 < 0 != SCARRY4(iVar3,0x47)) break;
      if (iVar3 == 0x3c) {
        iVar3 = FUN_0c20305c(param_1);
        if (iVar3 != 0) {
          return -1;
        }
        iVar3 = FUN_0c20a498(param_1,3,param_3 & 0xfffffffb);
        if (iVar3 != 0) {
          return -1;
        }
        piVar7 = (int *)param_1[0x10];
        unaff_r8 = piVar7 + 0x40;
        if (param_1[1] != piVar7[0x47]) {
          FUN_0c21a21c(unaff_r8,0xc0);
          iStack_24 = param_1[1];
          FUN_0c21a158(unaff_r8,&iStack_24);
          uVar1 = 0xa3;
          goto code_r0x0c20aac2;
        }
        piVar7[0x46] = piVar7[0x41];
        uVar11 = FUN_0c21a21c(unaff_r8,0xa3);
        iVar3 = param_1[4];
        uVar12 = extraout_d4_01;
      }
      else {
        if (iVar3 != 0x3e) {
          return 0;
        }
        iVar3 = FUN_0c20305c(param_1);
        if (iVar3 != 0) {
          return -1;
        }
        iVar3 = FUN_0c20a498(param_1,3,param_3 & 0xfffffffb);
        if (iVar3 != 0) {
          return -1;
        }
        piVar7 = (int *)param_1[0x10];
        unaff_r8 = piVar7 + 0x40;
        if (param_1[1] == piVar7[0x47]) {
          piVar7[0x46] = piVar7[0x41];
          uVar11 = FUN_0c21a21c(unaff_r8,0xa5);
          iVar3 = param_1[4];
          uVar12 = extraout_d4_00;
        }
        else {
          FUN_0c21a21c(unaff_r8,0xc0);
          iStack_24 = param_1[1];
          FUN_0c21a158(unaff_r8,&iStack_24);
          uVar1 = 0xa5;
code_r0x0c20aac2:
          piVar7[0x47] = param_1[1];
          piVar7[0x46] = piVar7[0x41];
          uVar11 = FUN_0c21a21c(unaff_r8,uVar1);
          iVar3 = param_1[4];
          uVar12 = extraout_d4_02;
        }
      }
    }
    if (iVar3 + 0x66 < 0 != SCARRY4(iVar3,0x66)) {
      return 0;
    }
    puVar4 = (undefined2 *)(iVar3 + 0x66);
    puVar2 = &UNK_0c20a598;
    switch(puVar4) {
    case (undefined2 *)0x0:
      VectorAdd(uVar12,in_d24,4,1);
      do {
        if (iVar10 == 0) {
code_r0x0c2caa74:
          if ((int)param_3 < 1) {
            return iVar10;
          }
          iVar3 = FUN_0c2be718();
          return iVar3;
        }
        func_0x0c4c8db0(iVar10,*param_1,unaff_r11);
        iVar3 = FUN_0c2be960();
        piVar7[2] = iVar3;
        if (iVar3 == 0) {
          iStack_24 = iVar3;
          iVar10 = FUN_0c2bea8c();
          *piVar7 = iStack_24;
          goto code_r0x0c2caa74;
        }
        iVar10 = param_1[2];
        iVar6 = param_1[3];
        piVar7[3] = iVar6;
        iVar3 = func_0x0c4c8db0(iVar3,iVar10,iVar6 * 10);
        unaff_r8[2] = unaff_r8[2] | 0x2000;
        unaff_r8[0x41] = unaff_r8[0x41] + 1;
        piVar7 = piVar7 + 4;
        param_1 = param_1 + 4;
        while( true ) {
          param_3 = param_3 - 1;
          if (param_3 == 0) {
            return iVar3;
          }
code_r0x0c2caa46:
          if ((*param_1 != 0) && (param_1[2] != 0)) break;
          iVar3 = FUN_0c2be5c4();
        }
        *(char *)(piVar7 + 1) = (char)param_1[1];
        iVar3 = func_0x0c4c85b0();
        unaff_r11 = iVar3 + 1;
        iVar10 = FUN_0c2be940();
        *piVar7 = iVar10;
      } while( true );
    case (undefined2 *)0x1:
    case (undefined2 *)0x3:
    case (undefined2 *)0x4:
    case (undefined2 *)0x5:
    case (undefined2 *)0x6:
    case (undefined2 *)0x7:
    case (undefined2 *)0x8:
    case (undefined2 *)0x9:
    case (undefined2 *)0xa:
    case (undefined2 *)0xb:
    case (undefined2 *)0xc:
    case (undefined2 *)0xd:
    case (undefined2 *)0xe:
    case (undefined2 *)0xf:
    case (undefined2 *)0x10:
    case (undefined2 *)0x11:
    case (undefined2 *)0x12:
    case (undefined2 *)0x13:
    case (undefined2 *)0x14:
    case (undefined2 *)0x15:
    case (undefined2 *)0x16:
    case (undefined2 *)0x17:
    case (undefined2 *)0x18:
    case (undefined2 *)0x19:
    case (undefined2 *)0x1a:
    case (undefined2 *)0x1b:
    case (undefined2 *)0x1c:
      *puVar4 = in_register_000003fa;
      *(char *)(iVar10 + 5) = (char)uVar11;
      iVar3 = FUN_0c2be8fc(unaff_r8);
      unaff_r8[0x5a] = iVar3;
      iVar10 = func_0x0c4c8db0(iVar3,param_3,(int)piVar7 * 3);
      uVar8 = param_1[0x3d];
      uVar5 = param_1[2];
      param_1[4] = iVar3;
      *(short *)(unaff_r8 + 0x5b) = (short)piVar7;
      *(short *)(param_1 + 5) = (short)piVar7;
      param_1[0x3d] = uVar8 | 0x1000;
      param_1[2] = uVar5 | 8;
      return iVar10;
    case (undefined2 *)0x2:
      if (iVar10 == 0) {
        iVar3 = FUN_0c2be718();
        return iVar3;
      }
      FUN_0c2bea8c();
      unaff_r8[0x40] = iVar10;
      unaff_r8[0x3d] = unaff_r8[0x3d] | 0x20;
      piVar7 = (int *)(iVar10 + unaff_r8[0x41] * 0x10);
      goto code_r0x0c2caa46;
    case (undefined2 *)0x1d:
FUN_0c2ca96e:
      if ((((int)puVar2 <= (int)puVar4) && ((int)(uint)*(ushort *)(unaff_r8 + 1) <= (int)puVar4)) &&
         ((int)(uint)*(ushort *)((int)unaff_r8 + 6) <= (int)puVar4)) goto code_r0x0c2ca8cc;
      break;
    case (undefined2 *)0x1e:
      puVar4 = (undefined2 *)(iVar3 + 0x65);
      if (iVar6 != 0) {
        if (iVar6 != 2) goto code_r0x0c2ca8cc;
        puVar2 = (undefined *)(uint)*(ushort *)((int)unaff_r8 + 2);
        goto FUN_0c2ca96e;
      }
      if ((int)(uint)*(ushort *)(unaff_r8 + 2) <= (int)puVar4) goto code_r0x0c2ca8cc;
      break;
    default:
      goto LAB_0c20a528;
    }
    FUN_0c2be274(piVar7,0x2cb5047c);
code_r0x0c2ca8cc:
    iVar3 = *unaff_r8;
    iVar10 = unaff_r8[1];
    param_1[0x28] = iVar3;
    param_1[0x29] = iVar10;
    *(short *)(param_1 + 0x2a) = (short)unaff_r8[2];
    if (param_3 == 0) {
      *(undefined2 *)((int)param_1 + 0x16) = 1;
    }
    else {
      *(short *)((int)param_1 + 0x16) = (short)param_3;
    }
    param_1[2] = param_1[2] | 0x10;
    param_1[0x3d] = param_1[0x3d] | 0x2000;
    return iVar3;
  case (int *)0x2:
    while (iVar3 + 99U < 4) {
      uVar8 = *(uint *)((iVar3 + 99U) * 4 + 0x2cce6e00);
      iVar3 = FUN_0c20305c(param_1);
      if (iVar3 != 0) {
        return -1;
      }
      iVar3 = FUN_0c20a498(param_1,4,param_3 & 0xfffffffb);
      if (iVar3 != 0) {
        return -1;
      }
      iVar3 = param_1[0x10];
      uVar8 = uVar8 & 0xff;
      iVar10 = iVar3 + 0x100;
      if (param_1[1] == *(int *)(iVar3 + 0x11c)) {
        *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
        FUN_0c21a21c(iVar10,uVar8);
        iVar3 = param_1[4];
      }
      else {
        FUN_0c21a21c(iVar10,0xc0);
        iStack_24 = param_1[1];
        FUN_0c21a158(iVar10,&iStack_24);
        *(int *)(iVar3 + 0x11c) = param_1[1];
        *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
        FUN_0c21a21c(iVar10,uVar8);
        iVar3 = param_1[4];
      }
    }
    break;
  case (int *)0x3:
    while (iVar3 == 0x26) {
      iVar3 = FUN_0c20305c(param_1);
      if (iVar3 != 0) {
        return -1;
      }
      iVar3 = FUN_0c20a498(param_1,5,param_3 & 0xfffffffb);
      if (iVar3 != 0) {
        return -1;
      }
      iVar3 = param_1[0x10];
      iVar10 = iVar3 + 0x100;
      if (*(int *)(iVar3 + 0x11c) == param_1[1]) {
        *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
        FUN_0c21a21c(iVar10,0xad);
        iVar3 = param_1[4];
      }
      else {
        FUN_0c21a21c(iVar10,0xc0);
        iStack_24 = param_1[1];
        FUN_0c21a158(iVar10,&iStack_24);
        *(int *)(iVar3 + 0x11c) = param_1[1];
        *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
        FUN_0c21a21c(iVar10,0xad);
        iVar3 = param_1[4];
      }
    }
    break;
  case (int *)0x4:
    while (iVar3 == 0x5e) {
      iVar3 = FUN_0c20305c(param_1);
      if (iVar3 != 0) {
        return -1;
      }
      iVar3 = FUN_0c20a498(param_1,6,param_3 & 0xfffffffb);
      if (iVar3 != 0) {
        return -1;
      }
      iVar3 = param_1[0x10];
      iVar10 = iVar3 + 0x100;
      if (*(int *)(iVar3 + 0x11c) == param_1[1]) {
        *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
        FUN_0c21a21c(iVar10,0xae);
        iVar3 = param_1[4];
      }
      else {
        FUN_0c21a21c(iVar10,0xc0);
        iStack_24 = param_1[1];
        FUN_0c21a158(iVar10,&iStack_24);
        *(int *)(iVar3 + 0x11c) = param_1[1];
        *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
        FUN_0c21a21c(iVar10,0xae);
        iVar3 = param_1[4];
      }
    }
    break;
  case (int *)0x5:
    while (iVar3 == 0x7c) {
      iVar3 = FUN_0c20305c(param_1);
      if (iVar3 != 0) {
        return -1;
      }
      iVar3 = FUN_0c20a498(param_1,7,param_3 & 0xfffffffb);
      if (iVar3 != 0) {
        return -1;
      }
      iVar3 = param_1[0x10];
      iVar10 = iVar3 + 0x100;
      if (*(int *)(iVar3 + 0x11c) == param_1[1]) {
        *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
        FUN_0c21a21c(iVar10,0xaf);
        iVar3 = param_1[4];
      }
      else {
        FUN_0c21a21c(iVar10,0xc0);
        iStack_24 = param_1[1];
        FUN_0c21a158(iVar10,&iStack_24);
        *(int *)(iVar3 + 0x11c) = param_1[1];
        *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
        FUN_0c21a21c(iVar10,0xaf);
        iVar3 = param_1[4];
      }
    }
    break;
  default:
    uVar12 = heapcheck();
    if ((int)((ulonglong)uVar12 >> 0x20) == 0) {
      iVar3 = FUN_0c20a01c(*(undefined4 *)((int)uVar12 + 0x60),uVar8 & 4 | 8);
      return iVar3;
    }
    iVar3 = FUN_0c20a498();
    return iVar3;
  }
LAB_0c20a528:
  return 0;
}


