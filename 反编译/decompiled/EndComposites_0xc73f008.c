/* EndComposites @ 0xc73f008 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EndComposites(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r9;
  
  *(undefined4 *)(param_1 + 0x14) = param_4;
  *(undefined2 *)(param_1 + 0x18) = *(undefined2 *)(unaff_r5 + 0x16);
  iVar3 = func_0x0c72dbb8();
  func_0x0c72ac88();
  uVar4 = func_0x0c73ee30();
  *(undefined4 *)(iVar3 + 4) = uVar4;
  if ((int)(unaff_r6 << 0x19) < 0) {
    *(undefined1 *)(unaff_r9 + 1) = 2;
    uVar4 = _DAT_0c73f058;
    *(undefined4 *)(unaff_r9 + 2) = *(undefined4 *)(unaff_r5 + 0x12);
    *(undefined2 *)(param_1 + 0x18) = *(undefined2 *)(unaff_r5 + 0x16);
    iVar3 = func_0x0c72dbb8(0,0,uVar4);
    func_0x0c72ac88();
    uVar4 = func_0x0c73ee30();
    *(undefined4 *)(iVar3 + 4) = uVar4;
  }
  func_0x0c780cb4();
  switch(unaff_r6 & 0xf) {
  case 0:
    puVar2 = (undefined4 *)func_0x0c780ca8(10);
    uVar4 = *(undefined4 *)(unaff_r5 + 8);
    puVar2[1] = *(undefined4 *)(unaff_r5 + 0xc);
    *puVar2 = uVar4;
    uVar4 = uRam0c73f054;
    *(undefined2 *)(puVar2 + 2) = *(undefined2 *)(unaff_r5 + 0x10);
    break;
  case 1:
    uVar4 = uRam0c73f04c;
    goto code_r0x0c73ef14;
  case 2:
    puVar2 = (undefined4 *)func_0x0c780ca8(5);
    uVar1 = *(undefined1 *)(unaff_r5 + 0xe);
    *(undefined2 *)puVar2 = *(undefined2 *)(unaff_r5 + 0xc);
    *(undefined1 *)((int)puVar2 + 2) = uVar1;
    uVar4 = uRam0c73f04c;
    *(undefined1 *)((int)puVar2 + 3) = *(undefined1 *)(unaff_r5 + 0xf);
    *(undefined1 *)(puVar2 + 1) = *(undefined1 *)(unaff_r5 + 0x10);
    func_0x0c72dbb8(0,0,uVar4);
    func_0x0c72ac88();
    uVar4 = uRam0c73f050;
    break;
  case 3:
    uVar4 = uRam0c73f040;
code_r0x0c73ef14:
    func_0x0c72dbb8(0,0,uVar4);
    func_0x0c72ac88();
  default:
    goto code_r0x0c73ef22;
  }
  iVar3 = func_0x0c72dbb8(0,0,uVar4);
  func_0x0c72ac88();
  *(undefined4 **)(iVar3 + 4) = puVar2;
code_r0x0c73ef22:
  func_0x0c780cb4();
  func_0x0c72b9dc(*puRam0c73f048,uRam0c73f044);
  return;
}

