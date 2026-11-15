//  @ 0xc289bb8  (thumb)

void FUN_0c289bb8(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 auStack_178 [2];
  undefined2 uStack_170;
  short sStack_168;
  int iStack_164;
  undefined1 uStack_160;
  ushort uStack_15e;
  int iStack_15c;
  
  func_0x0c4349c0(auStack_178,0,0x150);
  func_0x0c066740(auStack_178,0x150);
  auStack_178[0] = 0x42e02;
  uStack_170 = 0x26;
  uStack_160 = 0x32;
  uStack_15e = 0;
  if (cRam200c9868 == '\0') {
    cRam200c9868 = '\x01';
    iVar3 = 0x200c9670;
    iVar5 = 0;
    puVar1 = (undefined4 *)0x2c6c3f20;
    do {
      iVar5 = iVar5 + 1;
      *(undefined1 *)(iVar3 + 0x1bc) = *(undefined1 *)(puVar1 + 1);
      *(undefined4 *)(iVar3 + 0x1b8) = *puVar1;
      iVar3 = iVar3 + 8;
      puVar1 = puVar1 + 2;
    } while (iVar5 != 8);
    FUN_0c283f44(0x200c9828);
  }
  iStack_164 = func_0x0c071170(0x40);
  if (iStack_164 != 0) {
    func_0x0c066740(iStack_164,0x40);
    iVar5 = 0x200c9670;
    iVar3 = 0;
    do {
      *(undefined1 *)(iStack_164 + iVar3 + 1) = *(undefined1 *)(iVar5 + 0x1bc);
      puVar1 = (undefined4 *)(iVar5 + 0x1b8);
      iVar5 = iVar5 + 8;
      *(char *)(iStack_164 + iVar3) = (char)*puVar1;
      iVar3 = iVar3 + 8;
      sStack_168 = sStack_168 + 1;
    } while (iVar3 != 0x40);
    iStack_15c = func_0x0c1d78e8(uRam200c9694 * 0x14);
    if (iStack_15c != 0) {
      func_0x0c066740(iStack_15c,uRam200c9694 * 0x14);
      if (uRam200c9694 != 0) {
        iVar5 = 0x200c9670;
        for (uVar8 = 0; uVar8 < uRam200c9694; uVar8 = uVar8 + 1) {
          FUN_0c281fe0(*(undefined1 *)(iVar5 + 0x28),0x2c6c2d94);
          iVar3 = func_0x0c3b73dc(0x2c6c1844,0x200c9671);
          if (iVar3 == 0) {
            uVar6 = 0x2c6c385e;
            uVar2 = 0x2c6c2f36;
            goto LAB_0c289c2c;
          }
          iVar7 = uVar8 * 0x14;
          iVar4 = iStack_15c + iVar7;
          uVar2 = func_0x0c1d78e8(iVar3 + 1);
          *(undefined4 *)(iVar4 + 4) = uVar2;
          iVar4 = *(int *)(iStack_15c + iVar7 + 4);
          if (iVar4 == 0) {
            uVar6 = 0x2c6c385e;
            uVar2 = 0x2c6c2f5a;
            goto LAB_0c289c2c;
          }
          func_0x0c066740(iVar4,iVar3 + 1);
          uVar2 = *(undefined4 *)(iStack_15c + iVar7 + 4);
          FUN_0c281fe0(*(undefined1 *)(iVar5 + 0x28),0x2c6c2d94);
          iVar4 = func_0x0c3b7514(0x2c6c1844,0x200c9671,uVar2,iVar3);
          if (iVar3 != iVar4) {
            func_0x0c06b0e8(3,0x2c6c2f81,0x2c68b293,0x2c6c3840);
            uVar6 = 0x2c6c385e;
            uVar2 = 0x2c6c2faa;
            goto LAB_0c289c2c;
          }
          *(undefined1 *)(iStack_15c + iVar7) = *(undefined1 *)(iVar5 + 0x28);
          *(undefined1 *)(iStack_15c + iVar7 + 0x10) = 1;
          *(char *)(iStack_15c + iVar7 + 0x11) = (char)*(undefined4 *)(iVar5 + 0x2c);
          *(undefined2 *)(iStack_15c + iVar7 + 8) = 0;
          *(undefined4 *)(iStack_15c + iVar7 + 0xc) = 0;
          uStack_15e = uStack_15e + 1;
          iVar5 = iVar5 + 8;
        }
      }
      goto LAB_0c289c7e;
    }
  }
  uVar6 = 0x2c6c3998;
  uVar2 = 0x2c6c2e4b;
LAB_0c289c2c:
  func_0x0c06b0e8(3,uVar2,0x2c68b293,uVar6);
LAB_0c289c7e:
  func_0x0c44f53e(auStack_178);
  if (iStack_164 != 0) {
    func_0x0c1d8498();
  }
  iVar5 = 0;
  while( true ) {
    if ((int)(uint)uStack_15e <= iVar5) break;
    if (*(int *)(iVar5 * 0x14 + iStack_15c + 4) != 0) {
      func_0x0c1d8498();
    }
    iVar5 = iVar5 + 1;
  }
  if (iStack_15c != 0) {
    func_0x0c1d8498();
  }
  return;
}


