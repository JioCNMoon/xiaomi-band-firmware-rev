//  @ 0xc23d8ac  (thumb)

void FUN_0c23d8ac(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined1 auStack_7c [6];
  undefined2 uStack_76;
  undefined1 auStack_50 [8];
  undefined1 uStack_48;
  byte bStack_28;
  
  iVar12 = *(int *)(param_1 + 0xc);
  func_0x0c1ba740(auStack_50,*(undefined4 *)(iVar12 + 0x68),0x38);
  puVar9 = *(undefined4 **)(iVar12 + 0x68);
  bStack_28 = *(byte *)(puVar9 + 0xe);
  uVar5 = (uint)bStack_28;
  if ((puVar9[0x10] & 0xfffffffb) == 0) {
    uVar2 = puVar9[3];
    uVar8 = puVar9[5];
    uVar6 = (uint)*(byte *)(puVar9 + 10);
    uVar7 = (uint)*(byte *)(puVar9 + 2);
    uVar4 = uVar8;
    func_0x0c06b0e8(6,0x2c6a7a4f,0x2c6a5183,0x2c6a8744,puVar9[1],*puVar9,uVar8,uVar8,uVar7,uVar6,
                    uVar5,uVar2);
    iVar1 = iRam200cb8ec;
    for (iVar11 = 0; iVar11 < iVar1; iVar11 = iVar11 + 1) {
      iVar3 = func_0x0c237528(iVar11);
      if ((iVar3 != 0) &&
         (iVar10 = *(int *)(*(int *)(iVar12 + 0x68) + 0xc), iVar10 == *(int *)(iVar3 + 0x38))) {
        func_0x0c06b0e8(6,0x2c6a7ab6,0x2c6a5183,0x2c6a8744,iVar10,*(undefined4 *)(iVar3 + 0xc),uVar8
                        ,uVar4,uVar7,uVar6,uVar5,uVar2);
        uStack_48 = 1;
        __fromTo(iVar3,auStack_50);
        break;
      }
    }
  }
  else {
    uStack_48 = 1;
    uVar4 = FUN_0c23d610(auStack_50);
    puVar9 = *(undefined4 **)(iVar12 + 0x68);
    func_0x0c06b0e8(6,0x2c6a7ae0,0x2c6a5183,0x2c6a8744,puVar9[1],*puVar9,puVar9[5],puVar9[5],
                    *(undefined1 *)(puVar9 + 2),*(undefined1 *)(puVar9 + 10),
                    *(undefined1 *)(puVar9 + 0xe),uVar4);
  }
  func_0x0c1ba740(*(undefined4 *)(iVar12 + 0x68),auStack_50,0x38);
  func_0x0c4349c0(auStack_7c,0,0x2c);
  uStack_76 = 0x28;
  func_0x0c3ca7b4(auStack_7c);
  return;
}


