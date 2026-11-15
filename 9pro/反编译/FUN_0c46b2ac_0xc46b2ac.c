//  @ 0xc46b2ac  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c46b2ac(undefined1 param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int unaff_r4;
  char unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int in_lr;
  
  uVar3 = param_4 - 0x9a;
  if (in_lr == param_2) {
    *(char *)(unaff_r7 + 0x1e) = unaff_r5 + '\x01';
    *(undefined1 *)(unaff_r7 + 0x1f) = param_1;
    param_3 = (uint)*(ushort *)(unaff_r7 + 0x1e);
    uVar3 = (uint)*(ushort *)(unaff_r4 + 0x4c);
    if (param_3 != uVar3) goto LAB_0c46addc;
    uVar2 = 0x2c6ce07d;
LAB_0c46ace6:
    uVar2 = func_0x0c0645e0(uVar2);
    func_0x0c068350(unaff_r7 + 0x28,0x20,0x2c64bb12,uVar2);
  }
  else {
LAB_0c46addc:
    if (unaff_r8 == param_2) {
      *(char *)(unaff_r7 + 0x16) = (char)*(undefined4 *)(unaff_r7 + 0xc) + '\x01';
      *(char *)(unaff_r7 + 0x17) = (char)*(undefined4 *)(unaff_r7 + 8);
      if (*(short *)(unaff_r7 + 0x16) == *(short *)(unaff_r4 + 0x4c)) {
        uVar2 = 0x2c6c7bbe;
        goto LAB_0c46ace6;
      }
      uVar2 = func_0x0c0645e0(FUN_0c46aee0);
      func_0x0c068350(unaff_r7 + 0x28,0x20,uVar2,*(undefined1 *)(unaff_r4 + 0x4c));
    }
    else {
      uVar2 = func_0x0c0645e0(_FUN_0c46aee0,param_2,param_3,uVar3);
      func_0x0c068350(unaff_r7 + 0x28,0x20,uVar2,*(undefined2 *)(unaff_r4 + 0x4a));
    }
  }
  func_0x0c478576(unaff_r7 + 200,unaff_r7 + 0x28,0x20);
  func_0x0c478576(unaff_r7 + 200,0x2c6ba5dc,2);
  iVar1 = func_0x0c434888(unaff_r7 + 200);
  func_0x0c2ea340(unaff_r7 + 0x20,9);
  uVar3 = (uint)*(byte *)(unaff_r4 + 0x4e);
  if (*(char *)(unaff_r7 + 0x20) == '\x01') {
    if (uVar3 < 0xd) {
      if (uVar3 == 0) {
        uVar3 = 0xc;
      }
      *(uint *)(unaff_r7 + 0xc) = uVar3;
      uVar2 = func_0x0c0645e0(0x2c6e1fdd);
      uVar3 = *(uint *)(unaff_r7 + 0xc);
    }
    else {
      uVar2 = func_0x0c0645e0(0x2c6e1f46);
      uVar3 = uVar3 - 0xc;
    }
  }
  else {
    uVar2 = 0x2c6bc2c8;
  }
  func_0x0c068350(unaff_r7 + 0x48,0x20,uVar2,uVar3);
  func_0x0c478576(unaff_r7 + 200,unaff_r7 + 0x48,0x7f - iVar1);
  if (*(char *)(unaff_r4 + 0x14) == '\0') goto LAB_0c46ad98;
  func_0x0c478576(unaff_r7 + 200,0x2c6ba5dc,2);
  iVar1 = func_0x0c434888(unaff_r7 + 200);
  iVar1 = 0x7f - iVar1;
  if (*(char *)(unaff_r4 + 0x14) == '\x01') {
    uVar2 = 0x2c6e1f5d;
    *(int *)(unaff_r7 + 0xc) = iVar1;
    goto code_r0x0c46ad88;
  }
  switch(*(char *)(unaff_r4 + 0x14)) {
  case '\x04':
    uVar2 = 0x2c6e1f95;
    *(int *)(unaff_r7 + 0xc) = iVar1;
    break;
  case '\x05':
    if (*(char *)(unaff_r4 + 0x15) == '\0') goto LAB_0c46ad98;
    *(int *)(unaff_r7 + 0xc) = iVar1;
    uVar2 = func_0x0c2ccfc8();
    goto code_r0x0c46ad8c;
  case '\x06':
    uVar2 = 0x2c6e1f6a;
    *(int *)(unaff_r7 + 0xc) = iVar1;
    break;
  case '\a':
    uVar2 = 0x2c6e1f78;
    *(int *)(unaff_r7 + 0xc) = iVar1;
    break;
  case '\b':
    uVar2 = 0x2c6e1f87;
    *(int *)(unaff_r7 + 0xc) = iVar1;
    break;
  default:
    goto LAB_0c46ad98;
  }
code_r0x0c46ad88:
  uVar2 = func_0x0c0645e0(uVar2);
code_r0x0c46ad8c:
  func_0x0c478576(unaff_r7 + 200,uVar2,*(undefined4 *)(unaff_r7 + 0xc));
LAB_0c46ad98:
  func_0x0c1e3e08();
  func_0x0c1e44d8();
  func_0x0c1bc8b8();
  return;
}


