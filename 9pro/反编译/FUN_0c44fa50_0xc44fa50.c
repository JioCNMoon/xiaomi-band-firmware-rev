// FUN_0c44fa50 @ 0xc44fa50  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c44fa50(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r6;
  
  iVar3 = unaff_r6 * 0x40000;
  FUN_0c068350();
  if (param_1 * 0x8000 == 0x7780) {
    return;
  }
  if (iVar3 == 0) {
    return;
  }
  iVar1 = func_0x0c434888();
  if (iVar1 == 0) {
    iVar1 = 0x80;
  }
  else {
    if (0x80U - iVar1 < 5) {
      return;
    }
    FUN_0c068350(unaff_r6 + iVar1,0x80U - iVar1,0x2c657e05);
    unaff_r6 = unaff_r6 + iVar1 + 3;
    iVar1 = 0x7d - iVar1;
  }
  switch(iVar3) {
  case 1:
    iVar3 = 0x2c77a4b4;
    break;
  case 2:
    iVar3 = 0x2c77a905;
    break;
  case 3:
    iVar3 = 0x2c77a367;
    break;
  case 4:
    iVar3 = 0x2c77a8db;
    break;
  case 5:
    iVar3 = 0x2c77a334;
    break;
  case 6:
    iVar3 = 0x2c77a8a0;
    break;
  case 7:
    iVar3 = 0x2c77a30f;
    break;
  case 8:
    iVar3 = 0x2c77a873;
    break;
  case 9:
    iVar3 = 0x2c77a2e9;
    break;
  case 10:
    iVar3 = 0x2c77a82d;
    break;
  case 0xb:
    iVar3 = 0x2c779f7c;
    break;
  case 0xc:
    iVar3 = 0x2c77a7e6;
    break;
  case 0xd:
    iVar3 = 0x2c77a769;
    break;
  case 0xe:
    iVar3 = 0x2c77a7b6;
    break;
  case 0xf:
    iVar3 = 0x2c77a743;
    break;
  case 0x10:
    iVar3 = 0x2c77a794;
    break;
  case 0x11:
    iVar3 = 0x2c77a2b8;
    break;
  case 0x12:
    iVar3 = 0x2c77a400;
    break;
  case 0x13:
    iVar3 = 0x2c77a27b;
    break;
  case 0x14:
    iVar3 = 0x2c77a3d9;
    break;
  case 0x15:
    iVar3 = 0x2c77a253;
    break;
  case 0x16:
    iVar3 = 0x2c77a3b5;
    break;
  case 0x17:
    iVar3 = 0x2c77a21e;
    break;
  default:
    uVar2 = 0x2c77c919;
    goto code_r0x0c450398;
  case 0x19:
    iVar3 = 0x2c77a1de;
    break;
  case 0x1c:
    iVar3 = 0x2c779eaf;
    break;
  case 0x1e:
    iVar3 = 0x2c779e71;
    break;
  case 0x20:
    iVar3 = 0x2c77aad5;
    break;
  case 0x21:
    iVar3 = 0x2c77a39c;
    break;
  case 0x22:
    iVar3 = 0x2c77aaee;
    break;
  case 0x2a:
    iVar3 = 0x2c77a96c;
    break;
  case 0x2c:
    iVar3 = 0x2c77a948;
    break;
  case 0x2e:
    iVar3 = 0x2c779f9d;
    break;
  case 0x32:
    iVar3 = 0x2c77a59f;
    break;
  case 0x34:
    iVar3 = 0x2c77a668;
    break;
  case 0x36:
    iVar3 = 0x2c77a62f;
    break;
  case 0x38:
    iVar3 = 0x2c77a5f1;
    break;
  case 0x3a:
    iVar3 = 0x2c77a5ca;
    break;
  case 0x3c:
    iVar3 = 0x2c77a575;
    break;
  case 0x3d:
    iVar3 = 0x2c77a4ed;
    break;
  case 0x3e:
    iVar3 = 0x2c77a54e;
    break;
  case 0x3f:
    iVar3 = 0x2c77a4ca;
    break;
  case 0x40:
    iVar3 = 0x2c77a521;
    break;
  case 0x42:
    iVar3 = 0x2c77a1c0;
    break;
  case 0x43:
    iVar3 = 0x2c77a026;
    break;
  case 0x44:
    iVar3 = 0x2c77a189;
    break;
  case 0x45:
    iVar3 = 0x2c779fed;
    break;
  case 0x46:
    iVar3 = 0x2c77a166;
    break;
  case 0x47:
    iVar3 = 0x2c779fc8;
    break;
  case 0x48:
    iVar3 = 0x2c77a141;
    break;
  case 0x49:
    iVar3 = 0x2c779fb4;
    break;
  case 0x4a:
    iVar3 = 0x2c77a112;
    break;
  case 0x4c:
    iVar3 = 0x2c77a0e1;
    break;
  case 0x4e:
    iVar3 = 0x2c77a0ad;
    break;
  case 0x50:
    iVar3 = 0x2c77a08a;
    break;
  case 0x51:
    iVar3 = 0x2c77a71d;
    break;
  case 0x52:
    iVar3 = 0x2c77a051;
    break;
  case 0x54:
    iVar3 = 0x2c77a6d2;
    break;
  case 0x56:
    iVar3 = 0x2c77a68d;
    break;
  case 0x57:
    iVar3 = 0x2c779f56;
    break;
  case 0x60:
    iVar3 = 0x2c77aa9e;
    break;
  case 0x62:
    iVar3 = 0x2c77aa73;
    break;
  case 100:
    iVar3 = 0x2c77aa30;
    break;
  case 0x66:
    iVar3 = 0x2c77a9fe;
    break;
  case 0x68:
    iVar3 = 0x2c77a9e7;
    break;
  case 0x6a:
    iVar3 = 0x2c77a9c7;
    break;
  case 0x6c:
    iVar3 = 0x2c77a98d;
    break;
  case 0x6e:
    iVar3 = 0x2c77a48f;
    break;
  case 0x70:
    iVar3 = 0x2c77a468;
    break;
  case 0x72:
    iVar3 = 0x2c77a426;
    break;
  case 0x73:
    iVar3 = 0x2c779f30;
    break;
  case 0x74:
    iVar3 = 0x2c779f06;
    break;
  case 0x75:
    iVar3 = 0x2c779edc;
  }
  uVar2 = 0x2c64bb12;
code_r0x0c450398:
  FUN_0c068350(unaff_r6,iVar1,uVar2,iVar3);
  return;
}


