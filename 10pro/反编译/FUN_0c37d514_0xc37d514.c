// FUN_0c37d514 @ 0xc37d514  (FUN_0c3a2658)

void FUN_0c37d514(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_4ec;
  undefined4 uStack_4e8;
  undefined4 uStack_4e4;
  int iStack_4e0;
  int iStack_4dc;
  int iStack_4d8;
  undefined4 uStack_4d0;
  int iStack_4c0;
  int iStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  undefined2 uStack_4b0;
  char cStack_4ad;
  undefined1 uStack_4ac;
  undefined1 uStack_4ab;
  undefined2 uStack_4aa;
  undefined4 uStack_4a8;
  undefined1 auStack_4a4 [1168];
  
  func_0x0c4c8980(&uStack_4ec,0,0x2c);
  cVar1 = func_0x0c36f560();
  uVar3 = cVar1 * 900;
  iStack_4c0 = *(uint *)(param_2 + 0x14) + uVar3;
  iStack_4bc = ((int)uVar3 >> 0x1f) + (uint)CARRY4(*(uint *)(param_2 + 0x14),uVar3);
  func_0x0c134a70(&iStack_4c0,&uStack_4ec);
  func_0x0c4c8980(&iStack_4c0,0,0x4a8);
  uStack_4ac = 0x80;
  iStack_4c0 = (iStack_4d8 + 0x76c) * 10000 + iStack_4dc * 100 + 100 + iStack_4e0;
  iStack_4bc = *(undefined4 *)(param_2 + 0xc);
  uStack_4b8 = *(undefined4 *)(param_2 + 0x10);
  uStack_4b4 = *(undefined4 *)(param_2 + 0x14);
  uStack_4b0 = *(undefined2 *)(param_2 + 0x18);
  uStack_4ab = *(undefined1 *)(param_2 + 0x1e);
  uStack_4aa = *(undefined2 *)(param_2 + 0x1a);
  uStack_4a8 = *(undefined4 *)(param_2 + 0x20);
  cStack_4ad = cVar1;
  func_0x0c4c8db0(auStack_4a4,param_1 + 0x58,0x48c);
  func_0x0c130d20(6,0x2cb740a4,0x2cb73c60,*(undefined2 *)(param_1 + 0x58),
                  *(undefined2 *)(param_1 + 0x5c),*(undefined2 *)(param_1 + 0x5a));
  func_0x0c130d20(6,0x2cb740c4,0x2cb73c60,uStack_4b8,uStack_4b4);
  func_0x0c130d20(3,0x2cb740e0,0x2cb73c60,iStack_4bc,uStack_4b8,uStack_4b4,(undefined1)uStack_4b0,
                  uStack_4b0._1_1_,iStack_4c0,(int)cVar1,uStack_4d0,iStack_4dc,iStack_4e0,uStack_4e4
                  ,uStack_4e8,uStack_4ec);
  func_0x0c130d20(6,0x2cb74130,0x2cb73c60,uStack_4aa,uStack_4ab,uStack_4a8);
  func_0x0c37d100(&iStack_4c0,1);
  iVar2 = func_0x0c5fa92c(&iStack_4c0);
  if (iVar2 != 0) {
    func_0x0c37cc58();
  }
  dX(param_1);
  *(undefined1 *)(param_1 + 0x4e4) = 0;
  func_0x0c4c8980(param_1 + 0x58,0,0x48c);
  func_0x0c130d20(6,0x2cb73dd8,0x2cb73c60);
  return;
}


