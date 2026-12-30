// FUN_0c5f4e8c @ 0xc5f4e8c  (thumb)

undefined4 FUN_0c5f4e8c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int unaff_r4;
  undefined4 in_r12;
  
  *(undefined4 *)(unaff_r4 + 0x2fc) = param_3;
  *(undefined4 *)(unaff_r4 + 0x300) = in_r12;
  if (param_1 == 0) {
    FUN_0c5ed29c(0x2cbfea28);
    return 0;
  }
  iVar1 = FUN_0c12bcd8();
  FUN_0c5ed29c(0x2cbfea54,iVar1);
  if (0x105 < iVar1) {
LAB_0c5f5000:
    FUN_0c5ed29c(0x2cbfea80,0);
    uVar2 = 0;
    goto LAB_0c5f4fda;
  }
  if (0x37 < iVar1) {
    switch(iVar1) {
    case 0x38:
    case 0x3d:
    case 0x3f:
    case 0x4a:
    case 0x4c:
    case 0x5b:
    case 0x75:
    case 0x80:
    case 0x8c:
    case 0x91:
    case 0xa2:
      uVar2 = 0x13;
      break;
    case 0x39:
    case 0x40:
    case 0x5c:
    case 0x6b:
    case 0x6c:
    case 0x6e:
    case 0x6f:
    case 0x70:
    case 0x73:
    case 0x7c:
    case 0x7d:
    case 0x7e:
    case 0x8e:
    case 0x8f:
    case 0x96:
    case 0x97:
    case 0x98:
    case 0x99:
    case 0xa9:
    case 0xad:
    case 0xb3:
    case 0xb9:
    case 0xbb:
    case 0xc1:
    case 0xc4:
code_r0x0c5f4fd8:
      uVar2 = 0xd;
      break;
    case 0x3a:
    case 0x41:
    case 0x9d:
code_r0x0c5f503c:
      uVar2 = 0x12;
      break;
    case 0x3b:
    case 0x3e:
    case 0x71:
    case 0x72:
    case 0x74:
    case 0x8b:
    case 0xa8:
    case 0xac:
    case 0xb2:
    case 0xb8:
    case 0xba:
    case 0xc0:
    case 0xc3:
code_r0x0c5f5010:
      uVar2 = 0xf;
      break;
    case 0x3c:
    case 0x42:
    case 0x5d:
    case 0x76:
    case 0x7f:
    case 0x81:
    case 0x82:
    case 0x83:
    case 0x90:
code_r0x0c5f5018:
      uVar2 = 0x14;
      break;
    case 0x43:
    case 0x46:
    case 0x52:
    case 99:
    case 0x78:
    case 0x79:
    case 0x84:
    case 0x85:
    case 0x88:
    case 0x8a:
    case 0x8d:
    case 0x9f:
    case 0xa0:
code_r0x0c5f500c:
      uVar2 = 0x15;
      break;
    case 0x44:
    case 0x48:
    case 0x9c:
    case 0xbc:
    case 0xbd:
    case 0xbe:
    case 0xbf:
      uVar2 = 0x1a;
      break;
    case 0x45:
    case 0xe9:
    case 0xeb:
code_r0x0c5f5040:
      uVar2 = 0x23;
      break;
    case 0x47:
    case 0x4d:
    case 0x77:
    case 0x7a:
    case 0x87:
    case 0xa4:
    case 0xa6:
    case 0xa7:
    case 0xab:
    case 0xae:
    case 0xb0:
    case 0xb1:
      goto LAB_0c5f4ff0;
    case 0x49:
    case 0x51:
    case 0x65:
    case 0x89:
    case 0xa5:
    case 0xaa:
    case 0xaf:
      uVar2 = 0x16;
      break;
    case 0x4b:
    case 0x4e:
    case 0x50:
    case 0x53:
    case 0x54:
    case 0x57:
    case 0x58:
    case 0x5e:
    case 100:
    case 0x86:
    case 0x92:
    case 0x93:
    case 0x9e:
    case 0xa1:
    case 0xb4:
    case 0xb5:
    case 0xb6:
    case 0xb7:
code_r0x0c5f4fec:
      uVar2 = 0xe;
      break;
    case 0x4f:
      uVar2 = 0x17;
      break;
    case 0x55:
    case 0x59:
code_r0x0c5f5050:
      uVar2 = 0x1d;
      break;
    default:
      goto LAB_0c5f5000;
    case 0x5f:
    case 0x60:
    case 0x61:
    case 0x62:
      uVar2 = 0x18;
      break;
    case 0x66:
      uVar2 = 0x1e;
      break;
    case 0x67:
      uVar2 = 0x35;
      break;
    case 0x68:
    case 0x6d:
    case 0xc2:
code_r0x0c5f5038:
      uVar2 = 0x2a;
      break;
    case 0x69:
      uVar2 = 0x31;
      break;
    case 0x6a:
    case 0x9a:
      uVar2 = 0x36;
      break;
    case 0x7b:
code_r0x0c5f5024:
      uVar2 = 0x10;
      break;
    case 0x94:
    case 0x95:
      uVar2 = 0x26;
      break;
    case 0x9b:
    case 0xea:
code_r0x0c5f5054:
      uVar2 = 0x21;
      break;
    case 0xa3:
      uVar2 = 0x37;
      break;
    case 0xde:
      uVar2 = 0x2b;
      break;
    case 0xdf:
      uVar2 = 0x2c;
      break;
    case 0xe0:
      uVar2 = 0x2e;
      break;
    case 0xe1:
      uVar2 = 0x2f;
      break;
    case 0xe2:
      uVar2 = 0x30;
      break;
    case 0xe3:
      uVar2 = 0x32;
      break;
    case 0xe4:
      uVar2 = 0x33;
      break;
    case 0xe5:
      uVar2 = 0x34;
      break;
    case 0xe6:
      uVar2 = 0x29;
      break;
    case 0xe7:
    case 0xe8:
      uVar2 = 0x38;
      break;
    case 0x105:
      uVar2 = 0x25;
    }
    goto LAB_0c5f4fda;
  }
  if (iVar1 < 0x30) {
    switch(iVar1) {
    case 1:
    case 9:
      uVar2 = 0x1f;
      break;
    case 2:
    case 0xb:
      uVar2 = 0x2d;
      break;
    case 3:
      uVar2 = 0x27;
      break;
    case 4:
      uVar2 = 0x20;
      break;
    case 5:
      goto code_r0x0c5f5054;
    case 6:
      uVar2 = 0x22;
      break;
    case 7:
      goto code_r0x0c5f5040;
    case 8:
      uVar2 = 0x24;
      break;
    case 10:
    case 0xd:
      uVar2 = 0x28;
      break;
    case 0xc:
    case 0xe:
      goto code_r0x0c5f5038;
    case 0xf:
    case 0x2a:
    case 0x2f:
      goto code_r0x0c5f5024;
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x15:
    case 0x17:
    case 0x1b:
    case 0x1c:
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x27:
    case 0x29:
      goto code_r0x0c5f4fd8;
    case 0x13:
    case 0x2e:
      goto code_r0x0c5f4fec;
    case 0x14:
    case 0x2d:
      goto code_r0x0c5f500c;
    case 0x16:
    case 0x22:
    case 0x28:
      goto LAB_0c5f4ff0;
    case 0x18:
    case 0x1d:
    case 0x21:
      goto code_r0x0c5f5018;
    case 0x19:
      uVar2 = 0x1b;
      break;
    case 0x1a:
      uVar2 = 0x1c;
      break;
    case 0x23:
      goto code_r0x0c5f5050;
    default:
      goto LAB_0c5f5000;
    case 0x25:
    case 0x26:
      goto code_r0x0c5f5010;
    case 0x2b:
    case 0x2c:
      goto code_r0x0c5f503c;
    }
  }
  else {
    if (6 < iVar1 - 0x30U) goto LAB_0c5f5000;
    uVar3 = 1 << (iVar1 - 0x30U & 0xff);
    if ((uVar3 & 0x49) == 0) {
      if ((uVar3 & 0x26) == 0) {
        uVar2 = 0x12;
      }
      else {
        uVar2 = 0xe;
      }
      goto LAB_0c5f4fda;
    }
LAB_0c5f4ff0:
    uVar2 = 0x11;
  }
LAB_0c5f4fda:
  FUN_0c31b948(uVar2,2,0);
  FUN_0c5ed29c(0x2cbfeab4);
  return 1;
}


