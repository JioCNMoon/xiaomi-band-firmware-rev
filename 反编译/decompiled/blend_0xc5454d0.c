/* blend @ 0xc5454d0 */

void blend(void)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  ushort uVar8;
  int iVar9;
  int unaff_r4;
  ushort uVar10;
  int *unaff_r6;
  
  puVar3 = puRam0c5451f0;
  uVar2 = *(undefined2 *)(unaff_r4 + 4);
  *(undefined2 *)(puRam0c5451f0 + 4) = *(undefined2 *)(unaff_r4 + 0xe);
  *(undefined2 *)(puVar3 + 8) = uVar2;
  iVar9 = func_0x0c54349c();
  if ((*(short *)(iVar9 + 0x198c) == 0) ||
     (iVar9 = func_0x0c54349c(), 5 < *(ushort *)(iVar9 + 0x198c))) {
    uVar7 = 0;
  }
  else {
    uVar7 = func_0x0c544fd0();
  }
  uVar10 = *(ushort *)(puVar3 + 4);
  uVar1 = *(undefined1 *)(*unaff_r6 + 8);
  *puVar3 = uVar7;
  puVar3[1] = uVar1;
  uVar4 = uRam0c545504;
  uVar8 = uVar10;
  if (uVar10 < 100) {
    switch(uVar10) {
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
      uVar8 = 0x12d;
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
      uVar8 = 0x21;
      break;
    case 0x12:
    case 0x20:
    case 0x31:
    case 0x39:
    case 0x3a:
      uVar8 = 0x12;
      break;
    case 0x14:
    case 0x1d:
    case 0x1e:
    case 0x1f:
      uVar8 = 0x14;
      break;
    default:
      uVar8 = 99;
      break;
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
      uVar8 = 0x35;
      uVar10 = uVar8;
      goto code_r0x0c545288;
    }
    switch(uVar10) {
    case 0:
    case 1:
    case 2:
    case 4:
    case 5:
    case 6:
    case 0x13:
    case 99:
      goto code_r0x0c5452c0;
    case 3:
    case 7:
      uVar10 = 7;
      break;
    case 8:
    case 0x15:
      uVar10 = 8;
      break;
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
      uVar10 = 9;
      break;
    case 0xd:
    case 0xe:
    case 0x21:
      uVar10 = 0xe;
      break;
    case 0xf:
    case 0x1a:
      uVar10 = 0xf;
      break;
    case 0x10:
    case 0x11:
    case 0x1b:
    case 0x1c:
      uVar10 = 0x10;
      break;
    case 0x12:
    case 0x20:
    case 0x31:
    case 0x39:
    case 0x3a:
      uVar10 = 0x12;
      break;
    case 0x14:
    case 0x1f:
      uVar10 = 0x14;
      break;
    case 0x1d:
    case 0x1e:
      uVar10 = 0x1d;
      break;
    default:
code_r0x0c545284:
      uVar10 = 99;
    }
  }
  else {
    if (uVar10 != 0x12d) {
      uVar8 = 99;
      goto code_r0x0c545284;
    }
    uVar10 = 7;
code_r0x0c5452c0:
  }
code_r0x0c545288:
  *(ushort *)(puVar3 + 6) = uVar8;
  uVar6 = uRam0c54550c;
  uVar5 = uRam0c545508;
  *(ushort *)(puVar3 + 4) = uVar10;
  func_0x0c130d74(6,uVar6,uVar5,uVar4);
  func_0x0c9815d8(0x31,uRam0c545510,1);
  return;
}

