//  @ 0xc4a67c4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4a6758) */
/* WARNING: Removing unreachable block (ram,0x0c4a649c) */
/* WARNING: Removing unreachable block (ram,0x0c4a6416) */
/* WARNING: Removing unreachable block (ram,0x0c4a645e) */
/* WARNING: Removing unreachable block (ram,0x0c4a6478) */
/* WARNING: Removing unreachable block (ram,0x0c4a6450) */

void FUN_0c4a67c4(void)

{
  undefined4 in_r3;
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 in_stack_000001c0;
  uint uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  iVar7 = (int)cRam200e9c80;
  iVar8 = (int)cRam200e9c8a;
  iVar1 = (int)cRam200e9c8b;
  iVar9 = (int)cRam200e9c8c;
  iVar3 = (int)cRam200e9c8d;
  iVar10 = (int)cRam200e9c8e;
  iVar5 = (int)cRam200e9c8f;
  iVar6 = (int)cRam200e9c91;
  uStack_28 = in_r3;
  if (cRam200e9c7b != '\0') {
    FUN_0c4a662c(0,(int)cRam200e9c90);
    FUN_0c4a662c(1,iVar10);
    FUN_0c4a662c(2,iVar9);
    FUN_0c4a662c(3,iVar8);
    FUN_0c4a662c(6,iVar7);
    FUN_0c4a6704(0,iVar6);
    FUN_0c4a6704(1,iVar5);
    FUN_0c4a6704(2,iVar3);
    uVar2 = 0x199;
    uVar4 = 0x157;
    while (iVar1 = FUN_0c4a65d0(iVar1,&stack0xffffffec,&stack0xffffffee,&stack0xffffffeb),
          iVar1 != 0) {
      func_0x0c434630(0x10,0x2c7a98d6);
      iVar1 = func_0x0c064b8a(0x2c7a993f,0x4cf,0x2c7a98f6);
      uVar2 = 0x196;
      uVar4 = 0x154;
    }
    func_0x0c434ca0(uVar4 | 0x2000,0);
    func_0x0c434ca0(uVar2 | 0x2000,0);
    func_0x0c434630(0x10,0x2c7a98a0);
    func_0x0c064b8a(0x2c7a9957,0x48c,0x2c6797c4);
    func_0x0c434750(0x2527,&stack0xffffffde);
    func_0x0c434ca0(0x2527);
    return;
  }
  func_0x0c434630(0x10,0x2c7a98fc);
  uVar11 = 0xc4a6851;
  func_0x0c064b8a(0x2c7a9993,0x54a,0x2c6797c4);
  uStack_38 = in_stack_000001c0;
  uStack_3c = 200;
  iStack_34 = iVar3;
  iStack_30 = iVar5;
  uStack_2c = uVar11;
  if (cRam200e9c7a == '\0') {
    iVar1 = func_0x0c49c1bc(&uStack_3c);
    if (iVar1 != 0) {
      uStack_3c = 200;
    }
  }
  else {
    uStack_3c = (uint)uRam200e9c7c;
  }
  uVar2 = 0;
  uVar4 = 0;
  do {
    if ((int)((uStack_3c >> (uVar2 & 0xff)) << 0x1f) < 0) {
      uVar4 = uVar4 | 1 << (uVar2 & 0xff) & 0xffffU;
      func_0x0c4a6510(uVar4);
    }
    uVar2 = uVar2 + 1;
    func_0x0c4347b0(0x10);
  } while (uVar2 != 9);
  return;
}


