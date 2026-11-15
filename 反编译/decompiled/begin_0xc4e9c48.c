/* begin @ 0xc4e9c48 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void begin(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ushort uVar5;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int iVar6;
  int iVar7;
  ushort unaff_r9;
  int unaff_r11;
  
code_r0x0c4e9c48:
  iVar7 = _DAT_0c4e9c6c;
LAB_0c4e9a5a:
  func_0x0c512734(param_1,iVar7);
  func_0x0c512824(unaff_r5,*(undefined4 *)(unaff_r7 + 0x44));
  if (*(short *)(unaff_r4 + 0x16) == 0x97) {
    func_0x0c4c89d4(unaff_r7 + 0x58,0,0x40);
    func_0x0c12a910(unaff_r7 + 0x58,0x40,uRam0c4e9c68,unaff_r7 + 0x2c);
    uVar2 = func_0x0c5129f4(unaff_r5);
    func_0x0c4c89b4(uVar2,1);
    uVar2 = func_0x0c4c8dac(unaff_r5,0);
    func_0x0c4c7ff4(uVar2,unaff_r7 + 0x58);
    *(undefined4 *)(unaff_r7 + 8) = uVar2;
    func_0x0c4c91dc(uVar2,1,0);
    *(undefined4 *)(unaff_r7 + 0x20) = 0;
    *(undefined4 *)(unaff_r7 + 0x24) = 0;
    *(undefined4 *)(unaff_r7 + 0x28) = 0;
    func_0x0c4c7be4(unaff_r7 + 0x58,unaff_r7 + 0x20);
    *(uint *)(unaff_r7 + 4) = (uint)*(ushort *)(unaff_r7 + 0x24);
    uVar2 = func_0x0c512a10(unaff_r5);
    uVar3 = func_0x0c3ff8d0(uRam0c4e9c60);
    func_0x0c4c8ecc(uVar2,uVar3,0);
    func_0x0c4c8f44(uVar2,*(undefined4 *)(unaff_r7 + 8),0x15,0);
    func_0x0c4c8474(uVar2,0x128 - *(int *)(unaff_r7 + 4));
    func_0x0c4c813c(uVar2,uRam0c4e9c64);
    func_0x0c4c8c4c(uVar2,3);
    uVar2 = func_0x0c512a2c(unaff_r5);
    func_0x0c4c8f44(uVar2,*(undefined4 *)(unaff_r7 + 8),0xd,0);
    uVar3 = func_0x0c3ff8d0(uRam0c4e9c60);
    func_0x0c4c8ecc(uVar2,uVar3,0);
    func_0x0c4c8474(uVar2,0x128);
    func_0x0c4c813c(uVar2,uRam0c4e9c64);
    func_0x0c4c8c4c(uVar2,3);
    iVar7 = 0x70;
    uVar2 = 0x5c;
  }
  else {
    func_0x0c512644(unaff_r5,unaff_r7 + 0x2c);
    uVar2 = func_0x0c5129f4(unaff_r5);
    uVar3 = func_0x0c3ff8d0(uRam0c4e9c5c);
    func_0x0c4c8ecc(uVar2,uVar3,0);
    func_0x0c4c80e4(uVar2);
    uVar3 = func_0x0c4c8154(uVar2);
    *(undefined4 *)(unaff_r7 + 8) = uVar3;
    uVar3 = func_0x0c512a10(unaff_r5);
    uVar4 = func_0x0c3ff8d0(uRam0c4e9c60);
    func_0x0c4c8ecc(uVar3,uVar4,0);
    func_0x0c4c8474(uVar3,0x128 - *(int *)(unaff_r7 + 8));
    func_0x0c4c813c(uVar3,uRam0c4e9c64);
    func_0x0c4c8f44(uVar3,uVar2,0x13,8);
    uVar2 = func_0x0c512a2c(unaff_r5);
    func_0x0c4c8474(uVar2,0x128);
    func_0x0c4c813c(uVar2,uRam0c4e9c64);
    uVar3 = func_0x0c3ff8d0(uRam0c4e9c60);
    func_0x0c4c8ecc(uVar2,uVar3,0);
    iVar7 = 0x8d;
    uVar2 = 0x79;
  }
  func_0x0c4c867c(unaff_r5,0x128,uVar2);
  func_0x0c4c7c5c(unaff_r5,0x10,unaff_r6);
  uVar5 = (ushort)*(byte *)(unaff_r11 + 0x14);
  unaff_r9 = unaff_r9 + 1;
  *(uint *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + 1U & 0xff;
  unaff_r6 = unaff_r6 + iVar7;
  iVar7 = unaff_r4;
  if (uVar5 <= unaff_r9) {
code_r0x0c4e9b46:
    if (*(int *)(unaff_r7 + 0x14) == 0) {
      func_0x0c4c8e3c(*(undefined4 *)(unaff_r7 + 0xc));
      return;
    }
    return;
  }
  do {
    unaff_r4 = iVar7 + 4;
    if (*(short *)(iVar7 + 0x1a) != 1) {
      iVar6 = *(int *)(unaff_r7 + 0x10) + 0x54;
      iVar1 = func_0x0c4df8b0(*(short *)(iVar7 + 0x1a),iVar6);
      *(int *)(unaff_r7 + 0x1c) = iVar1;
      if (iVar1 != 0) break;
      uVar5 = (ushort)*(byte *)(unaff_r11 + 0x14);
    }
    unaff_r9 = unaff_r9 + 1;
    iVar7 = unaff_r4;
    if (uVar5 <= unaff_r9) goto code_r0x0c4e9b46;
  } while( true );
  param_1 = func_0x0c51260c(*(undefined4 *)(unaff_r7 + 0xc));
  func_0x0c4c89d4(unaff_r7 + 0x2c,0);
  func_0x0c4dfde4(*(undefined2 *)(iVar7 + 0x1a),iVar6,unaff_r7 + 0x2c);
  iVar7 = *(int *)(unaff_r7 + 0x4c);
  unaff_r5 = param_1;
  if (iVar7 == 0) goto code_r0x0c4e9c48;
  goto LAB_0c4e9a5a;
}

