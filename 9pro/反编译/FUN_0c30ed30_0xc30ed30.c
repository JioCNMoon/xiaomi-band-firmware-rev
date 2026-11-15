//  @ 0xc30ed30  (thumb)

void FUN_0c30ed30(int param_1)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  int aiStack_28 [2];
  
  func_0x0c4349c0(aiStack_28,0,8);
  puVar4 = *(undefined4 **)(param_1 + 4);
  if (puVar4 != (undefined4 *)0x0) {
    cVar1 = *(char *)(puVar4 + 4);
    *(char *)(puVar4 + 4) = cVar1 + -1;
    if ((char)(cVar1 + -1) == '\0') {
      func_0x0c070790(*puVar4);
      func_0x0c070790(puVar4[1]);
      func_0x0c070790(puVar4[2]);
      func_0x0c070790(puVar4);
    }
    *(undefined4 *)(param_1 + 4) = 0;
  }
  func_0x0c338af4(uRam200d4e90);
  iVar7 = iRam200d4e98;
  while (iVar5 = iVar7, iVar5 != 0) {
    iVar7 = *(int *)(iVar5 + -8);
    if (*(int *)(iVar5 + 4) == param_1) {
      uVar9 = *(undefined4 *)(iVar5 + 0xc);
      func_0x0c46a6f2(0x200d4e98,iVar5);
      func_0x0c070790(uVar9);
      FUN_0c30e788(aiStack_28,iVar5);
    }
  }
  func_0x0c338b00(uRam200d4e90);
  while (piVar8 = piRam200d4e70, aiStack_28[0] != 0) {
    iVar7 = *(int *)(aiStack_28[0] + -8);
    func_0x0c46a6f2(aiStack_28,aiStack_28[0]);
    func_0x0c338b20(*(undefined4 *)(aiStack_28[0] + 0x10));
    func_0x0c070790(aiStack_28[0] + -8);
    aiStack_28[0] = iVar7;
  }
  while (piVar6 = piVar8, piVar8 = piRam200d4e78, piVar6 != (int *)0x0) {
    piVar8 = (int *)piVar6[-1];
    if (param_1 == *piVar6) {
      FUN_0c30ea04(0x200d4e70,piVar6);
      (*(code *)piVar6[3])(0,(char)piVar6[4],piVar6[1]);
      func_0x0c070790(piVar6 + -1);
    }
  }
  for (; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
    uVar3 = (uint)*(byte *)(piVar8 + 1);
    bVar2 = *(byte *)((int)piVar8 + 5);
    if ((uVar3 != bVar2) || (*(char *)((int)piVar8 + 6) != '\0')) {
      do {
        iVar7 = piVar8[uVar3 * 5 + 2];
        if (param_1 == iVar7) {
          piVar8[uVar3 * 5 + 2] = 0;
        }
        if (param_1 == iVar7) {
          piVar8[uVar3 * 5 + 4] = 0;
        }
        uVar3 = (uVar3 + 1) % 0x14;
      } while (bVar2 != uVar3);
    }
  }
  func_0x0c070790(param_1);
  return;
}


