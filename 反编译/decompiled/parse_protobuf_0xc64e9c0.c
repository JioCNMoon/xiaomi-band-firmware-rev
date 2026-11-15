/* parse_protobuf @ 0xc64e9c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void parse_protobuf(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *unaff_r4;
  undefined2 unaff_r6;
  undefined4 *unaff_r7;
  
  func_0x0c130d74(param_1,_DAT_0c64ea0c,_DAT_0c64e9f4);
  *(undefined2 *)(unaff_r7 + 1) = *(undefined2 *)(unaff_r4 + 1);
  uVar1 = uRam0c64e9ec;
  uVar3 = *unaff_r4;
  *(undefined4 *)((int)unaff_r7 + 6) = 0;
  *(undefined4 *)((int)unaff_r7 + 0xe) = 0;
  *unaff_r7 = uVar3;
  unaff_r7[2] = uVar1;
  *(undefined2 *)(unaff_r7 + 5) = unaff_r6;
  *(undefined2 *)(unaff_r7 + 3) = 0xc80;
  *(undefined4 *)((int)unaff_r7 + 0x16) = *unaff_r7;
  *(undefined4 *)((int)unaff_r7 + 0x1a) = unaff_r7[1];
  uVar1 = uRam0c64e9f0;
  *(undefined4 *)((int)unaff_r7 + 0x1e) = unaff_r7[2];
  *(undefined4 *)((int)unaff_r7 + 0x22) = unaff_r7[3];
  uVar2 = uRam0c64e9f8;
  uVar3 = _DAT_0c64e9f4;
  unaff_r7[10] = 0;
  unaff_r7[0xb] = 0;
  unaff_r7[0xc] = 0;
  unaff_r7[0xd] = 0;
  unaff_r7[0xe] = 0;
  unaff_r7[0xf] = 0;
  *(undefined2 *)((int)unaff_r7 + 0x26) = *(undefined2 *)(unaff_r7 + 4);
  func_0x0c130d74(6,uVar1,uVar3,uVar2);
  func_0x0c7180d8(0,unaff_r7 + 5);
  func_0x0c130d74(6,uRam0c64e9fc,_DAT_0c64e9f4,uRam0c64ea00);
  iVar4 = func_0x0c31aee8(uRam0c64ea04,0);
  if (iVar4 != 0) {
    return;
  }
  func_0x0c130d74(6,uRam0c64ea10,_DAT_0c64e9f4,uRam0c64ea00);
  func_0x0c649880();
  func_0x0c31ae98(uRam0c64ea04,1);
  return;
}

