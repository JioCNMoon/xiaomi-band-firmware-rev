// FUN_0c47c718 @ 0xc47c718  (thumb)

void FUN_0c47c718(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined1 auStack_a8 [6];
  undefined2 uStack_a2;
  undefined1 auStack_7c [4];
  undefined4 uStack_78;
  undefined1 auStack_50 [8];
  undefined1 uStack_48;
  byte bStack_28;
  
  iVar1 = func_0x0c4c8310();
  func_0x0c4c89d0(auStack_50,*(undefined4 *)(iVar1 + 0x84),0x38);
  puVar7 = *(undefined4 **)(iVar1 + 0x84);
  bStack_28 = *(byte *)(puVar7 + 0xe);
  uVar9 = (uint)bStack_28;
  if ((puVar7[0x10] & 0xfffffffb) == 0) {
    uVar3 = puVar7[3];
    uVar6 = puVar7[5];
    uVar10 = (uint)*(byte *)(puVar7 + 10);
    uVar11 = (uint)*(byte *)(puVar7 + 2);
    uVar2 = uVar6;
    FUN_0c130d20(6,0x2cba456c,0x2cba48a8,0x2cd232b0,puVar7[1],*puVar7,uVar6,uVar6,uVar11,uVar10,
                 uVar9,uVar3);
    iVar4 = FUN_0c47a4dc();
    iVar12 = 0;
    if (0 < iVar4) {
      do {
        iVar5 = FUN_0c47a43c(iVar12);
        iVar12 = iVar12 + 1;
        if ((iVar5 != 0) &&
           (iVar8 = *(int *)(*(int *)(iVar1 + 0x84) + 0xc), iVar8 == *(int *)(iVar5 + 0x38))) {
          FUN_0c130d20(6,0x2cba45d4,0x2cba48a8,0x2cd232b0,iVar8,*(undefined4 *)(iVar5 + 0xc),uVar6,
                       uVar2,uVar11,uVar10,uVar9,uVar3);
          uStack_48 = 1;
          FUN_0c479c4c(iVar5,auStack_50);
          break;
        }
      } while (iVar4 != iVar12);
    }
  }
  else {
    uStack_48 = 1;
    uVar2 = FUN_0c479390(auStack_50);
    puVar7 = *(undefined4 **)(iVar1 + 0x84);
    FUN_0c130d20(6,0x2cba4600,0x2cba48a8,0x2cd232b0,puVar7[1],*puVar7,puVar7[5],puVar7[5],
                 *(undefined1 *)(puVar7 + 2),*(undefined1 *)(puVar7 + 10),
                 *(undefined1 *)(puVar7 + 0xe),uVar2);
  }
  func_0x0c4c89d0(*(undefined4 *)(iVar1 + 0x84),auStack_50,0x38);
  func_0x0c4c8980(auStack_a8,0,0x2c);
  uStack_a2 = 0x28;
  (*pcRam200eb6e4)(auStack_a8);
  func_0x0c4c8980(auStack_7c,0);
  uStack_78 = 0x280004;
  (*pcRam200eb6e0)(auStack_7c);
  return;
}


