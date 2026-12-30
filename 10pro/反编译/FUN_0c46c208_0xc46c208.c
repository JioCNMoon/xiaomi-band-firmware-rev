// FUN_0c46c208 @ 0xc46c208  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c46c208(undefined4 param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  short sVar6;
  int iVar7;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  short unaff_r8;
  undefined4 *puVar8;
  int iVar9;
  
  if (!SBORROW4(unaff_r6 + -7,0xd2)) {
    iVar7 = *(int *)(unaff_r6 + 0x21);
    sVar1 = unaff_r8 + 8;
    puVar8 = (undefined4 *)(unaff_r7 + 8);
    iVar9 = (int)sVar1;
    if (iVar7 != 0) {
      func_0x0c4c8980(puVar8,0,0xff);
      if (*(int *)(unaff_r6 + 0x31) == 0) {
        func_0x0c4c7f10(puVar8,iVar7);
      }
      else {
        FUN_0c12a83c(puVar8,_FUN_0c46c150,iVar7);
      }
      *(undefined2 *)(unaff_r7 + 4) = 0xffff;
      *(undefined1 *)(unaff_r7 + 6) = 0xff;
      uVar4 = func_0x0c4c8f30();
      func_0x0c4c8628(uVar4,0x138,0x200007d1);
      FUN_0c3ff898(uVar4,0x2010cf10,0xff,0);
      func_0x0c4c8bf8(uVar4,0);
      func_0x0c4c9490(uVar4,puVar8);
      func_0x0c4c8830(uVar4,2,0);
      if (*(char *)(unaff_r6 + 0x25) != '\0') {
        iVar7 = (uint)*(byte *)(unaff_r6 + 0x28) * 0x100 +
                (uint)*(byte *)(unaff_r6 + 0x27) * 0x10000 + (uint)*(byte *)(unaff_r6 + 0x29);
        *(char *)(unaff_r7 + 4) = (char)iVar7;
        *(char *)(unaff_r7 + 5) = (char)((uint)iVar7 >> 8);
        *(char *)(unaff_r7 + 6) = (char)((uint)iVar7 >> 0x10);
      }
      func_0x0c4c8a70(uVar4,*(undefined4 *)(unaff_r7 + 4),0);
      func_0x0c4c9188(uVar4,2,0,iVar9);
      func_0x0c4c8090(uVar4);
      sVar1 = func_0x0c4c79b0(uVar4);
      if (0x30 < sVar1) {
        func_0x0c4c8830(uVar4,1,0);
      }
      sVar1 = unaff_r8 + 0x20 + sVar1;
      iVar9 = (int)sVar1;
    }
    uVar4 = func_0x0c4c7e80();
    func_0x0c4c8238(uVar4,0x200d11b4,2);
    *(undefined2 *)puVar8 = 0x4040;
    *(undefined1 *)(unaff_r7 + 10) = 0x40;
    func_0x0c4c8cb8(uVar4,*puVar8,0);
    uVar4 = func_0x0c4c9188(uVar4,2,0,iVar9);
    sVar6 = sVar1 + 0x19;
    iVar7 = (int)sVar6;
    if (*(int *)(unaff_r6 + 0x79) != 0) {
      *(undefined2 *)(unaff_r7 + 4) = 0x9999;
      *(undefined1 *)(unaff_r7 + 6) = 0x99;
      uVar4 = func_0x0c4c8f30();
      func_0x0c4c8628(uVar4,0x138,0x25);
      FUN_0c3ff898(uVar4,0x2010cef8,0xff,0);
      func_0x0c4c9490(uVar4,*(undefined4 *)(unaff_r6 + 0x79));
      if (*(char *)(unaff_r6 + 0x7d) != '\0') {
        iVar9 = (uint)*(byte *)(unaff_r6 + 0x80) * 0x100 +
                (uint)*(byte *)(unaff_r6 + 0x7f) * 0x10000 + (uint)*(byte *)(unaff_r6 + 0x81);
        *(char *)(unaff_r7 + 4) = (char)iVar9;
        *(char *)(unaff_r7 + 5) = (char)((uint)iVar9 >> 8);
        *(char *)(unaff_r7 + 6) = (char)((uint)iVar9 >> 0x10);
      }
      func_0x0c4c8a70(uVar4,*(undefined4 *)(unaff_r7 + 4),0);
      func_0x0c4c8830(uVar4,2,0);
      uVar4 = func_0x0c4c9188(uVar4,2,0,iVar7);
      sVar6 = sVar1 + 0x42;
      iVar7 = (int)sVar6;
    }
    if (*(int *)(unaff_r6 + 0x59) != 0) {
      *(undefined2 *)(unaff_r7 + 4) = 0xffff;
      *(undefined1 *)(unaff_r7 + 6) = 0xff;
      uVar4 = func_0x0c4c8f30();
      func_0x0c4c8628(uVar4,0x138,0x30);
      FUN_0c3ff898(uVar4,0x2010cf28,0xff,0);
      func_0x0c4c9490(uVar4,*(undefined4 *)(unaff_r6 + 0x59));
      if (*(char *)(unaff_r6 + 0x5d) != '\0') {
        iVar9 = (uint)*(byte *)(unaff_r6 + 0x60) * 0x100 +
                (uint)*(byte *)(unaff_r6 + 0x5f) * 0x10000 + (uint)*(byte *)(unaff_r6 + 0x61);
        *(char *)(unaff_r7 + 4) = (char)iVar9;
        *(char *)(unaff_r7 + 5) = (char)((uint)iVar9 >> 8);
        *(char *)(unaff_r7 + 6) = (char)((uint)iVar9 >> 0x10);
      }
      func_0x0c4c8a70(uVar4,*(undefined4 *)(unaff_r7 + 4),0);
      func_0x0c4c8830(uVar4,2,0);
      uVar4 = func_0x0c4c9188(uVar4,2,0,iVar7);
      sVar6 = sVar6 + 0x35;
      iVar7 = (int)sVar6;
    }
    if (*(int *)(unaff_r6 + 0x89) != 0) {
      *(undefined2 *)(unaff_r7 + 4) = 0x9999;
      *(undefined1 *)(unaff_r7 + 6) = 0x99;
      uVar4 = func_0x0c4c8f30();
      func_0x0c4c8628(uVar4,0x138,0x25);
      FUN_0c3ff898(uVar4,0x2010cef8,0xff,0);
      func_0x0c4c9490(uVar4,*(undefined4 *)(unaff_r6 + 0x89));
      if (*(char *)(unaff_r6 + 0x8d) != '\0') {
        iVar9 = (uint)*(byte *)(unaff_r6 + 0x90) * 0x100 +
                (uint)*(byte *)(unaff_r6 + 0x8f) * 0x10000 + (uint)*(byte *)(unaff_r6 + 0x91);
        *(char *)(unaff_r7 + 4) = (char)iVar9;
        *(char *)(unaff_r7 + 5) = (char)((uint)iVar9 >> 8);
        *(char *)(unaff_r7 + 6) = (char)((uint)iVar9 >> 0x10);
      }
      func_0x0c4c8a70(uVar4,*(undefined4 *)(unaff_r7 + 4),0);
      func_0x0c4c8830(uVar4,2,0);
      uVar4 = func_0x0c4c9188(uVar4,2,0,iVar7);
      iVar7 = (int)(short)(sVar6 + 0x29);
    }
    if (*(int *)(unaff_r6 + 0x69) != 0) {
      *(undefined2 *)(unaff_r7 + 4) = 0xffff;
      *(undefined1 *)(unaff_r7 + 6) = 0xff;
      uVar4 = func_0x0c4c8f30();
      func_0x0c4c8628(uVar4,0x138,0x200007d1);
      FUN_0c3ff898(uVar4,0x2010cf28,0xff,0);
      func_0x0c4c8bf8(uVar4,0);
      func_0x0c4c9490(uVar4,*(undefined4 *)(unaff_r6 + 0x69));
      if (*(char *)(unaff_r6 + 0x6d) != '\0') {
        iVar9 = (uint)*(byte *)(unaff_r6 + 0x70) * 0x100 +
                (uint)*(byte *)(unaff_r6 + 0x6f) * 0x10000 + (uint)*(byte *)(unaff_r6 + 0x71);
        *(char *)(unaff_r7 + 4) = (char)iVar9;
        *(char *)(unaff_r7 + 5) = (char)((uint)iVar9 >> 8);
        *(char *)(unaff_r7 + 6) = (char)((uint)iVar9 >> 0x10);
      }
      func_0x0c4c8a70(uVar4,*(undefined4 *)(unaff_r7 + 4),0);
      func_0x0c4c8830(uVar4,2,0);
      uVar4 = func_0x0c4c9188(uVar4,2,0,iVar7);
    }
    return uVar4;
  }
  *(int *)param_3 = param_3;
  *(undefined4 *)(param_3 + 4) = unaff_r5;
  *(int *)(param_3 + 8) = unaff_r6;
  if (param_3 == 0) {
    FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd22154,0x2cc940dc);
    uVar4 = 0;
  }
  else {
    uVar2 = func_0x0c4c85b0(param_3);
    if (0x50 < uVar2) {
      return 0x50;
    }
    uVar3 = func_0x0c4c81e0(0);
    uVar4 = func_0x0c4c8f30();
    func_0x0c4c8420(uVar4,param_1);
    func_0x0c4c8bf8(uVar4,0);
    uVar5 = Keyboard(param_2);
    func_0x0c4c8e78(uVar4,uVar5,0);
    func_0x0c4c9490(uVar4,param_3);
    func_0x0c4c8090(uVar4);
    uVar4 = func_0x0c4c79b0(uVar4);
    func_0x0c4c8de8(uVar3);
  }
  return uVar4;
}


