// FUN_0c55ead4 @ 0xc55ead4  (thumb)

void FUN_0c55ead4(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_80 [32];
  int iStack_60;
  int iStack_5c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  
  func_0x0c596e18(auStack_80,0,0x68);
  iVar1 = FUN_0ca29b30(*(undefined4 *)(param_1 + 4),auStack_80);
  if ((iVar1 == 0) &&
     (((iStack_44 != *(int *)(param_1 + 0x84) || iStack_48 != *(int *)(param_1 + 0x80) ||
       (iStack_40 != *(int *)(param_1 + 0x88))) ||
      (iStack_5c != *(int *)(param_1 + 0x94) || iStack_60 != *(int *)(param_1 + 0x90))))) {
    FUN_0c55d830(param_1);
    *(int *)(param_1 + 0x80) = iStack_48;
    *(int *)(param_1 + 0x84) = iStack_44;
    *(int *)(param_1 + 0x90) = iStack_60;
    *(int *)(param_1 + 0x94) = iStack_5c;
    *(int *)(param_1 + 0x88) = iStack_40;
  }
  switch(param_2) {
  case 1:
    uVar2 = (uint)*(ushort *)(param_1 + 8);
    break;
  case 2:
    uVar2 = (uint)*(byte *)(param_1 + 10);
    break;
  case 3:
    uVar2 = (uint)*(byte *)(param_1 + 0xb);
    break;
  case 4:
    uVar2 = (uint)*(byte *)(param_1 + 0xc);
    break;
  case 5:
    uVar2 = (uint)*(byte *)(param_1 + 0xd);
    break;
  case 6:
    uVar2 = (uint)*(byte *)(param_1 + 0xe);
    break;
  case 7:
    uVar2 = (uint)*(byte *)(param_1 + 0xf);
    break;
  case 8:
    uVar2 = *(uint *)(param_1 + 0x14);
    break;
  case 9:
    uVar2 = (uint)*(byte *)(param_1 + 0x18);
    break;
  case 10:
    uVar2 = *(uint *)(param_1 + 0x1c);
    break;
  case 0xb:
    uVar2 = *(uint *)(param_1 + 0x20);
    break;
  case 0xc:
    uVar2 = *(uint *)(param_1 + 0x24);
    break;
  case 0xd:
    uVar2 = *(uint *)(param_1 + 0x28);
    break;
  case 0xe:
    uVar2 = *(uint *)(param_1 + 0x2c);
    break;
  case 0xf:
    uVar2 = *(uint *)(param_1 + 0x30);
    break;
  case 0x10:
    uVar2 = *(uint *)(param_1 + 0x34);
    break;
  case 0x11:
    uVar2 = *(uint *)(param_1 + 0x38);
    break;
  case 0x12:
    uVar2 = *(uint *)(param_1 + 0x3c);
    break;
  case 0x13:
    uVar2 = *(uint *)(param_1 + 0x40);
    break;
  case 0x14:
    uVar2 = *(uint *)(param_1 + 0x44);
    break;
  case 0x15:
    uVar2 = *(uint *)(param_1 + 0x48);
    break;
  case 0x16:
    uVar2 = *(uint *)(param_1 + 0x10);
    break;
  case 0x17:
    uVar2 = *(uint *)(param_1 + 0x54);
    break;
  case 0x18:
    uVar2 = (uint)*(byte *)(param_1 + 0x50);
    break;
  case 0x19:
    uVar2 = (uint)*(byte *)(param_1 + 0x58);
    break;
  case 0x1a:
    uVar2 = *(uint *)(param_1 + 0x5c);
    break;
  case 0x1b:
    uVar2 = *(uint *)(param_1 + 0x60);
    break;
  case 0x1c:
    uVar2 = *(uint *)(param_1 + 100);
    break;
  case 0x1d:
    uVar2 = *(uint *)(param_1 + 0x68);
    break;
  case 0x1e:
    uVar2 = (uint)*(byte *)(param_1 + 0x6c);
    break;
  case 0x1f:
    uVar2 = *(uint *)(param_1 + 0x70);
    break;
  case 0x20:
    uVar2 = (uint)*(byte *)(param_1 + 0x74);
    break;
  default:
    FUN_0ca4ef40(4,0,0x2cc2f738,0x2cc2ef2c,param_2);
    uVar2 = 0;
    break;
  case 0x22:
    uVar2 = *(uint *)(param_1 + 0x78);
  }
  if (param_3 != uVar2) {
    FUN_0ca4ef40(6,0,0x2cc2f780,0x2cc2ef2c,param_2,param_3);
    FUN_0c55e674(param_1,param_2,param_3);
    *(undefined1 *)(param_1 + 0x7c) = 1;
  }
  return;
}


