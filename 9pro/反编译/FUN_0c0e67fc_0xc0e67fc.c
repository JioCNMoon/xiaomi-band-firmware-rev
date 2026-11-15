//  @ 0xc0e67fc  (thumb)

void FUN_0c0e67fc(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  char cVar7;
  undefined4 uVar8;
  int iStack_410;
  int aiStack_40c [58];
  char cStack_321;
  undefined1 auStack_320 [256];
  undefined1 auStack_220 [516];
  
  FUN_0c0e0f60(param_1 + 8,auStack_320);
  if (param_3 == 0) goto LAB_0c0e6b6a;
  if (*(char *)(param_1 + 0xf) != '\x04') {
    iStack_410 = 0;
    iVar5 = func_0x0c456478(auStack_220,&iStack_410);
    if (iVar5 < 0) goto LAB_0c0e6b6a;
    iVar3 = 0x21f;
    uVar4 = 0x21f;
    uVar8 = 0x28;
    func_0x0c06b0e8(6,0x2c6408b8,0x2c64088a,0x2c6413bf,iVar5,0x21f,0x28);
    if (iVar5 < 0x28) {
LAB_0c0e6a0e:
      cVar7 = '\t';
    }
    else {
      func_0x0c4349c0(aiStack_40c,0,0xec);
      func_0x0c4349f0(aiStack_40c,iStack_410 + 0x28,0xec);
      func_0x0c06b0e8(6,0x2c6408e9,0x2c64088a,0x2c6413bf,cStack_321,uVar4,uVar8);
      if (cStack_321 != '\x06') goto LAB_0c0e6a0e;
      iVar3 = 0x1d4;
      func_0x0c06b0e8(6,0x2c640903,0x2c64088a,0x2c6413bf,iVar5,0x1d4,uVar8);
      cVar7 = '\x06';
    }
    iVar2 = iStack_410;
    if (iVar5 < iVar3) {
      iStack_410 = func_0x0c07112c(iVar3);
      if (iStack_410 == 0) {
        uVar4 = 0xe5;
        iStack_410 = 0;
LAB_0c0e6856:
        iVar3 = func_0x0c064b8a(0x2c640868,uVar4,0);
        goto LAB_0c0e685c;
      }
      func_0x0c4349f0(iStack_410,iVar2,iVar5);
      func_0x0c070790(iVar2);
    }
    iVar2 = iStack_410;
    *(undefined4 *)(param_3 + 2) = *(undefined4 *)(iStack_410 + 3);
    *(undefined4 *)(param_3 + 6) = *(undefined4 *)(iStack_410 + 7);
    *(undefined4 *)(param_3 + 10) = *(undefined4 *)(iStack_410 + 0xb);
    *(undefined4 *)(param_3 + 0xb0) = *(undefined4 *)(iStack_410 + 0xf);
    *(undefined4 *)(param_3 + 0xb4) = *(undefined4 *)(iStack_410 + 0x13);
    *(undefined4 *)(param_3 + 0xe) = *(undefined4 *)(iStack_410 + 0x17);
    *(undefined2 *)(param_3 + 0x12) = *(undefined2 *)(iStack_410 + 0x1b);
    *(undefined1 *)(param_3 + 0x2a) = *(undefined1 *)(iStack_410 + 0x1d);
    *(undefined1 *)(param_3 + 0x8d) = *(undefined1 *)(iStack_410 + 0x1e);
    *(undefined2 *)(param_3 + 0x8f) = *(undefined2 *)(iStack_410 + 0x1f);
    *(undefined4 *)(param_3 + 0x61) = *(undefined4 *)(iStack_410 + 0x24);
    iVar5 = *(int *)(iStack_410 + 0x24);
    if (cVar7 == '\x06') {
      if (iVar5 == 0) {
        iVar5 = *(int *)(iStack_410 + 0xb);
      }
      *(int *)(param_3 + 0x61) = iVar5;
      iVar5 = *(int *)(iStack_410 + 0x36);
      *(int *)(param_3 + 0xb8) = iVar5;
      uVar6 = *(uint *)(iStack_410 + 0x3a);
      *(uint *)(param_3 + 0xbc) = uVar6;
      if (uVar6 != 0) {
        uVar6 = (uint)(iVar5 * 100) / uVar6;
      }
      *(uint *)(param_3 + 0xc0) = uVar6;
      *(undefined4 *)(param_3 + 0xc4) = *(undefined4 *)(iStack_410 + 0x92);
      *(undefined4 *)(param_3 + 200) = *(undefined4 *)(iStack_410 + 0x9a);
      uVar4 = FUN_0c0e07c8();
      *(undefined4 *)(param_3 + 0xcc) = uVar4;
      iVar5 = *(int *)(iVar2 + 0x127);
      *(int *)(param_3 + 0xd0) = iVar5;
      uVar6 = *(uint *)(iVar2 + 0x12f);
      *(uint *)(param_3 + 0xd4) = uVar6;
      if (uVar6 != 0) {
        uVar6 = (uint)(iVar5 * 1000) / uVar6;
      }
      *(uint *)(param_3 + 0xd8) = uVar6;
      *(short *)(param_3 + 0x99) =
           *(short *)(iVar2 + 0x1a5) + *(short *)(iVar2 + 0x7b) + *(short *)(iVar2 + 0xfc);
      *(uint *)(param_3 + 0x9f) =
           (uint)*(byte *)(iVar2 + 0x7e) + (uint)*(byte *)(iVar2 + 0x10d) +
           (uint)*(byte *)(iVar2 + 0x1b6);
      cVar7 = *(char *)(iVar2 + 0x1d3);
      if (((cVar7 != '\0') || (cVar7 = *(char *)(iVar2 + 0x112), cVar7 != '\0')) ||
         (cVar7 = *(char *)(iVar2 + 0x7f), cVar7 != '\0')) {
        *(char *)(param_3 + 0xa3) = cVar7;
      }
      func_0x0c06b0e8(6,0x2c640926,0x2c64088a,0x2c641162,*(undefined1 *)(iVar2 + 0x7f),
                      *(undefined1 *)(iVar2 + 0x112),*(undefined1 *)(iVar2 + 0x1d3));
      func_0x0c06b0e8(6,0x2c640945,0x2c64088a,0x2c641162,*(undefined1 *)(iVar2 + 0x113),9,1,
                      *(undefined4 *)(param_3 + 0xd0));
    }
    else {
      if (iVar5 == 0) {
        iVar5 = *(int *)(iStack_410 + 0xb);
      }
      *(int *)(param_3 + 0x61) = iVar5;
      iVar5 = *(int *)(iStack_410 + 0x36);
      *(int *)(param_3 + 0xb8) = iVar5;
      uVar6 = *(uint *)(iStack_410 + 0x3a);
      *(uint *)(param_3 + 0xbc) = uVar6;
      if (uVar6 != 0) {
        uVar6 = (uint)(iVar5 * 100) / uVar6;
      }
      *(uint *)(param_3 + 0xc0) = uVar6;
      *(undefined4 *)(param_3 + 0xc4) = *(undefined4 *)(iStack_410 + 0x92);
      *(undefined4 *)(param_3 + 200) = *(undefined4 *)(iStack_410 + 0x9a);
      uVar4 = FUN_0c0e07c8();
      *(undefined4 *)(param_3 + 0xcc) = uVar4;
      iVar5 = *(int *)(iVar2 + 299);
      *(int *)(param_3 + 0xd0) = iVar5;
      uVar6 = *(uint *)(iVar2 + 0x133);
      *(uint *)(param_3 + 0xd4) = uVar6;
      if (uVar6 != 0) {
        uVar6 = (uint)(iVar5 * 1000) / uVar6;
      }
      *(uint *)(param_3 + 0xd8) = uVar6;
      *(short *)(param_3 + 0x99) =
           *(short *)(iVar2 + 0x1c7) + *(short *)(iVar2 + 0x7b) + *(short *)(iVar2 + 0xfc);
      *(uint *)(param_3 + 0x9f) =
           (uint)*(byte *)(iVar2 + 0x7e) + (uint)*(byte *)(iVar2 + 0x10d) +
           (uint)*(byte *)(iVar2 + 0x1d8);
      cVar7 = *(char *)(iVar2 + 0x203);
      if (((cVar7 != '\0') || (cVar7 = *(char *)(iVar2 + 0x112), cVar7 != '\0')) ||
         (cVar7 = *(char *)(iVar2 + 0x7f), cVar7 != '\0')) {
        *(char *)(param_3 + 0xa3) = cVar7;
      }
      func_0x0c06b0e8(6,0x2c640926,0x2c64088a,0x2c640fa7,*(undefined1 *)(iVar2 + 0x7f),
                      *(undefined1 *)(iVar2 + 0x112),*(undefined1 *)(iVar2 + 0x203));
    }
    func_0x0c476a88(iStack_410);
LAB_0c0e6b6a:
    if (param_2 != 0) {
      func_0x0c06b0e8(4,0x2c64096d,0x2c64088a,0x2c6414d1);
    }
    return;
  }
  aiStack_40c[0] = 0;
  iVar2 = func_0x0c456478(auStack_220,aiStack_40c);
  iVar5 = aiStack_40c[0];
  if (iVar2 < 0) {
    return;
  }
  if (0x21f < iVar2) goto LAB_0c0e686a;
  iVar3 = func_0x0c07112c(0x220);
  aiStack_40c[0] = iVar3;
  if (iVar3 == 0) {
    uVar4 = 0x13f;
    goto LAB_0c0e6856;
  }
LAB_0c0e685c:
  func_0x0c4349f0(iVar3,iVar5,iVar2);
  func_0x0c070790(iVar5);
LAB_0c0e686a:
  *(undefined4 *)(param_3 + 2) = *(undefined4 *)(aiStack_40c[0] + 3);
  *(undefined4 *)(param_3 + 6) = *(undefined4 *)(aiStack_40c[0] + 7);
  *(undefined4 *)(param_3 + 10) = *(undefined4 *)(aiStack_40c[0] + 0xb);
  *(undefined4 *)(param_3 + 0xb0) = *(undefined4 *)(aiStack_40c[0] + 0xf);
  *(undefined4 *)(param_3 + 0xb4) = *(undefined4 *)(aiStack_40c[0] + 0x13);
  *(undefined4 *)(param_3 + 0xe) = *(undefined4 *)(aiStack_40c[0] + 0x17);
  *(undefined2 *)(param_3 + 0x12) = *(undefined2 *)(aiStack_40c[0] + 0x1b);
  *(undefined1 *)(param_3 + 0x2a) = *(undefined1 *)(aiStack_40c[0] + 0x1d);
  *(undefined1 *)(param_3 + 0x8d) = *(undefined1 *)(aiStack_40c[0] + 0x1e);
  *(undefined2 *)(param_3 + 0x8f) = *(undefined2 *)(aiStack_40c[0] + 0x1f);
  *(undefined4 *)(param_3 + 0x61) = *(undefined4 *)(aiStack_40c[0] + 0x24);
  iVar2 = *(int *)(aiStack_40c[0] + 0x24);
  if (iVar2 == 0) {
    iVar2 = *(int *)(aiStack_40c[0] + 0xb);
  }
  *(int *)(param_3 + 0x61) = iVar2;
  iVar2 = *(int *)(aiStack_40c[0] + 0x37);
  *(int *)(param_3 + 0xb8) = iVar2;
  uVar6 = *(uint *)(aiStack_40c[0] + 0x3b);
  *(uint *)(param_3 + 0xbc) = uVar6;
  if (uVar6 != 0) {
    uVar6 = (uint)(iVar2 * 100) / uVar6;
  }
  *(uint *)(param_3 + 0xc0) = uVar6;
  *(undefined4 *)(param_3 + 0xc4) = *(undefined4 *)(aiStack_40c[0] + 0x93);
  *(undefined4 *)(param_3 + 200) = *(undefined4 *)(aiStack_40c[0] + 0x9b);
  iVar2 = aiStack_40c[0];
  uVar4 = FUN_0c0e07c8();
  *(undefined4 *)(param_3 + 0xcc) = uVar4;
  iVar5 = *(int *)(iVar2 + 300);
  *(int *)(param_3 + 0xd0) = iVar5;
  uVar6 = *(uint *)(iVar2 + 0x134);
  *(uint *)(param_3 + 0xd4) = uVar6;
  if (uVar6 != 0) {
    uVar6 = (uint)(iVar5 * 1000) / uVar6;
  }
  *(uint *)(param_3 + 0xd8) = uVar6;
  *(short *)(param_3 + 0x99) =
       *(short *)(iVar2 + 0x1c8) + *(short *)(iVar2 + 0x7c) + *(short *)(iVar2 + 0xfd);
  *(uint *)(param_3 + 0x9f) =
       (uint)*(byte *)(iVar2 + 0x7f) + (uint)*(byte *)(iVar2 + 0x10e) +
       (uint)*(byte *)(iVar2 + 0x1d9);
  uVar1 = *(undefined1 *)(iVar2 + 0x28);
  *(undefined1 *)(param_3 + 0xa3) = uVar1;
  func_0x0c06b0e8(6,0x2c640894,0x2c64088a,0x2c641479,uVar1,*(undefined1 *)(iVar2 + 0x80),
                  *(undefined1 *)(iVar2 + 0x113),*(undefined1 *)(iVar2 + 0x204));
  func_0x0c476a88(aiStack_40c[0]);
  return;
}


