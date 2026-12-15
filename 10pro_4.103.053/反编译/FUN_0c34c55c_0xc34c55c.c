// FUN_0c34c55c @ 0xc34c55c  (thumb)

void FUN_0c34c55c(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  uint uStack_20;
  undefined2 uStack_1c;
  
  switch(*param_4) {
  case 0x55:
    uVar1 = FUN_0c349a08(param_3,param_4 + 0xf,&uStack_20);
    *(undefined1 *)(param_4 + 3) = uVar1;
    param_4[0xf] = uStack_20;
    *(undefined2 *)(param_4 + 0x10) = uStack_1c;
    break;
  case 0x56:
    uVar1 = FUN_0c349a1c(param_3,param_4 + 0xf);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x57:
    uVar1 = FUN_0c349a2c(param_3,param_4 + 0xf);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x58:
    func_0x0c596e18(param_4 + 0xf,0,0x40);
    uVar1 = FUN_0c349a3c(param_3,param_4 + 0x20,param_4 + 0xf,0x40);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x59:
    uVar3 = FUN_0c349a50(param_3,param_4 + 0xf);
    param_4[3] = uVar3;
    break;
  case 0x5a:
    uVar1 = FUN_0c349a60(param_3,param_4 + 0xaf,&uStack_20,(int)param_4 + 0x2c2,0xc34c545);
    uVar3 = (uint)*(ushort *)((int)param_4 + 0x2c2);
    *(undefined1 *)(param_4 + 3) = uVar1;
    if (uVar3 != 0) {
      if (uVar3 < 0x21) {
        iVar5 = uVar3 * 0x14;
      }
      else {
        iVar5 = 0x280;
        *(undefined2 *)((int)param_4 + 0x2c2) = 0x20;
      }
      func_0x0c595e30(param_4 + 0xf,uStack_20,iVar5);
      FUN_0ca57f88(uStack_20);
    }
    break;
  case 0x5b:
    uVar2 = FUN_0c349a78(param_3,param_4 + 0xf);
    *(undefined2 *)(param_4 + 3) = uVar2;
    break;
  case 0x5c:
    uVar1 = FUN_0c349a88(param_3,param_4 + 0xf);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x5d:
    func_0x0c596e18(param_4 + 0xf,0,0x40);
    uVar1 = FUN_0c349a98(param_3,param_4 + 0x20,param_4 + 0xf,0x40);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x5e:
    uVar1 = FUN_0c349aac(param_3,param_4 + 0x1f,param_4 + 0xf);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x5f:
    uVar1 = FUN_0c349ac0(param_3,param_4 + 0xf,*(undefined1 *)((int)param_4 + 0x42));
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x60:
    uVar1 = FUN_0c349ad4(param_3,param_4 + 0xf,*(undefined1 *)((int)param_4 + 0x42));
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x61:
    uVar1 = FUN_0c349ae8(param_3,param_4 + 0xf,*(undefined1 *)((int)param_4 + 0x42));
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x62:
    uVar1 = FUN_0c349afc(param_3,param_4 + 0xf,*(undefined1 *)((int)param_4 + 0x42));
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 99:
    uVar1 = FUN_0c349b10(param_3,param_4 + 0xf,*(undefined1 *)((int)param_4 + 0x42));
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 100:
    uVar1 = FUN_0c349b90(param_3,param_4 + 0xf,*(undefined1 *)((int)param_4 + 0x42));
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x65:
    uVar1 = FUN_0c349bc8(param_3,param_4 + 0xf,*(undefined1 *)((int)param_4 + 0x42));
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x66:
    uVar1 = FUN_0c349bdc(param_3,param_4 + 0xf);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x67:
    cVar4 = *(char *)((int)param_4 + 0x42);
    if (cVar4 != '\0') {
      cVar4 = '\x01';
    }
    uVar1 = FUN_0c349bec(param_3,param_4 + 0xf,cVar4);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x68:
    cVar4 = *(char *)((int)param_4 + 0x43);
    if (cVar4 != '\0') {
      cVar4 = '\x01';
    }
    uVar1 = FUN_0c349c00(param_3,param_4 + 0xf,*(undefined1 *)((int)param_4 + 0x42),cVar4);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x69:
    cVar4 = *(char *)((int)param_4 + 0x86);
    if (cVar4 != '\0') {
      cVar4 = '\x01';
    }
    uVar1 = FUN_0c349c14(param_3,param_4 + 0x20,cVar4,param_4 + 0x10,param_4[0xf]);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x6a:
    cVar4 = *(char *)((int)param_4 + 0x43);
    if (cVar4 != '\0') {
      cVar4 = '\x01';
    }
    uVar1 = FUN_0c349c2c(param_3,param_4 + 0xf,*(undefined1 *)((int)param_4 + 0x42),cVar4,
                         param_4[0x11]);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x6b:
    uVar1 = FUN_0c349c44(param_3,param_4 + 0x13,param_4 + 0xf);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x6c:
    uVar1 = FUN_0c349c58(param_3,param_4 + 0x17,param_4 + 0xf,param_4 + 0x13);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x6d:
    uVar1 = FUN_0c349c6c(param_3,param_4 + 0xf);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x6e:
    uVar1 = FUN_0c349b24(param_3,param_4 + 0xf);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  default:
    uVar3 = *param_4 & 0xffff;
    if (uVar3 == 1) {
      uVar1 = FUN_0c349ba4(param_3,*(undefined1 *)((int)param_4 + 0x3d),(char)param_4[0xf]);
      *(undefined1 *)(param_4 + 3) = uVar1;
      return;
    }
    if (uVar3 == 2) {
      cVar4 = *(char *)((int)param_4 + 0x42);
      if (cVar4 != '\0') {
        cVar4 = '\x01';
      }
      uVar1 = FUN_0c349bb8(param_3,cVar4);
      *(undefined1 *)(param_4 + 3) = uVar1;
      return;
    }
  case 0x76:
  case 0x77:
    *(undefined1 *)(param_4 + 3) = 6;
    break;
  case 0x70:
    uVar1 = FUN_0c349b34(param_3,param_4 + 0xf);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x72:
    uVar1 = FUN_0c349b44(param_3,param_4 + 0xf,*(undefined1 *)((int)param_4 + 0x42),param_4 + 0x11);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x73:
    uVar1 = FUN_0c349b58(param_3,param_4 + 0xf);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x74:
    cVar4 = *(char *)((int)param_4 + 0x42);
    if (cVar4 != '\0') {
      cVar4 = '\x01';
    }
    uVar1 = FUN_0c349b68(param_3,param_4 + 0xf,cVar4);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x75:
    uVar1 = FUN_0c349b7c(param_3,param_4 + 0xf,*(undefined1 *)((int)param_4 + 0x42),
                         *(undefined1 *)((int)param_4 + 0x43));
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x78:
    uVar1 = FUN_0c349c7c(param_3,param_4 + 0xf,*(undefined1 *)((int)param_4 + 0x42));
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x79:
    uVar1 = FUN_0c349c90(param_3,param_4 + 0xf,*(undefined1 *)((int)param_4 + 0x42));
    *(undefined1 *)(param_4 + 3) = uVar1;
  }
  return;
}


