// toLocaleTimeString @ 0xc299a94  (thumb)

/* WARNING: Instruction at (ram,0x0c299ada) overlaps instruction at (ram,0x0c299ad8)
    */

int toLocaleTimeString(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int unaff_r4;
  int iVar5;
  int unaff_r7;
  undefined4 in_r12;
  bool bVar6;
  undefined4 in_cr2;
  int in_stack_00000260;
  uint uStack_50;
  int iStack_4c;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [12];
  int iStack_34;
  
  *(undefined2 *)(unaff_r7 + 0x2c) = param_4;
  *(undefined4 *)(unaff_r4 + 0x68) = param_2;
  coprocessor_loadlong(0,in_cr2,in_r12);
  iVar5 = *(int *)(in_stack_00000260 + 0x10);
  func_0x0c06b470(&uStack_50,param_2);
  uVar3 = iVar5 * 0x3c;
  bVar6 = CARRY4(uStack_50,uVar3);
  uStack_50 = uStack_50 + uVar3;
  iStack_4c = iStack_4c + ((int)uVar3 >> 0x1f) + (uint)bVar6;
  iVar5 = func_0x0c06e718(&uStack_50);
  uVar3 = (uint)*(byte *)(in_stack_00000260 + 0x58);
  if (bRam200a9fb2 == 2) {
    bRam200a9fb2 = (byte)((uVar3 << 0x1f) >> 0x18);
LAB_0c299af4:
    bRam200a9fb2 = bRam200a9fb2 >> 7;
    bVar6 = true;
  }
  else {
    if ((uint)bRam200a9fb2 != (uVar3 & 1)) {
      bRam200a9fb2 = (byte)((uVar3 << 0x1f) >> 0x18);
      goto LAB_0c299af4;
    }
    bVar6 = false;
  }
  if (iRam200cec7c == 0) {
    return iVar5;
  }
  uVar3 = uVar3 & 1;
  if ((*(byte *)(in_stack_00000260 + 0x58) & 1) == 0) {
    if (!bVar6) goto LAB_0c299b2c;
    uRam200cec9a = (undefined1)uVar3;
    func_0x0c2eee14(in_stack_00000260,0x200ceb68,0xff,uVar3);
    if ((iRam200cec7c == 0) || (iVar2 = *(int *)(iRam200cec7c + 0x18), iVar2 == 0))
    goto LAB_0c299b2c;
    uVar4 = 0x117;
  }
  else {
    if (!bVar6) goto LAB_0c299b2c;
    uRam200cec9a = 1;
    func_0x0c2eee14(in_stack_00000260,0x200cdb28,0xff,0);
    if ((iRam200cec7c == 0) || (iVar2 = *(int *)(iRam200cec7c + 0x18), iVar2 == 0))
    goto LAB_0c299b2c;
    uVar4 = 0x107;
    uVar3 = 0;
  }
  func_0x0c1bafe2(iVar2,2,uVar3,uVar4);
LAB_0c299b2c:
  iVar2 = iRam200cec7c;
  if ((iRam200cec7c != 0) && (*(int *)(iRam200cec7c + 0x50) != *(int *)(iVar5 + 4))) {
    *(int *)(iRam200cec7c + 0x50) = *(int *)(iVar5 + 4);
    func_0x0c4349c0(auStack_40,0,0x28);
    FUN_0c296ee8(auStack_40,iVar2 + 0x20);
    func_0x0c06b470(auStack_48);
    iVar2 = func_0x0c0712b4(auStack_48);
    sVar1 = func_0x0c41d95c(0x2c648cbf,0);
    sVar1 = sVar1 * 0xf;
    iVar2 = *(int *)(iVar2 + 0x24) / 0x3c;
    if (iVar2 != sVar1) {
      sVar1 = (short)iVar2;
    }
    sVar1 = (short)iStack_34 - sVar1;
    if ((iStack_34 != *(int *)(iRam200cec7c + 0x2c)) ||
       ((int)*(short *)(iRam200cec7c + 0x54) != (int)sVar1)) {
      func_0x0c06b0e8(6,0x2c6c8f5c,0x2c6c66a1,0x2c6ca048);
      func_0x0c29357c((int)sVar1);
      iVar2 = iRam200cec7c;
      *(short *)(iRam200cec7c + 0x54) = sVar1;
      *(int *)(iVar2 + 0x2c) = iStack_34;
      *(int *)(*(int *)(iVar2 + 0x14) + 0x10) = iStack_34;
    }
  }
  if ((iRam200cec7c != 0) && (*(int *)(iRam200cec7c + 0x48) != *(int *)(iVar5 + 0xc))) {
    func_0x0c06b0e8(6,0x2c6c8f71,0x2c6c66a1,0x2c6ca048);
    FUN_0c2993d8();
    *(undefined4 *)(iRam200cec7c + 0x48) = *(undefined4 *)(iVar5 + 0xc);
  }
  return iVar5;
}


