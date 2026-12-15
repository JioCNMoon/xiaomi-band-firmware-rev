// FUN_0c838c4c @ 0xc838c4c  (thumb)

void FUN_0c838c4c(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined2 uVar7;
  ushort uVar8;
  uint uVar9;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  *(int *)(param_1 + 0x54) = -param_1;
  iVar2 = FUN_0c836b00(0);
  if (iVar2 != cRam200ea278) {
    FUN_0ca4ef40(6,0,0x2ccb34f0,0x2ccbb310);
    cRam200ea278 = (char)iVar2;
  }
  iVar6 = *unaff_r5;
  *(char *)(unaff_r6 + 4) = (char)iVar2;
  *(undefined1 *)(iVar6 + 5) = *(undefined1 *)(iVar6 + 0xe4);
  if (*(int *)(iVar6 + 0xe0) == 0) {
    uVar8 = *(ushort *)(iVar6 + 8);
  }
  else {
    FUN_0c8387e8(*(int *)(iVar6 + 0xe0),unaff_r7 + 4);
    iVar6 = *unaff_r5;
    uVar8 = *(ushort *)(unaff_r7 + 4);
    uVar7 = *(undefined2 *)(unaff_r7 + 6);
    *(ushort *)(iVar6 + 8) = uVar8;
    *(uint *)(iVar6 + 0xc) = CONCAT22(*(undefined2 *)(unaff_r7 + 0xe),uVar7);
    uVar7 = *(undefined2 *)(unaff_r7 + 10);
    *(undefined2 *)(iVar6 + 0x14) = *(undefined2 *)(unaff_r7 + 0x10);
    uVar4 = (uint)*(short *)(unaff_r7 + 8);
    uVar1 = *(undefined2 *)(unaff_r7 + 0xc);
    *(short *)(iVar6 + 0x16) = *(short *)(unaff_r7 + 8);
    *(uint *)(iVar6 + 0x10) = CONCAT22(uVar1,uVar7);
    if (uVar4 < 0x33) {
      uVar7 = 0;
    }
    else if (uVar4 - 0x33 < 0x32) {
      uVar7 = 1;
    }
    else if (uVar4 - 0x65 < 100) {
      uVar7 = 2;
    }
    else {
      uVar9 = uVar4 - 0xc9;
      if (uVar9 < 100) {
        uVar7 = 3;
      }
      else {
        if (99 < uVar4 - 0x12d) {
          uVar9 = 5;
        }
        uVar7 = (undefined2)uVar9;
        if (uVar4 - 0x12d < 100) {
          uVar7 = 4;
        }
      }
    }
    uVar5 = *(undefined4 *)(unaff_r7 + 0x14);
    *(undefined2 *)(iVar6 + 0x18) = uVar7;
    *(undefined4 *)(iVar6 + 0x1c) = uVar5;
  }
  uVar3 = uVar8;
  if (uVar8 < 100) {
    switch(uVar8) {
    case 0:
    case 1:
    case 2:
    case 4:
    case 5:
    case 99:
      break;
    case 3:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0x13:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
      uVar3 = 0x12d;
      break;
    case 6:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x21:
      uVar3 = 0x21;
      break;
    case 0x12:
    case 0x20:
    case 0x31:
    case 0x39:
    case 0x3a:
      uVar3 = 0x12;
      break;
    case 0x14:
    case 0x1d:
    case 0x1e:
    case 0x1f:
      uVar3 = 0x14;
      break;
    default:
      uVar3 = 99;
      break;
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
      uVar3 = 0x35;
      uVar8 = 0x35;
      goto LAB_0c838c76;
    }
    switch(uVar8) {
    case 0:
    case 1:
    case 2:
    case 4:
    case 5:
    case 6:
    case 0x13:
    case 99:
      goto code_r0x0c838cb8;
    case 3:
    case 7:
      uVar8 = 7;
      break;
    case 8:
    case 0x15:
      uVar8 = 8;
      break;
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
      uVar8 = 9;
      break;
    case 0xd:
    case 0xe:
    case 0x21:
      uVar8 = 0xe;
      break;
    case 0xf:
    case 0x1a:
      uVar8 = 0xf;
      break;
    case 0x10:
    case 0x11:
    case 0x1b:
    case 0x1c:
      uVar8 = 0x10;
      break;
    case 0x12:
    case 0x20:
    case 0x31:
    case 0x39:
    case 0x3a:
      uVar8 = 0x12;
      break;
    case 0x14:
    case 0x1f:
      uVar8 = 0x14;
      break;
    case 0x1d:
    case 0x1e:
      uVar8 = 0x1d;
      break;
    default:
LAB_0c838c72:
      uVar8 = 99;
    }
  }
  else {
    if (uVar8 != 0x12d) {
      uVar3 = 99;
      goto LAB_0c838c72;
    }
    uVar8 = 7;
code_r0x0c838cb8:
  }
LAB_0c838c76:
  *(ushort *)(iVar6 + 10) = uVar3;
  *(ushort *)(iVar6 + 8) = uVar8;
  FUN_0ca4ef40(6,0,0x2ccb36c4,0x2ccbb310);
  FUN_0c8f7474(0x35,*unaff_r5 + 4,1);
  return;
}


