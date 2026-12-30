// FUN_0c521aa8 @ 0xc521aa8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c521aa8(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  short *unaff_r4;
  int *unaff_r5;
  undefined4 *unaff_r6;
  int iVar3;
  int unaff_r7;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  func_0x0c4c9520(param_1,0);
  puVar4 = (undefined4 *)*unaff_r5;
  uVar1 = func_0x0c4c8f30(*unaff_r6);
  puVar2 = (undefined4 *)*unaff_r5;
  *puVar4 = uVar1;
  func_0x0c4c8bf8(*puVar2,0);
  uVar5 = *(undefined4 *)*unaff_r5;
  uVar1 = Keyboard(0x2010cf34);
  func_0x0c4c8e78(uVar5,uVar1,0);
  func_0x0c4c8830(*(undefined4 *)*unaff_r5,2,0);
  func_0x0c4c8d60(*(undefined4 *)*unaff_r5,0x2cb417c4,*(undefined4 *)(unaff_r4 + 4));
  func_0x0c4c8420(*(undefined4 *)*unaff_r5,0x130);
  iVar3 = *unaff_r5;
  uVar1 = FUN_0c988bb4(*unaff_r6);
  *(undefined4 *)(iVar3 + 4) = uVar1;
  if (((char)*unaff_r4 == '\0') || ((char)*unaff_r4 == '\x01')) {
    if (*(char *)((int)unaff_r4 + 1) == '\x02') {
      FUN_0c988bd0(*(undefined4 *)(*unaff_r5 + 4),0x2cbc714c);
    }
    else {
      if (*(char *)((int)unaff_r4 + 1) != '\x03') goto LAB_0c521baa;
      FUN_0c988bd0(*(undefined4 *)(*unaff_r5 + 4),0x2cb9c368);
    }
  }
  else if (*unaff_r4 == 0x102) {
    FUN_0c988bd0(*(undefined4 *)(*unaff_r5 + 4),0x2cbc719c);
  }
  func_0x0c4c9188(*(undefined4 *)(*unaff_r5 + 4),9,0,0xffffffe2);
  func_0x0c4c8ef0(*(undefined4 *)*unaff_r5,((undefined4 *)*unaff_r5)[1],0xe,0);
  if ((char)*unaff_r4 == '\x03') {
    switch(*(char *)((int)unaff_r4 + 1)) {
    case '\0':
      FUN_0c988bd0(*(undefined4 *)(*unaff_r5 + 4),0x2cbc71c8);
      break;
    case '\x01':
      FUN_0c988bd0(*(undefined4 *)(*unaff_r5 + 4),0x2cbc719c);
      break;
    case '\x02':
      FUN_0c988bd0(*(undefined4 *)(*unaff_r5 + 4),0x2cbc714c);
      iVar3 = func_0x0c4c7b90(0x2cbc714c,unaff_r7 + 4);
      if ((iVar3 == 1) && (*(ushort *)(unaff_r7 + 10) != 0)) {
        func_0x0c4c81b8(*(undefined4 *)(*unaff_r5 + 4),0xa000 / *(ushort *)(unaff_r7 + 10));
      }
      FUN_0c407138(0x170,0x2010cf34,*(undefined4 *)(unaff_r4 + 4));
      func_0x0c4c9188(*(undefined4 *)(*unaff_r5 + 4),9,0);
      func_0x0c4c8ef0(*(undefined4 *)*unaff_r5,((undefined4 *)*unaff_r5)[1],0xe,0);
      break;
    case '\x03':
      FUN_0c988bd0(*(undefined4 *)(*unaff_r5 + 4),0x2cb9c368);
      break;
    case '\x04':
      FUN_0c988bd0(*(undefined4 *)(*unaff_r5 + 4),0x2cbc71f4);
      break;
    case '\x05':
      FUN_0c988bd0(*(undefined4 *)(*unaff_r5 + 4),0x2cbc721c);
      break;
    case '\x06':
      FUN_0c988bd0(*(undefined4 *)(*unaff_r5 + 4),0x2cbc7244);
      break;
    case '\a':
      FUN_0c988bd0(*(undefined4 *)(*unaff_r5 + 4),0x2cbc726c);
      break;
    case '\b':
      FUN_0c988bd0(*(undefined4 *)(*unaff_r5 + 4),0x2cbc7294);
      break;
    case '\t':
      FUN_0c988bd0(*(undefined4 *)(*unaff_r5 + 4),0x2cbc72bc);
      break;
    case '\n':
      FUN_0c988bd0(*(undefined4 *)(*unaff_r5 + 4),0x2cbc72e4);
      break;
    case '\v':
      FUN_0c988bd0(*(undefined4 *)(*unaff_r5 + 4),0x2cbc730c);
      break;
    case '\f':
      FUN_0c988bd0(*(undefined4 *)(*unaff_r5 + 4),0x2cbc7334);
      break;
    case '\r':
      FUN_0c988bd0(*(undefined4 *)(*unaff_r5 + 4),0x2cbc735c);
      break;
    case '\x0e':
      FUN_0c988bd0(*(undefined4 *)(*unaff_r5 + 4),0x2cbc7384);
      break;
    case '\x0f':
      FUN_0c988bd0(*(undefined4 *)(*unaff_r5 + 4),0x2cbc73ac);
      break;
    case '\x10':
      FUN_0c988bd0(*(undefined4 *)(*unaff_r5 + 4),0x2cbc73d4);
      break;
    case '\x11':
      FUN_0c988bd0(*(undefined4 *)(*unaff_r5 + 4),0x2cbc73fc);
      break;
    case '\x12':
      FUN_0c988bd0(*(undefined4 *)(*unaff_r5 + 4),_FUN_0c521f6c);
      break;
    case '\x13':
      FUN_0c988bd0(*(undefined4 *)(*unaff_r5 + 4),0x2cbc744c);
      break;
    case '\x14':
      FUN_0c988bd0(*(undefined4 *)(*unaff_r5 + 4),0x2cbc7474);
      break;
    case '\x15':
      FUN_0c988bd0(*(undefined4 *)(*unaff_r5 + 4),0x2cbc749c);
      break;
    case '\x16':
      FUN_0c988bd0(*(undefined4 *)(*unaff_r5 + 4),0x2cbc74c4);
      break;
    case '\x17':
      FUN_0c988bd0(*(undefined4 *)(*unaff_r5 + 4),0x2cbc74ec);
      break;
    case '\x18':
      FUN_0c988bd0(*(undefined4 *)(*unaff_r5 + 4),0x2cbc7514);
      break;
    case '\x19':
      FUN_0c988bd0(*(undefined4 *)(*unaff_r5 + 4),0x2cbc753c);
      break;
    case '\x1a':
      FUN_0c988bd0(*(undefined4 *)(*unaff_r5 + 4),0x2cbc7564);
      break;
    case '\x1b':
      FUN_0c988bd0(*(undefined4 *)(*unaff_r5 + 4),0x2cbc758c);
      break;
    case '\x1c':
      FUN_0c988bd0(*(undefined4 *)(*unaff_r5 + 4),0x2cbc75b4);
      break;
    case '\x1d':
      FUN_0c988bd0(*(undefined4 *)(*unaff_r5 + 4),0x2cbc75dc);
      break;
    case '\x1e':
      FUN_0c988bd0(*(undefined4 *)(*unaff_r5 + 4),0x2cbc7604);
      break;
    case '\x1f':
      FUN_0c988bd0(*(undefined4 *)(*unaff_r5 + 4),0x2cbc762c);
      break;
    case ' ':
      FUN_0c988bd0(*(undefined4 *)(*unaff_r5 + 4),0x2cbc7654);
      break;
    case '!':
      FUN_0c988bd0(*(undefined4 *)(*unaff_r5 + 4),0x2cbc767c);
      break;
    case '\"':
      FUN_0c988bd0(*(undefined4 *)(*unaff_r5 + 4),0x2cbc76a4);
      break;
    case '#':
      FUN_0c988bd0(*(undefined4 *)(*unaff_r5 + 4),0x2cbc76cc);
      break;
    case '$':
      FUN_0c988bd0(*(undefined4 *)(*unaff_r5 + 4),0x2cbc76f4);
      break;
    case '%':
      FUN_0c988bd0(*(undefined4 *)(*unaff_r5 + 4),0x2cbc771c);
      break;
    case '&':
      FUN_0c988bd0(*(undefined4 *)(*unaff_r5 + 4),0x2cbc7744);
      break;
    case '\'':
      FUN_0c988bd0(*(undefined4 *)(*unaff_r5 + 4),0x2cbc776c);
      break;
    default:
LAB_0c521baa:
      FUN_0c130d20(6,0x2cbc717c,0x2cbc6fc8,0x2cd2dcc8);
      *(char *)((int)unaff_r4 + 1) = -1;
      return;
    }
  }
  return;
}


