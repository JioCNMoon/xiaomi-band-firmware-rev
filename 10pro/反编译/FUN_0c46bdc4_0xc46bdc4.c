// FUN_0c46bdc4 @ 0xc46bdc4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c46bdc4(int param_1,int param_2)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int3 iStack_12c;
  undefined1 uStack_129;
  undefined4 auStack_128 [65];
  
  FUN_0c130d20(6,0x2cb9ed40,0x2cb9d7e0,0x2cd21ff4);
  if (param_1 != 0) {
    _iStack_12c = CONCAT13(uStack_129,0xffffff);
    uVar2 = func_0x0c4c8f30(param_1);
    func_0x0c4c8628(uVar2,0x138,0x30);
    FUN_0c3ff898(uVar2,0x2010cf28,0xff,0);
    func_0x0c4c9490(uVar2,*(undefined4 *)(param_2 + 8));
    func_0x0c4c8bf8(uVar2,0);
    if (*(char *)(param_2 + 0xc) != '\0') {
      _iStack_12c = CONCAT13(uStack_129,
                             (uint3)*(byte *)(param_2 + 0xf) * 0x100 +
                             (uint3)*(byte *)(param_2 + 0xe) * 0x10000 +
                             (uint3)*(byte *)(param_2 + 0x10));
    }
    func_0x0c4c8a70(uVar2,_iStack_12c,0);
    func_0x0c4c8830(uVar2,2,0);
    func_0x0c4c9188(uVar2,2,0);
    func_0x0c4c8090(uVar2);
    iVar3 = func_0x0c4c79b0(uVar2);
    if (0x30 < iVar3) {
      func_0x0c4c8830(uVar2,1,0);
    }
    iVar5 = *(int *)(param_2 + 0x28);
    sVar1 = (short)iVar3 + 8;
    iVar6 = (int)sVar1;
    if (iVar5 != 0) {
      func_0x0c4c8980(auStack_128,0,0xff);
      if (*(int *)(param_2 + 0x38) == 0) {
        func_0x0c4c7f10(auStack_128,iVar5);
      }
      else {
        FUN_0c12a83c(auStack_128,_FUN_0c46c150,iVar5);
      }
      _iStack_12c = CONCAT13(uStack_129,0xffffff);
      uVar2 = func_0x0c4c8f30(param_1);
      func_0x0c4c8628(uVar2,0x138,0x200007d1);
      FUN_0c3ff898(uVar2,0x2010cf10,0xff,0);
      func_0x0c4c8bf8(uVar2,0);
      func_0x0c4c9490(uVar2,auStack_128);
      func_0x0c4c8830(uVar2,2,0);
      if (*(char *)(param_2 + 0x2c) != '\0') {
        _iStack_12c = CONCAT13(uStack_129,
                               (uint3)*(byte *)(param_2 + 0x2f) * 0x100 +
                               (uint3)*(byte *)(param_2 + 0x2e) * 0x10000 +
                               (uint3)*(byte *)(param_2 + 0x30));
      }
      func_0x0c4c8a70(uVar2,_iStack_12c,0);
      func_0x0c4c9188(uVar2,2,0,iVar6);
      func_0x0c4c8090(uVar2);
      sVar1 = func_0x0c4c79b0(uVar2);
      if (0x30 < sVar1) {
        func_0x0c4c8830(uVar2,1,0);
      }
      sVar1 = (short)iVar3 + 0x20 + sVar1;
      iVar6 = (int)sVar1;
    }
    uVar2 = func_0x0c4c7e80(param_1);
    func_0x0c4c8238(uVar2,0x200d11b4,2);
    auStack_128[0] = CONCAT13(auStack_128[0]._3_1_,0x404040);
    func_0x0c4c8cb8(uVar2,auStack_128[0],0);
    func_0x0c4c9188(uVar2,2,0,iVar6);
    sVar4 = sVar1 + 0x19;
    iVar3 = (int)sVar4;
    if (*(int *)(param_2 + 0x80) != 0) {
      _iStack_12c = CONCAT13(uStack_129,0x999999);
      uVar2 = func_0x0c4c8f30(param_1);
      func_0x0c4c8628(uVar2,0x138,0x25);
      FUN_0c3ff898(uVar2,0x2010cef8,0xff,0);
      func_0x0c4c9490(uVar2,*(undefined4 *)(param_2 + 0x80));
      if (*(char *)(param_2 + 0x84) != '\0') {
        _iStack_12c = CONCAT13(uStack_129,
                               (uint3)*(byte *)(param_2 + 0x87) * 0x100 +
                               (uint3)*(byte *)(param_2 + 0x86) * 0x10000 +
                               (uint3)*(byte *)(param_2 + 0x88));
      }
      func_0x0c4c8a70(uVar2,_iStack_12c,0);
      func_0x0c4c8830(uVar2,2,0);
      func_0x0c4c9188(uVar2,2,0,iVar3);
      sVar4 = sVar1 + 0x42;
      iVar3 = (int)sVar4;
    }
    if (*(int *)(param_2 + 0x60) != 0) {
      _iStack_12c = CONCAT13(uStack_129,0xffffff);
      uVar2 = func_0x0c4c8f30(param_1);
      func_0x0c4c8628(uVar2,0x138,0x30);
      FUN_0c3ff898(uVar2,0x2010cf28,0xff,0);
      func_0x0c4c9490(uVar2,*(undefined4 *)(param_2 + 0x60));
      if (*(char *)(param_2 + 100) != '\0') {
        _iStack_12c = CONCAT13(uStack_129,
                               (uint3)*(byte *)(param_2 + 0x67) * 0x100 +
                               (uint3)*(byte *)(param_2 + 0x66) * 0x10000 +
                               (uint3)*(byte *)(param_2 + 0x68));
      }
      func_0x0c4c8a70(uVar2,_iStack_12c,0);
      func_0x0c4c8830(uVar2,2,0);
      func_0x0c4c9188(uVar2,2,0,iVar3);
      sVar4 = sVar4 + 0x35;
      iVar3 = (int)sVar4;
    }
    if (*(int *)(param_2 + 0x90) != 0) {
      _iStack_12c = CONCAT13(uStack_129,0x999999);
      uVar2 = func_0x0c4c8f30(param_1);
      func_0x0c4c8628(uVar2,0x138,0x25);
      FUN_0c3ff898(uVar2,0x2010cef8,0xff,0);
      func_0x0c4c9490(uVar2,*(undefined4 *)(param_2 + 0x90));
      if (*(char *)(param_2 + 0x94) != '\0') {
        _iStack_12c = CONCAT13(uStack_129,
                               (uint3)*(byte *)(param_2 + 0x97) * 0x100 +
                               (uint3)*(byte *)(param_2 + 0x96) * 0x10000 +
                               (uint3)*(byte *)(param_2 + 0x98));
      }
      func_0x0c4c8a70(uVar2,_iStack_12c,0);
      func_0x0c4c8830(uVar2,2,0);
      func_0x0c4c9188(uVar2,2,0,iVar3);
      iVar3 = (int)(short)(sVar4 + 0x29);
    }
    if (*(int *)(param_2 + 0x70) != 0) {
      _iStack_12c = CONCAT13(uStack_129,0xffffff);
      uVar2 = func_0x0c4c8f30(param_1);
      func_0x0c4c8628(uVar2,0x138,0x200007d1);
      FUN_0c3ff898(uVar2,0x2010cf28,0xff,0);
      func_0x0c4c8bf8(uVar2,0);
      func_0x0c4c9490(uVar2,*(undefined4 *)(param_2 + 0x70));
      if (*(char *)(param_2 + 0x74) != '\0') {
        _iStack_12c = CONCAT13(uStack_129,
                               (uint3)*(byte *)(param_2 + 0x77) * 0x100 +
                               (uint3)*(byte *)(param_2 + 0x76) * 0x10000 +
                               (uint3)*(byte *)(param_2 + 0x78));
      }
      func_0x0c4c8a70(uVar2,_iStack_12c,0);
      func_0x0c4c8830(uVar2,2,0);
      func_0x0c4c9188(uVar2,2,0,iVar3);
    }
    return;
  }
  FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,_FUN_0c46c208,0x2ccb98a4);
  return;
}


