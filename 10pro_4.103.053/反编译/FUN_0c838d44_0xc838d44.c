// FUN_0c838d44 @ 0xc838d44  (thumb)

void FUN_0c838d44(void)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  undefined2 uVar6;
  uint uVar7;
  ushort uStack_4c;
  short sStack_4a;
  short sStack_48;
  undefined2 uStack_46;
  undefined2 uStack_44;
  undefined2 uStack_42;
  undefined2 uStack_40;
  undefined4 uStack_3c;
  
  iVar1 = iRam20115d48;
  if (iRam20115d48 == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2ccbb310,0x2cdedca8);
    return;
  }
  iVar2 = FUN_0c837278();
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0c836b00(0);
  }
  if (iVar2 != cRam200ea278) {
    FUN_0ca4ef40(6,0,0x2ccb34f0,0x2ccbb310,0x2cdedc94,(int)cRam200ea278,iVar2);
    cRam200ea278 = (char)iVar2;
  }
  iVar5 = iRam20115d48;
  *(char *)(iVar1 + 4) = (char)iVar2;
  *(undefined1 *)(iVar5 + 5) = *(undefined1 *)(iVar5 + 0xe4);
  if (*(int *)(iVar5 + 0xe0) == 0) {
    uStack_4c = *(ushort *)(iVar5 + 8);
    sStack_4a = *(short *)(iVar5 + 0xc);
  }
  else {
    FUN_0c8387e8(*(int *)(iVar5 + 0xe0),&uStack_4c);
    iVar5 = iRam20115d48;
    *(ushort *)(iRam20115d48 + 8) = uStack_4c;
    *(uint *)(iVar5 + 0xc) = CONCAT22(uStack_42,sStack_4a);
    *(undefined2 *)(iVar5 + 0x14) = uStack_40;
    uVar4 = (uint)sStack_48;
    *(short *)(iVar5 + 0x16) = sStack_48;
    *(uint *)(iVar5 + 0x10) = CONCAT22(uStack_44,uStack_46);
    if (uVar4 < 0x33) {
      uVar6 = 0;
    }
    else if (uVar4 - 0x33 < 0x32) {
      uVar6 = 1;
    }
    else if (uVar4 - 0x65 < 100) {
      uVar6 = 2;
    }
    else {
      uVar7 = uVar4 - 0xc9;
      if (uVar7 < 100) {
        uVar6 = 3;
      }
      else {
        if (99 < uVar4 - 0x12d) {
          uVar7 = 5;
        }
        uVar6 = (undefined2)uVar7;
        if (uVar4 - 0x12d < 100) {
          uVar6 = 4;
        }
      }
    }
    *(undefined2 *)(iVar5 + 0x18) = uVar6;
    *(undefined4 *)(iVar5 + 0x1c) = uStack_3c;
  }
  uVar3 = uStack_4c;
  if (uStack_4c < 100) {
    switch(uStack_4c) {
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
      uStack_4c = 0x35;
      goto LAB_0c838c76;
    }
    switch(uStack_4c) {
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
      uStack_4c = 7;
      break;
    case 8:
    case 0x15:
      uStack_4c = 8;
      break;
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
      uStack_4c = 9;
      break;
    case 0xd:
    case 0xe:
    case 0x21:
      uStack_4c = 0xe;
      break;
    case 0xf:
    case 0x1a:
      uStack_4c = 0xf;
      break;
    case 0x10:
    case 0x11:
    case 0x1b:
    case 0x1c:
      uStack_4c = 0x10;
      break;
    case 0x12:
    case 0x20:
    case 0x31:
    case 0x39:
    case 0x3a:
      uStack_4c = 0x12;
      break;
    case 0x14:
    case 0x1f:
      uStack_4c = 0x14;
      break;
    case 0x1d:
    case 0x1e:
      uStack_4c = 0x1d;
      break;
    default:
LAB_0c838c72:
      uStack_4c = 99;
    }
  }
  else {
    if (uStack_4c != 0x12d) {
      uVar3 = 99;
      goto LAB_0c838c72;
    }
    uStack_4c = 7;
code_r0x0c838cb8:
  }
LAB_0c838c76:
  *(ushort *)(iVar5 + 10) = uVar3;
  *(ushort *)(iVar5 + 8) = uStack_4c;
  FUN_0ca4ef40(6,0,0x2ccb36c4,0x2ccbb310,0x2cdedca8,uStack_4c,(int)sStack_4a,
               *(undefined1 *)(iVar5 + 4));
  FUN_0c8f7474(0x35,iRam20115d48 + 4,1);
  return;
}


