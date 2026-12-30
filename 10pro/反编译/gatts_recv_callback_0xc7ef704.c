// gatts_recv_callback @ 0xc7ef704  (thumb)

void gatts_recv_callback(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar3 = *(int *)(param_1 + 4);
  if ((int)((uint)*(byte *)(iVar3 + 0x3c) << 0x1f) < 0) {
    iVar4 = *(int *)(iVar3 + 0x44);
  }
  else {
    iVar4 = iVar3 + 0x3d;
  }
  switch(*param_2) {
  case 0x121:
    uVar5 = 0x200000;
    uVar2 = 0;
    break;
  case 0x122:
    uVar5 = 1;
    uVar2 = 0;
    break;
  case 0x123:
    uVar5 = 0x80;
    uVar2 = 0;
    break;
  case 0x124:
    iVar1 = func_0x0c4c9518(iVar4,0x2cba68d8);
    if (iVar1 == 0) {
      uVar5 = 0x2000;
      uVar2 = 0;
    }
    else {
      iVar1 = func_0x0c4c9518(iVar4,0x2cb2cbac);
      if (iVar1 == 0) {
        uVar5 = 0x400;
        uVar2 = 0;
      }
      else {
        iVar1 = func_0x0c4c9518(iVar4,0x2cbaa160);
        if (iVar1 == 0) {
          uVar5 = 0x200;
          uVar2 = 0;
        }
        else {
          iVar1 = func_0x0c4c9518(iVar4,0x2cc986b0);
          if (iVar1 == 0) {
            uVar5 = 0x2000000;
            uVar2 = 0;
          }
          else {
            iVar4 = func_0x0c4c9518(iVar4,0x2cb3a24c);
            uVar2 = 0;
            uVar5 = (uint)(iVar4 == 0) << 0x18;
          }
        }
      }
    }
    break;
  default:
    uVar5 = 0;
    uVar2 = 0;
    break;
  case 0x126:
    uVar5 = 0x800;
    uVar2 = 0;
    break;
  case 0x127:
    uVar5 = 0x100;
    uVar2 = 0;
    break;
  case 0x128:
    uVar5 = 0x400000;
    uVar2 = 0;
    break;
  case 0x12d:
    uVar5 = 0x20;
    uVar2 = 0;
    break;
  case 0x131:
    uVar5 = 0x10000;
    uVar2 = 0;
    break;
  case 0x132:
    uVar5 = 0x20000;
    uVar2 = 0;
    break;
  case 0x133:
    uVar5 = 0x80000;
    uVar2 = 0;
    break;
  case 0x134:
    uVar5 = 0x40000;
    uVar2 = 0;
    break;
  case 0x135:
    uVar5 = 0x100000;
    uVar2 = 0;
    break;
  case 0x136:
    uVar5 = 0x1000;
    uVar2 = 0;
    break;
  case 0x137:
    uVar5 = 0x800000;
    uVar2 = 0;
    break;
  case 0x138:
    uVar5 = 0x40;
    uVar2 = 0;
    break;
  case 0x139:
    uVar5 = 0;
    uVar2 = 1;
    break;
  case 0x13a:
    uVar5 = 0;
    uVar2 = 2;
    break;
  case 0x13b:
    uVar5 = 0x10;
    uVar2 = 0;
    break;
  case 0x13c:
    uVar5 = 4;
    uVar2 = 0;
    break;
  case 0x13d:
    uVar5 = 8;
    uVar2 = 0;
    break;
  case 0x13e:
    uVar5 = 2;
    uVar2 = 0;
  }
  *(uint *)(iVar3 + 0x88) = *(uint *)(iVar3 + 0x88) | uVar5;
  *(uint *)(iVar3 + 0x8c) = *(uint *)(iVar3 + 0x8c) | uVar2;
  return;
}


