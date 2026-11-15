//  @ 0xc237650  (thumb)

void FUN_0c237650(int param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r5;
  int iVar5;
  undefined4 in_stack_00000010;
  
  if ((param_1 == 0) || (param_3 == 0)) {
LAB_0c23765a:
    func_0x0c06b0e8(6,0x2c63b1de,0x2c6a5183,0x2c6a8613);
    return;
  }
  func_0x0c1c2cf2();
  func_0x0c1bbaba(param_1,0x10);
  func_0x0c1c2f3a(param_1,0xff222222,0);
  func_0x0c1baf58(param_1,0x148,0x27d1);
  if (2 < unaff_r5) goto LAB_0c23765a;
  iVar2 = func_0x0c1f02b4(param_1);
  func_0x0c1bbaba(iVar2,0x10);
  func_0x0c1baf58(iVar2,0x148,0x27d1);
  func_0x0c1c2f3a(iVar2,0xff222222,0);
  *(undefined1 *)(iVar2 + 0x71) = 0;
  func_0x0c434002(iVar2,0xc);
  iVar4 = *(int *)(unaff_r5 * 0x1c + param_3 + 0x2c);
  if (iVar4 != 0) {
    func_0x0c1c1158(iVar2,iVar4,7);
  }
  iVar4 = unaff_r5 * 0x1c + param_3;
  if (*(int *)(iVar4 + 0x24) == 1) {
    func_0x0c1f5ad4(iVar2,0,0x2c6ba5dc);
    iVar5 = *(int *)(iVar2 + 0x60);
    iVar4 = *(int *)(iVar2 + 0x54);
    uVar3 = func_0x0c0645e0(0x2c6a4f72);
    func_0x0c1e3e08(iVar4,uVar3);
    if (iVar5 == 0) {
      func_0x0c06b0e8(6,0x2c6a4f85,0x2c6a5183,0x2c6a8613);
    }
    else {
      func_0x0c1c1158(iVar5,&UNK_0c2b2409,0x1d);
      func_0x0c1bbaba(iVar5,4);
      if ((iRam200cbafc == 0) || (*(char *)(*(int *)(iRam200cbafc + 0x68) + 0x38) != '\x01')) {
        func_0x0c1bef78(iVar5,1);
      }
      else {
        func_0x0c1bef54(iVar5);
        uVar3 = func_0x0c0645e0(0x2c6a4f74);
        func_0x0c1e3e08(iVar4,uVar3);
      }
    }
    func_0x0c1baf58(iVar4,0xd8,0x27d1);
    iVar5 = *(int *)(iVar2 + 0x50);
    uVar3 = func_0x0c0645e0(0x2c6a4f14);
    func_0x0c1e3e08(iVar5,uVar3);
    func_0x0c1baf58(iVar5,0xd8,0x27d1);
    func_0x0c1bc8b8(iVar4,iVar5,0xe,0);
    func_0x0c1bc880(iVar5);
    func_0x0c1bc880(iVar4);
    sVar1 = (*(short *)(iVar5 + 0x1a) + 1) - *(short *)(iVar5 + 0x16);
    if (0xc0 < sVar1) {
      func_0x0c1b916c(iVar5,0xc0);
    }
    iVar5 = (int)(short)((*(short *)(iVar4 + 0x1a) + 1) - *(short *)(iVar4 + 0x16));
    if (0x4a < iVar5) {
      func_0x0c1b916c(iVar4,0x4a);
    }
    if (0x30 < sVar1) goto LAB_0c23784c;
LAB_0c2378d8:
    if (0x25 < iVar5) goto LAB_0c23784c;
  }
  else {
    func_0x0c1f5ad4(iVar2,0,*(undefined4 *)(iVar4 + 0x14),*(undefined4 *)(iVar4 + 0x18));
    if (*(int *)(iVar2 + 0x50) != 0) {
      func_0x0c2eee14(*(int *)(iVar2 + 0x50),0x200c90a8,0xff,0);
    }
    iVar4 = *(int *)(iVar2 + 0x54);
    if (iVar4 != 0) {
      uVar3 = func_0x0c2f3b20(0x200ca520);
      param_3 = unaff_r5 * 0x1c + param_3;
      func_0x0c1c305a(iVar4,uVar3,0);
      func_0x0c1e44d8(iVar4,1);
      func_0x0c1baf58(iVar4,(int)*(short *)(param_3 + 0x28),0x27d1);
      if (*(int *)(param_3 + 0x24) != 1) {
        in_stack_00000010 = 0;
        func_0x0c4349c0(&stack0x00000014,0,0x3c);
        func_0x0c068350(&stack0x00000010,0x40,0x2c64bb12,*(undefined4 *)(param_3 + 0x18));
        iVar5 = func_0x0c43a9d4(&stack0x00000010,(int)*(short *)(param_3 + 0x28));
        func_0x0c06b0e8(6,0x2c6a4fa4,0x2c6a5183,0x2c6a8613);
        if (0x25 < iVar5) {
          func_0x0c1b916c(iVar4,0x4a);
          goto LAB_0c2378d8;
        }
      }
    }
  }
  func_0x0c1baf58(param_1,0x148,0x70);
  func_0x0c1baf58(iVar2,0x148,0x70);
LAB_0c23784c:
  func_0x0c1bafe2(iVar2,9,0);
  return;
}


