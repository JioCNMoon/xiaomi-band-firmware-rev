// FUN_0ca136e4 @ 0xca136e4  (thumb)

int FUN_0ca136e4(int param_1,int param_2,int *param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  code *pcVar7;
  undefined1 auStack_a0 [8];
  int iStack_98;
  short sStack_90;
  
  if ((((*(ushort *)(param_1 + 0x10) & 0xf) == 2) &&
      ((code *)**(undefined4 **)(param_1 + 0x14) != (code *)0x0)) &&
     (iVar2 = (*(code *)**(undefined4 **)(param_1 + 0x14))(), iVar2 < 0)) {
    return iVar2;
  }
  iVar2 = FUN_0ca58054(0x14c);
  if (iVar2 == 0) {
    uVar1 = *(ushort *)(param_1 + 0x10);
    iVar5 = -0xc;
    goto joined_r0x0ca138c4;
  }
  *(int *)(iVar2 + 0x10) = param_1;
  FUN_0ca42574();
  if ((*(ushort *)(param_1 + 0x10) & 0xf) == 7) {
    pcVar7 = *(code **)(*(int *)(param_1 + 0x14) + 0x10);
    if (pcVar7 == (code *)0x0) {
      iVar5 = -0x26;
    }
    else {
      iVar5 = (*pcVar7)(*(int *)(param_1 + 0x14),0x601,iVar2 + 0x14);
      if (-1 < iVar5) goto LAB_0ca13748;
    }
    goto LAB_0ca13898;
  }
  iVar5 = *(int *)(param_1 + 0x14);
  if (*(code **)(iVar5 + 0x14) == (code *)0x0) {
LAB_0ca138de:
    iVar5 = (**(code **)(iVar5 + 0x10))(param_1,auStack_a0);
    if (iVar5 < 0) goto LAB_0ca13898;
    iVar3 = (int)sStack_90;
    *(int *)(iVar2 + 0x14) = iVar3;
    *(int *)(iVar2 + 0x18) = iVar3;
    *(int *)(iVar2 + 0x1c) = iStack_98;
    iVar5 = iVar3;
  }
  else {
    iVar5 = (**(code **)(iVar5 + 0x14))(param_1,0x601,iVar2 + 0x14);
    if (iVar5 < 0) {
      iVar5 = *(int *)(param_1 + 0x14);
      goto LAB_0ca138de;
    }
LAB_0ca13748:
    iVar3 = *(int *)(iVar2 + 0x18);
    iStack_98 = *(int *)(iVar2 + 0x1c);
    iVar5 = *(int *)(iVar2 + 0x14);
  }
  *(int *)(iVar2 + 0xa0) = iVar3;
  *(int *)(iVar2 + 0xa4) = iStack_98;
  uVar6 = iVar5 << 2;
  uVar4 = iStack_98 + 0x3fU >> 3 & 0x1ffffff8;
  *(uint *)(iVar2 + 0x98) = uVar6;
  *(uint *)(iVar2 + 0x9c) = uVar6;
  *(uint *)(iVar2 + 0xac) = uVar6;
  if (uVar4 <= uVar6) {
    uVar6 = uVar4;
  }
  *(uint *)(iVar2 + 0xb0) = uVar6;
  *(undefined4 *)(iVar2 + 0xa8) = 200;
  *(undefined4 *)(iVar2 + 0x8c) = 0xca10ae9;
  *(undefined4 *)(iVar2 + 0x90) = 0xca10b55;
  *(int *)(iVar2 + 0x84) = iVar2;
  *(undefined4 *)(iVar2 + 0x88) = 0xca10a85;
  *(undefined4 *)(iVar2 + 0x94) = 0xca10bb1;
  if (param_2 == 0) {
    iVar5 = FUN_0ca1a4d8(iVar2 + 0xd0,iVar2 + 0x84);
    switch(iVar5) {
    case -0x54:
      goto FUN_0ca13914;
    default:
      goto FUN_0ca13c14;
    case -0x3d:
      goto FUN_0ca13f1a;
    case -0x27:
      goto FUN_0ca13f32;
    case -0x24:
      goto FUN_0ca13f14;
    case -0x1c:
      goto FUN_0ca13f4a;
    case -0x1b:
      goto FUN_0ca13f20;
    case -0x16:
      goto FUN_0ca13f26;
    case -0x15:
      goto FUN_0ca13f2c;
    case -0x14:
      goto FUN_0ca13f50;
    case -0x11:
      goto FUN_0ca13f38;
    case -0xc:
      goto FUN_0ca13f3e;
    case -9:
      goto FUN_0ca13f44;
    case -5:
      goto FUN_0ca13f5c;
    case -2:
      goto FUN_0ca13f56;
    }
  }
  iVar5 = func_0x0cbbb310(param_2,0x2ccf85c0);
  if (iVar5 == 0) {
    iVar5 = FUN_0ca1a378(iVar2 + 0xd0,iVar2 + 0x84);
    switch(iVar5) {
    case -0x54:
      goto FUN_0ca13914;
    default:
      if (iVar5 < 0) goto LAB_0ca13898;
      break;
    case -0x3d:
      goto FUN_0ca13f1a;
    case -0x27:
      goto FUN_0ca13f32;
    case -0x24:
      goto FUN_0ca13f14;
    case -0x1c:
      goto FUN_0ca13f4a;
    case -0x1b:
      goto FUN_0ca13f20;
    case -0x16:
      goto FUN_0ca13f26;
    case -0x15:
      goto FUN_0ca13f2c;
    case -0x14:
      goto FUN_0ca13f50;
    case -0x11:
      goto FUN_0ca13f38;
    case -0xc:
      goto FUN_0ca13f3e;
    case -9:
      goto FUN_0ca13f44;
    case -5:
      goto FUN_0ca13f5c;
    case -2:
      goto FUN_0ca13f56;
    }
  }
  iVar5 = FUN_0ca4ea60(param_2,0x2ccf1e54);
  if (iVar5 != 0) {
    *(undefined1 *)(iVar2 + 0x148) = 1;
  }
  iVar5 = FUN_0ca1a4d8(iVar2 + 0xd0,iVar2 + 0x84);
  switch(iVar5) {
  case -0x54:
    break;
  default:
FUN_0ca13c14:
    if (-1 < iVar5) goto LAB_0ca13c1a;
    if (iVar5 != -0xe) goto LAB_0ca13898;
    if (param_2 == 0) goto FUN_0ca13914;
    break;
  case -0x3d:
    goto FUN_0ca13f1a;
  case -0x27:
    goto FUN_0ca13f32;
  case -0x24:
    goto FUN_0ca13f14;
  case -0x1c:
    goto FUN_0ca13f4a;
  case -0x1b:
    goto FUN_0ca13f20;
  case -0x16:
    goto FUN_0ca13f26;
  case -0x15:
    goto FUN_0ca13f2c;
  case -0x14:
    goto FUN_0ca13f50;
  case -0x11:
    goto FUN_0ca13f38;
  case -0xc:
    goto FUN_0ca13f3e;
  case -9:
    goto FUN_0ca13f44;
  case -5:
    goto FUN_0ca13f5c;
  case -2:
    goto FUN_0ca13f56;
  }
  iVar5 = func_0x0cbbb310(param_2,0x2ccf85cc);
  if (iVar5 == 0) {
    iVar5 = FUN_0ca1a378(iVar2 + 0xd0,iVar2 + 0x84);
    switch(iVar5) {
    case -0x54:
      goto FUN_0ca13914;
    default:
      if (-1 < iVar5) {
        iVar5 = FUN_0ca1a4d8(iVar2 + 0xd0,iVar2 + 0x84);
        switch(iVar5) {
        case -0x54:
          goto FUN_0ca13914;
        default:
          if (-1 < iVar5) {
LAB_0ca13c1a:
            *param_3 = iVar2;
            return 0;
          }
          break;
        case -0x3d:
          goto FUN_0ca13f1a;
        case -0x27:
          goto FUN_0ca13f32;
        case -0x24:
          goto FUN_0ca13f14;
        case -0x1c:
          goto FUN_0ca13f4a;
        case -0x1b:
          goto FUN_0ca13f20;
        case -0x16:
          goto FUN_0ca13f26;
        case -0x15:
          goto FUN_0ca13f2c;
        case -0x14:
          goto FUN_0ca13f50;
        case -0x11:
          goto FUN_0ca13f38;
        case -0xc:
          goto FUN_0ca13f3e;
        case -9:
          goto FUN_0ca13f44;
        case -5:
          goto FUN_0ca13f5c;
        case -2:
          goto FUN_0ca13f56;
        }
      }
      break;
    case -0x3d:
FUN_0ca13f1a:
      iVar5 = -0x3d;
      break;
    case -0x27:
FUN_0ca13f32:
      iVar5 = -0x27;
      break;
    case -0x24:
FUN_0ca13f14:
      iVar5 = -0x24;
      break;
    case -0x1c:
FUN_0ca13f4a:
      iVar5 = -0x1c;
      break;
    case -0x1b:
FUN_0ca13f20:
      iVar5 = -0x1b;
      break;
    case -0x16:
FUN_0ca13f26:
      iVar5 = -0x16;
      break;
    case -0x15:
FUN_0ca13f2c:
      iVar5 = -0x15;
      break;
    case -0x14:
FUN_0ca13f50:
      iVar5 = -0x14;
      break;
    case -0x11:
FUN_0ca13f38:
      iVar5 = -0x11;
      break;
    case -0xc:
FUN_0ca13f3e:
      iVar5 = -0xc;
      break;
    case -9:
FUN_0ca13f44:
      iVar5 = -9;
      break;
    case -5:
FUN_0ca13f5c:
      iVar5 = -5;
      break;
    case -2:
FUN_0ca13f56:
      iVar5 = -2;
    }
  }
  else {
FUN_0ca13914:
    iVar5 = -0xe;
  }
LAB_0ca13898:
  FUN_0ca67c64(iVar2);
  FUN_0ca57f88(iVar2);
  uVar1 = *(ushort *)(param_1 + 0x10);
joined_r0x0ca138c4:
  if (((uVar1 & 0xf) == 2) &&
     (pcVar7 = *(code **)(*(int *)(param_1 + 0x14) + 4), pcVar7 != (code *)0x0)) {
    (*pcVar7)(param_1);
    return iVar5;
  }
  return iVar5;
}


