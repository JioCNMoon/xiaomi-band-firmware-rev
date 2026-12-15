// FUN_0c838d54 @ 0xc838d54  (thumb)

void FUN_0c838d54(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  undefined2 uVar7;
  uint uVar8;
  ushort uStack_4c;
  short sStack_4a;
  short sStack_48;
  undefined2 uStack_46;
  undefined2 uStack_44;
  undefined2 uStack_42;
  undefined2 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_18;
  
  iVar1 = iRam20115d48;
  if (iRam20115d48 == 0) {
    uStack_18 = 0x2cdedc34;
    FUN_0ca4ef40(3,0,0x2cc59358,0x2ccbb310);
    return;
  }
  if (param_1 == 0) {
    return;
  }
  if (*(short *)(param_1 + 0x14) == 0) {
    return;
  }
  *(undefined2 *)(iRam20115d48 + 0x60) = *(undefined2 *)(*(int *)(param_1 + 0x18) + 10);
  *(undefined2 *)(iVar1 + 0x62) = *(undefined2 *)(*(int *)(param_1 + 0x18) + 0xc);
  *(undefined2 *)(iVar1 + 100) = *(undefined2 *)(*(int *)(param_1 + 0x18) + 0x10);
  *(undefined2 *)(iVar1 + 0x66) = *(undefined2 *)(*(int *)(param_1 + 0x18) + 0x12);
  *(undefined2 *)(iVar1 + 0x68) = *(undefined2 *)(*(int *)(param_1 + 0x18) + 4);
  if (*(char *)(*(int *)(param_1 + 0x18) + 0x18) != '\0') {
    uVar2 = FUN_0c83d5b8(*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x1c));
    *(undefined1 *)(iVar1 + 0x6a) = uVar2;
    uVar2 = FUN_0c83d638(*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x1c));
    *(undefined1 *)(iVar1 + 0x6b) = uVar2;
    uVar2 = FUN_0c83d5b8(*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x20));
    *(undefined1 *)(iVar1 + 0x6c) = uVar2;
    uVar2 = FUN_0c83d638(*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x20));
    *(undefined1 *)(iVar1 + 0x6d) = uVar2;
  }
  iVar1 = iRam20115d48;
  if (iRam20115d48 == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2ccbb310,0x2cdedca8);
    return;
  }
  iVar3 = FUN_0c837278();
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_0c836b00(0);
  }
  if (iVar3 != cRam200ea278) {
    FUN_0ca4ef40(6,0,0x2ccb34f0,0x2ccbb310,0x2cdedc94,(int)cRam200ea278,iVar3);
    cRam200ea278 = (char)iVar3;
  }
  iVar6 = iRam20115d48;
  *(char *)(iVar1 + 4) = (char)iVar3;
  *(undefined1 *)(iVar6 + 5) = *(undefined1 *)(iVar6 + 0xe4);
  if (*(int *)(iVar6 + 0xe0) == 0) {
    uStack_4c = *(ushort *)(iVar6 + 8);
    sStack_4a = *(short *)(iVar6 + 0xc);
  }
  else {
    FUN_0c8387e8(*(int *)(iVar6 + 0xe0),&uStack_4c);
    iVar6 = iRam20115d48;
    *(ushort *)(iRam20115d48 + 8) = uStack_4c;
    *(uint *)(iVar6 + 0xc) = CONCAT22(uStack_42,sStack_4a);
    *(undefined2 *)(iVar6 + 0x14) = uStack_40;
    uVar5 = (uint)sStack_48;
    *(short *)(iVar6 + 0x16) = sStack_48;
    *(uint *)(iVar6 + 0x10) = CONCAT22(uStack_44,uStack_46);
    if (uVar5 < 0x33) {
      uVar7 = 0;
    }
    else if (uVar5 - 0x33 < 0x32) {
      uVar7 = 1;
    }
    else if (uVar5 - 0x65 < 100) {
      uVar7 = 2;
    }
    else {
      uVar8 = uVar5 - 0xc9;
      if (uVar8 < 100) {
        uVar7 = 3;
      }
      else {
        if (99 < uVar5 - 0x12d) {
          uVar8 = 5;
        }
        uVar7 = (undefined2)uVar8;
        if (uVar5 - 0x12d < 100) {
          uVar7 = 4;
        }
      }
    }
    *(undefined2 *)(iVar6 + 0x18) = uVar7;
    *(undefined4 *)(iVar6 + 0x1c) = uStack_3c;
  }
  uVar4 = uStack_4c;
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
      uVar4 = 0x12d;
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
      uVar4 = 0x21;
      break;
    case 0x12:
    case 0x20:
    case 0x31:
    case 0x39:
    case 0x3a:
      uVar4 = 0x12;
      break;
    case 0x14:
    case 0x1d:
    case 0x1e:
    case 0x1f:
      uVar4 = 0x14;
      break;
    default:
      uVar4 = 99;
      break;
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
      uVar4 = 0x35;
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
      uVar4 = 99;
      goto LAB_0c838c72;
    }
    uStack_4c = 7;
code_r0x0c838cb8:
  }
LAB_0c838c76:
  *(ushort *)(iVar6 + 10) = uVar4;
  *(ushort *)(iVar6 + 8) = uStack_4c;
  FUN_0ca4ef40(6,0,0x2ccb36c4,0x2ccbb310,0x2cdedca8,uStack_4c,(int)sStack_4a,
               *(undefined1 *)(iVar6 + 4));
  FUN_0c8f7474(0x35,iRam20115d48 + 4,1);
  return;
}


