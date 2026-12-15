// FUN_0c72b51c @ 0xc72b51c  (thumb)

void FUN_0c72b51c(int param_1,undefined4 param_2)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined1 auStack_88 [32];
  int iStack_68;
  int iStack_64;
  
  puVar6 = (undefined4 *)FUN_0ca58054(0xc);
  *(undefined4 **)(param_1 + 0x44) = puVar6;
  iVar7 = FUN_0c725f1c();
  puVar6[2] = iVar7;
  (**(code **)(iVar7 + 0x18))(iVar7,0x2cc82ce8);
  uVar8 = FUN_0ca41974(0x2cc82cf8);
  FUN_0c5f96d8(param_2,uVar8,0,0,0);
  FUN_0c72c538(param_2,10);
  uVar8 = func_0x0c597170(param_2);
  uVar9 = FUN_0c909348(0x20119f8c);
  func_0x0c595d58(uVar8,uVar9,0);
  func_0x0c597290(uVar8,9,0,0);
  func_0x0c597290(uVar8,9,0,0);
  iVar7 = FUN_0ca29b30(0x2cc82d08,auStack_88);
  if (iVar7 < 0) {
    puVar10 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc82d18,0x2cc805e4,0x2cdd8114,iVar7,*puVar10);
    *(undefined1 *)(puVar6 + 1) = 0;
    uVar9 = FUN_0ca41974(0x2cc82d48);
    func_0x0c5973b8(uVar8,0x2cc82d5c,uVar9);
  }
  else {
    bVar2 = iStack_68 == 0x20000000 && iStack_64 == 0;
    bVar3 = iStack_68 == -0x1c000000 && iStack_64 == 0;
    bVar4 = iStack_64 == 7 && iStack_68 == 0x47c00000;
    if ((iStack_68 == 0x20000000 && iStack_64 == 0) ||
       (bVar5 = bVar4, iStack_64 == 0 && iStack_68 == -0x1c000000)) {
      bVar5 = true;
    }
    *(bool *)(puVar6 + 1) = bVar5;
    FUN_0ca4ef40(3,0,0x2cc82d64,0x2cc805e4,0x2cdd8114,bVar2,bVar3,bVar4);
    bVar1 = *(byte *)(puVar6 + 1);
    uVar9 = FUN_0ca41974(0x2cc82d48);
    func_0x0c5973b8(uVar8,0x2cc2fad0,uVar9,bVar1 - 1);
    FUN_0ca4ef40(6,0,0x2cc82da8,0x2cc805e4,0x2cdd8114,bVar2,bVar3);
  }
  uVar8 = func_0x0c596ed8(0xc72b6a9,2000,puVar6);
  *puVar6 = uVar8;
  return;
}


