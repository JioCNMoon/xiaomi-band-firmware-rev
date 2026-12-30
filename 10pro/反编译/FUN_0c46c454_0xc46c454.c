// FUN_0c46c454 @ 0xc46c454  (thumb)

void FUN_0c46c454(undefined4 param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  byte *unaff_r4;
  int unaff_r7;
  undefined8 uVar12;
  
  *(undefined2 *)(unaff_r7 + 0x80) = 0x2121;
  *(undefined1 *)(unaff_r7 + 0x82) = 0x21;
  FUN_0c3ff898(param_1,0x2010d054,0xff,0);
  uVar10 = (uint)*unaff_r4;
  if (uVar10 == 2) {
    *(undefined2 *)(unaff_r7 + 0x80) = 0xffff;
    *(undefined1 *)(unaff_r7 + 0x82) = 0xff;
    FUN_0c3ff898(param_1,0x2010ce74,0xff,0);
    uVar10 = (uint)*unaff_r4;
  }
  if (uVar10 - 1 < 2) {
    func_0x0c4c8530(param_1,0x120,0);
    func_0x0c4c9188(param_1,1,0x10,0x50);
  }
  else {
    func_0x0c4c8530(param_1,0xec,0);
    func_0x0c4c9188(param_1,1,0x10);
  }
  if (**(int **)(unaff_r4 + 4) != 0) {
    func_0x0c4c9490(param_1);
    iVar9 = *(int *)(unaff_r4 + 4);
    if (*(char *)(iVar9 + 4) != '\0') {
      iVar9 = (uint)*(byte *)(iVar9 + 7) * 0x100 + (uint)*(byte *)(iVar9 + 6) * 0x10000 +
              (uint)*(byte *)(iVar9 + 8);
      *(char *)(unaff_r7 + 0x80) = (char)iVar9;
      *(char *)(unaff_r7 + 0x81) = (char)((uint)iVar9 >> 8);
      *(char *)(unaff_r7 + 0x82) = (char)((uint)iVar9 >> 0x10);
    }
  }
  func_0x0c4c8a70(param_1,*(undefined4 *)(unaff_r7 + 0x80),0);
  func_0x0c4c8bf8(param_1,0);
  uVar6 = param_1;
  if (**(int **)(unaff_r4 + 8) == 0) {
LAB_0c46c906:
    if (1 < *unaff_r4 - 3) {
      return;
    }
    if (*(char *)**(undefined4 **)(unaff_r4 + 0xc) != '\0') goto LAB_0c46c500;
  }
  else {
    if (((char *)**(undefined4 **)(unaff_r4 + 0xc) == (char *)0x0) ||
       (*(char *)**(undefined4 **)(unaff_r4 + 0xc) == '\0')) {
      uVar6 = func_0x0c4c8f30();
      func_0x0c4c8530(uVar6,0x120,0);
      func_0x0c4c9490(uVar6,**(undefined4 **)(unaff_r4 + 8));
      *(undefined1 *)(unaff_r7 + 0x82) = 0x66;
      bVar4 = *unaff_r4;
      *(undefined2 *)(unaff_r7 + 0x80) = 0x6666;
      if (bVar4 == 2) {
        *(undefined2 *)(unaff_r7 + 0x80) = 0x9999;
        *(undefined1 *)(unaff_r7 + 0x82) = 0x99;
      }
      func_0x0c4c8a70(uVar6,*(undefined4 *)(unaff_r7 + 0x80),0);
      FUN_0c3ff898(uVar6,0x2010cf10,0xff,0);
      func_0x0c4c8bf8(uVar6,1);
      func_0x0c4c8090();
      func_0x0c4c8ef0(uVar6,param_1,0xd,0);
      goto LAB_0c46c906;
    }
    if (1 < *unaff_r4 - 3) {
      return;
    }
LAB_0c46c500:
    uVar5 = func_0x0c4c8f30();
    func_0x0c4c9490(uVar5,**(undefined4 **)(unaff_r4 + 0xc));
    FUN_0c3ff898(uVar5,0x2010cf10,0xff,0);
    iVar9 = *(int *)(unaff_r4 + 0xc);
    iVar9 = (uint)*(byte *)(iVar9 + 7) * 0x100 + (uint)*(byte *)(iVar9 + 6) * 0x10000 +
            (uint)*(byte *)(iVar9 + 8);
    *(char *)(unaff_r7 + 0xa0) = (char)iVar9;
    *(char *)(unaff_r7 + 0xa2) = (char)((uint)iVar9 >> 0x10);
    *(char *)(unaff_r7 + 0xa1) = (char)((uint)iVar9 >> 8);
    func_0x0c4c8a70(uVar5,*(undefined4 *)(unaff_r7 + 0xa0),0);
    *(undefined1 *)(unaff_r7 + 0x86) = 0x22;
    *(undefined2 *)(unaff_r7 + 0x84) = 0x2222;
    func_0x0c4c8a70(uVar5,*(undefined4 *)(unaff_r7 + 0x84),0);
    func_0x0c4c8530(uVar5,0x120,0);
    func_0x0c4c8ef0(uVar5,uVar6,0xd,0);
    uVar6 = uVar5;
  }
  bVar4 = unaff_r4[0x10];
  if (bVar4 == 0) {
    return;
  }
  uVar5 = func_0x0c4c8d58();
  func_0x0c4c7fa0(uVar5,0x2cb9edf4);
  func_0x0c4c8ef0(uVar5,uVar6,0xd,0);
  if (unaff_r4[0x13] == 0) {
    iVar9 = *(int *)(unaff_r4 + 0xc);
    bVar1 = *(byte *)(iVar9 + 4);
    *(uint *)(unaff_r7 + 0xc) = (uint)bVar1;
    if (bVar1 != 0) {
      bVar1 = *(byte *)(iVar9 + 6);
      bVar2 = *(byte *)(iVar9 + 7);
      bVar3 = *(byte *)(iVar9 + 8);
      goto LAB_0c46c954;
    }
    FUN_0c12a8bc(unaff_r7 + 0xa0,0x20,0x2cb9efec,0xffffff);
    FUN_0c130d20(6,0x2cb9f004,0x2cb9d7e0,0x2cd22084);
LAB_0c46daa4:
    if (*unaff_r4 == 3) goto LAB_0c46c98a;
    uVar7 = func_0x0c4c80d0(uVar5);
    func_0x0c4c8628(uVar7,0x120,0x14);
    func_0x0c4c83d8(uVar7,0,100);
    func_0x0c4c90a8(uVar7,0);
    func_0x0c4c8500(uVar7,0x21,0);
    func_0x0c4c8500(uVar7,0x21,0x20000);
    if (*(int *)(unaff_r7 + 0xc) != 0) goto LAB_0c46c9c6;
    *(undefined2 *)(unaff_r7 + 0x90) = 0xc200;
    *(undefined1 *)(unaff_r7 + 0x92) = 0xf9;
    func_0x0c4c8cb8(uVar7,*(undefined4 *)(unaff_r7 + 0x90),0x20000);
    *(undefined2 *)(unaff_r7 + 0x94) = 0x7d0e;
    *(undefined1 *)(unaff_r7 + 0x96) = 0xf4;
    func_0x0c4c8a50(uVar7,*(undefined4 *)(unaff_r7 + 0x94),0x20000);
    func_0x0c4c9430(uVar7,2,0x20000);
  }
  else {
    bVar1 = unaff_r4[0x15];
    bVar2 = unaff_r4[0x16];
    bVar3 = unaff_r4[0x17];
LAB_0c46c954:
    iVar9 = (uint)bVar3 + (uint)bVar2 * 0x100 + (uint)bVar1 * 0x10000;
    FUN_0c12a8bc(unaff_r7 + 0xa0,0x20,0x2cb9efec,iVar9);
    FUN_0c130d20(6,0x2cb9f004,0x2cb9d7e0,0x2cd22084);
    if ((iVar9 != 0x1677ff) && (iVar9 != 0xd84ff)) {
      *(uint *)(unaff_r7 + 0xc) = (uint)(iVar9 == 0x48d0ff);
      goto LAB_0c46daa4;
    }
LAB_0c46c98a:
    uVar7 = func_0x0c4c80d0(uVar5);
    func_0x0c4c8628(uVar7,0x120,0x14);
    func_0x0c4c83d8(uVar7,0,100);
    func_0x0c4c90a8(uVar7,0);
    func_0x0c4c8500(uVar7,0x21,0);
    func_0x0c4c8500(uVar7,0x21,0x20000);
LAB_0c46c9c6:
    *(undefined2 *)(unaff_r7 + 0x88) = 0xb3ff;
    *(undefined1 *)(unaff_r7 + 0x8a) = 0x4a;
    func_0x0c4c8cb8(uVar7,*(undefined4 *)(unaff_r7 + 0x88),0x20000);
    *(undefined2 *)(unaff_r7 + 0x8c) = 0x82ff;
    *(undefined1 *)(unaff_r7 + 0x8e) = 0x34;
    func_0x0c4c8a50(uVar7,*(undefined4 *)(unaff_r7 + 0x8c),0x20000);
    func_0x0c4c9430(uVar7,2,0x20000);
    *(uint *)(unaff_r7 + 0xc) = (uint)bVar4;
  }
  func_0x0c4c83f8(uVar7,0);
  func_0x0c4c9188(uVar7,9,0);
  bVar4 = unaff_r4[0x12];
  *(uint *)(unaff_r7 + 8) = (uint)bVar4;
  uVar8 = func_0x0c4c8d58();
  if (bVar4 < 0x32) {
    if (*unaff_r4 == 3) {
      func_0x0c4c7fa0(uVar8,0x2cb9ee50);
      uVar11 = func_0x0c4c8d58();
      *(undefined4 *)(unaff_r7 + 4) = uVar11;
      func_0x0c4c7fa0(uVar11,0x2cb9ee80);
      func_0x0c4c8ef0(*(undefined4 *)(unaff_r7 + 4),uVar5,9);
    }
    else if (*(int *)(unaff_r7 + 0xc) == 0) {
      func_0x0c4c7fa0(uVar8,0x2cb9f07c);
    }
    else {
      func_0x0c4c7fa0(uVar8,0x2cb9f04c);
    }
    func_0x0c4c8ef0(uVar8,uVar7,2,0);
    uVar5 = func_0x0c4c8d58();
    if (*unaff_r4 == 3) {
LAB_0c46db84:
      uVar8 = 0x2cb9eeb0;
    }
    else {
LAB_0c46d3f4:
      uVar8 = 0x2cb9f148;
    }
    func_0x0c4c7fa0(uVar5,uVar8);
    func_0x0c4c8ef0(uVar5,uVar6,0xd,0xfa);
    uVar5 = func_0x0c4c8d58(uVar7,0);
    func_0x0c4c7fa0(uVar5,0x2cb9eee4);
    func_0x0c4c9188(uVar5,9,0x79,0);
  }
  else {
    if (*unaff_r4 == 3) {
      func_0x0c4c7fa0(uVar8,0x2cb9f01c);
    }
    else if (*(int *)(unaff_r7 + 0xc) == 0) {
      func_0x0c4c7fa0(uVar8,0x2cb9f07c);
    }
    else {
      func_0x0c4c7fa0(uVar8,0x2cb9f04c);
    }
    func_0x0c4c8ef0(uVar8,uVar7,0xb,0);
    uVar5 = func_0x0c4c81e0(uVar7,0);
    func_0x0c4c8628(uVar5,6);
    func_0x0c4c8500(uVar5,0x7fff,0);
    *(undefined2 *)(unaff_r7 + 0x98) = 0xffff;
    *(undefined1 *)(unaff_r7 + 0x9a) = 0xff;
    func_0x0c4c8cb8(uVar5,*(undefined4 *)(unaff_r7 + 0x98),0);
    func_0x0c4c83f8(uVar5,0x66,0);
    func_0x0c4c8770(uVar5,0,0);
    func_0x0c4c9188(uVar5,9,0,0);
    uVar5 = func_0x0c4c8d58();
    if (*unaff_r4 == 3) {
      if (bVar4 != 100) goto LAB_0c46db84;
      func_0x0c4c7fa0(uVar5,0x2cb9f0ac);
      func_0x0c4c8ef0(uVar5,uVar6,0xd,0xfa);
    }
    else {
      if (bVar4 != 100) goto LAB_0c46d3f4;
      if (*(int *)(unaff_r7 + 0xc) == 0) {
        func_0x0c4c7fa0(uVar5,0x2cb9f114);
      }
      else {
        func_0x0c4c7fa0(uVar5,0x2cb9f0e0);
      }
      func_0x0c4c8ef0(uVar5,uVar6,0xd,0xfa);
      uVar5 = func_0x0c4c81e0(uVar7,0);
      func_0x0c4c8628(uVar5,6);
      func_0x0c4c8500(uVar5,0x7fff,0);
      *(undefined2 *)(unaff_r7 + 0x9c) = 0xffff;
      *(undefined1 *)(unaff_r7 + 0x9e) = 0xff;
      func_0x0c4c8cb8(uVar5,*(undefined4 *)(unaff_r7 + 0x9c),0);
      func_0x0c4c83f8(uVar5,0x66,0);
      func_0x0c4c8770(uVar5,0);
      func_0x0c4c9188(uVar5,9,0x7a,0);
    }
  }
  uVar5 = func_0x0c4c8d58();
  if (*unaff_r4 == 3) {
    func_0x0c4c7fa0(uVar5,0x2cb9ef18);
  }
  else if (*(int *)(unaff_r7 + 0xc) == 0) {
    func_0x0c4c7fa0(uVar5,0x2cb9f1a8);
  }
  else {
    func_0x0c4c7fa0(uVar5,0x2cb9f17c);
  }
  func_0x0c4c8ef0(uVar5,uVar6,0xd,0);
  if (*unaff_r4 == 3) {
    if (bVar4 < 0x32) {
      uVar12 = FUN_0c67ddd8(bVar4);
      uVar8 = 0x1eb851ec;
      uVar11 = 0x3ff1eb85;
    }
    else {
      if (bVar4 == 0x32) {
        func_0x0c4c8ef0(uVar5,uVar6,0xe,0);
        goto LAB_0c46cba8;
      }
      if (99 < bVar4) {
        if (bVar4 == 100) {
          func_0x0c4c8ef0(uVar5,uVar6,0xd,0xc4);
        }
        goto LAB_0c46cba8;
      }
      uVar12 = FUN_0c67ddd8(bVar4);
      uVar8 = 0xf5c28f5c;
      uVar11 = 0x3fff5c28;
    }
    _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar8,uVar11);
    uVar8 = FUN_0c67e40c();
    func_0x0c4c8ef0(uVar5,uVar6,0xd,uVar8);
    goto LAB_0c46cba8;
  }
  if (bVar4 < 0x32) {
    uVar12 = FUN_0c67ddd8(bVar4);
    uVar8 = 0x7ae147ae;
    uVar11 = 0x3fefae14;
  }
  else {
    if (bVar4 == 0x32) {
      func_0x0c4c8ef0(uVar5,uVar6,0xe,0);
      goto LAB_0c46cba8;
    }
    if (99 < bVar4) {
      if (bVar4 == 100) {
        func_0x0c4c8ef0(uVar5,uVar6,0xd,0xce);
      }
      goto LAB_0c46cba8;
    }
    uVar12 = FUN_0c67ddd8(bVar4);
    uVar8 = 0xae147ae1;
    uVar11 = 0x4002e147;
  }
  _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar8,uVar11);
  uVar8 = FUN_0c67e40c();
  func_0x0c4c8ef0(uVar5,uVar6,0xd,uVar8);
LAB_0c46cba8:
  func_0x0c4c90a8(uVar7,*(undefined4 *)(unaff_r7 + 8),0);
  return;
}


