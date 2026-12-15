// FUN_0c6767ac @ 0xc6767ac  (thumb)

void FUN_0c6767ac(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 *puStack_1d4;
  int iStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  int iStack_1c0;
  undefined4 uStack_1bc;
  int iStack_1b8;
  undefined4 uStack_1b4;
  int iStack_1b0;
  undefined4 uStack_1ac;
  int iStack_1a8;
  undefined4 uStack_1a4;
  undefined1 auStack_1a0 [28];
  int iStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_110;
  undefined1 auStack_e4 [28];
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  
  uVar1 = func_0x0c5976f0();
  uVar2 = func_0x0c596218(param_1);
  func_0x0c5972e0(uVar1,&iStack_1d0);
  piVar3 = (int *)func_0x0c597408(param_1);
  iVar8 = *piVar3;
  iVar6 = piVar3[1];
  uVar1 = func_0x0c596e10(uVar2,0x10,&iStack_1d0);
  if (0 < iVar6) {
    iVar7 = iVar6 + -1;
    iVar5 = iStack_1d0;
    if (iVar7 < 1) {
      iVar4 = 0;
    }
    else {
      if (iVar6 <= iVar7) {
        iVar7 = iVar6;
      }
      iVar4 = 0;
      do {
        puStack_1d4 = auStack_e4;
        if (0 < *(int *)(iVar8 + iVar4 * 8)) {
          func_0x0c597368(auStack_1a0);
          uStack_110 = 0;
          iStack_184 = 2;
          if ((*(byte *)(iVar8 + 4 + iVar4 * 8) & 0xfd) == 0) {
            uStack_180 = 0xffffff1f;
          }
          else {
            uStack_180 = 0x6a5dffff;
          }
          uStack_1bc = uStack_1cc;
          iStack_1b8 = *(int *)(iVar8 + iVar4 * 8) + iVar5 + -1;
          uStack_1b4 = uStack_1c4;
          iStack_1c0 = iVar5;
          func_0x0c595d90(uVar1,auStack_1a0,&iStack_1c0);
          iVar5 = iVar5 + *(int *)(iVar8 + iVar4 * 8);
          func_0x0c597368(puStack_1d4);
          uStack_c4 = 0xffffff0d;
          uStack_1ac = uStack_1cc;
          uStack_1a4 = uStack_1c4;
          iStack_1a8 = iVar5 + 1;
          iStack_1b0 = iVar5;
          func_0x0c595d90(uVar1,puStack_1d4,&iStack_1b0);
          iVar5 = iVar5 + 2;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar7);
      if (iVar6 <= iVar4) goto LAB_0c67693a;
    }
    do {
      if (0 < *(int *)(iVar8 + iVar4 * 8)) {
        func_0x0c597368(auStack_1a0);
        uStack_110 = 0;
        iStack_184 = 2;
        if ((*(byte *)(iVar8 + 4 + iVar4 * 8) & 0xfd) == 0) {
          uStack_180 = 0xffffff1f;
        }
        else {
          uStack_180 = 0x6a5dffff;
        }
        uStack_1bc = uStack_1cc;
        iStack_1b8 = *(int *)(iVar8 + iVar4 * 8) + iVar5 + -1;
        uStack_1b4 = uStack_1c4;
        iStack_1c0 = iVar5;
        func_0x0c595d90(uVar1,auStack_1a0,&iStack_1c0);
        iVar5 = iVar5 + *(int *)(iVar8 + iVar4 * 8);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar6);
  }
LAB_0c67693a:
  puStack_1d4 = auStack_e4;
  func_0x0c595d20(auStack_1a0);
  uStack_174 = 8;
  uStack_180 = uStack_1cc;
  uStack_17c = uStack_1c8;
  uStack_178 = uStack_1c4;
  iStack_184 = iStack_1d0;
  func_0x0c595f50(uVar1,auStack_1a0);
  func_0x0c595bc0(puStack_1d4);
  uStack_c8 = uVar1;
  func_0x0c595b78(uVar2,puStack_1d4,&iStack_1d0);
  return;
}


