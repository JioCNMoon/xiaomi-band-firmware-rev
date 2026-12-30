// on_destroy @ 0xc129160  (thumb)

undefined4 on_destroy(int param_1,int param_2,int param_3)

{
  bool bVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  byte bVar9;
  undefined1 auStack_40 [20];
  int iStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  iStack_2c = param_2;
  if (param_3 == 1) {
    bVar9 = 0;
LAB_0c12925e:
    if ((*(int *)(param_1 + 0xe8) == 0x191) || (*(int *)(param_1 + 0xe8) == 0x197))
    goto LAB_0c1292ce;
    iVar4 = func_0x0c451eac(iStack_2c,0);
    if (iVar4 != 0) {
      iVar4 = 1;
    }
  }
  else {
    *(int *)(param_1 + 0x8ac) = *(int *)(param_1 + 0x8ac) + 1;
    if (param_3 == 3) {
      if ((*(int *)(param_1 + 0x15c) == -1) ||
         (*(int *)(param_1 + 0x8a8) < *(int *)(param_1 + 0x15c))) {
        bVar9 = *(byte *)(param_1 + 0x66c) & 4;
        *(byte *)(param_1 + 0xc8c) = *(byte *)(param_1 + 0xc8c) | 2;
        *(int *)(param_1 + 0x8a8) = *(int *)(param_1 + 0x8a8) + 1;
        if ((*(byte *)(param_1 + 0x66c) & 4) != 0) {
          iStack_24 = 0;
          if ((int)((uint)*(byte *)(param_1 + 0xc8e) << 0x1d) < 0) {
            (*pcRam200a19cc)(*(undefined4 *)(param_1 + 0xc04));
            *(undefined4 *)(param_1 + 0xc04) = 0;
            *(byte *)(param_1 + 0xc8e) = *(byte *)(param_1 + 0xc8e) & 0xfb;
          }
          iVar4 = func_0x0c13329c();
          if (iVar4 == 0) {
            return 0x1b;
          }
          iVar5 = func_0x0c13752c(iVar4,0,*(undefined4 *)(param_1 + 0xc00));
          if ((((iVar5 == 0) && (iVar5 = func_0x0c13752c(iVar4,9,0,0), iVar5 == 0)) &&
              (iVar5 = func_0x0c13752c(iVar4,2,0,0), iVar5 == 0)) &&
             (iVar5 = func_0x0c13752c(iVar4,3,0,0), iVar5 == 0)) {
            iVar5 = func_0x0c1370b8(iVar4,0,&iStack_24,0);
          }
          func_0x0c1332b0(iVar4);
          if (iVar5 != 0) {
            return 0x1b;
          }
          if (iStack_24 == 0) {
            return 0x1b;
          }
          *(int *)(param_1 + 0xc04) = iStack_24;
          *(byte *)(param_1 + 0xc8e) = *(byte *)(param_1 + 0xc8e) | 4;
          bVar9 = 0;
        }
      }
      else {
        bVar9 = 1;
        param_3 = 1;
      }
      goto LAB_0c12925e;
    }
    bVar9 = 0;
    param_3 = 2;
LAB_0c1292ce:
    iVar4 = 0;
  }
  iVar5 = iStack_2c;
  if (param_3 == 1) {
    uVar8 = 8;
  }
  else {
    if (param_3 == 3) {
      uVar8 = 0x880;
    }
    else {
      uVar8 = 0x800;
    }
    uVar8 = (*(byte *)(param_1 + 0x66e) & 8) << 1 | uVar8;
  }
  iVar6 = func_0x0c13752c(*(undefined4 *)(param_1 + 0xbd8),0,iStack_2c,uVar8);
  if (iVar6 != 0) {
    if (param_3 == 1) {
      iStack_2c = (*pcRam200a1a04)(iVar5);
      if (iStack_2c == 0) {
        return 0x1b;
      }
      goto LAB_0c1292e8;
    }
    goto LAB_0c1292b8;
  }
  iVar6 = func_0x0c1370b8(*(undefined4 *)(param_1 + 0xbd8),0,&iStack_2c,0);
  if (iVar6 != 0) goto LAB_0c1292b8;
  if (*(char *)(param_1 + 0x66b) < '\0') {
    if (param_3 == 1) goto LAB_0c1292e8;
  }
  else {
    if (param_3 == 1) {
LAB_0c1292e8:
      *(int *)(param_1 + 0xcc8) = iStack_2c;
      if (bVar9 != 0) {
        func_0x0c12f298(param_1,0x2c654e4a,*(undefined4 *)(param_1 + 0x15c));
        return 0x2f;
      }
      return 0;
    }
    uVar8 = (uint)*(ushort *)(param_1 + 0x14c);
    if ((uVar8 == 0) || (-1 < (int)((uint)*(byte *)(param_1 + 0xc8c) << 0x1b))) {
      iVar6 = func_0x0c1370b8(*(undefined4 *)(param_1 + 0xbd8),6,&uStack_28,1);
      iVar5 = iStack_2c;
      if (iVar6 == 0) {
        uVar8 = func_0x0c065b16(uStack_28);
        (*pcRam200a19cc)(uStack_28);
        goto LAB_0c129362;
      }
LAB_0c12934a:
      (*pcRam200a19cc)(iVar5);
LAB_0c1292b8:
      uVar7 = func_0x0c134178(iVar6);
      return uVar7;
    }
LAB_0c129362:
    iVar5 = iStack_2c;
    if (*(uint *)(param_1 + 0xd0c) == uVar8) {
      iVar6 = func_0x0c1370b8(*(undefined4 *)(param_1 + 0xbd8),1,&iStack_24,0);
      iVar3 = iStack_24;
      if (iVar6 != 0) goto LAB_0c12934a;
      iVar5 = func_0x0c134154(iStack_24);
      if (iVar5 == 0) {
        bVar1 = false;
      }
      else {
        bVar1 = false;
        if (*(int *)(iVar5 + 0x44) != *(int *)(param_1 + 0xd48)) {
          func_0x0c12d600(param_1,0x2c654e1f,*(undefined4 *)(param_1 + 0xd44),iVar3);
          bVar1 = true;
        }
      }
      (*pcRam200a19cc)(iVar3);
      if (!bVar1) goto LAB_0c1293e0;
    }
    else {
      func_0x0c12d600(param_1,0x2c654df3,*(uint *)(param_1 + 0xd0c),uVar8);
    }
    (*pcRam200a19cc)(*(undefined4 *)(param_1 + 0xc7c));
    pcVar2 = pcRam200a19cc;
    *(undefined4 *)(param_1 + 0xc7c) = 0;
    (*pcVar2)(*(undefined4 *)(param_1 + 0xc80));
    *(undefined4 *)(param_1 + 0xc80) = 0;
  }
LAB_0c1293e0:
  if (iVar4 != 0) {
    *(byte *)(param_1 + 0xc8c) = *(byte *)(param_1 + 0xc8c) & 0xef;
  }
  if ((int)((uint)*(byte *)(param_1 + 0xc8e) << 0x1e) < 0) {
    (*pcRam200a19cc)(*(undefined4 *)(param_1 + 0xc00));
  }
  *(byte *)(param_1 + 0xc8e) = *(byte *)(param_1 + 0xc8e) | 2;
  *(int *)(param_1 + 0xc00) = iStack_2c;
  func_0x0c12d600(param_1,0x2c654e6b);
  iVar4 = *(int *)(param_1 + 0xc90);
  if (iVar4 == 0x12e) {
    if (2 < *(byte *)(param_1 + 0xbfc) - 1) goto LAB_0c12945a;
    bVar9 = *(byte *)(param_1 + 0x668) & 2;
  }
  else {
    if (iVar4 == 0x12f) {
      if ((*(byte *)(param_1 + 0xbfc) != 0) &&
         ((2 < *(byte *)(param_1 + 0xbfc) - 1 ||
          (-1 < (int)((uint)*(byte *)(param_1 + 0x668) << 0x1d))))) {
        bVar9 = *(byte *)(param_1 + 0x66c);
        *(undefined1 *)(param_1 + 0xbfc) = 0;
        *(byte *)(param_1 + 0x66c) = bVar9 & 0xef;
        uVar7 = 0x2c654dee;
        if ((bVar9 & 8) == 0) {
          uVar7 = 0x2c654ea7;
        }
        func_0x0c12d600(param_1,0x2c654eab,uVar7);
      }
      goto LAB_0c12945a;
    }
    if ((iVar4 != 0x12d) || (2 < *(byte *)(param_1 + 0xbfc) - 1)) goto LAB_0c12945a;
    bVar9 = *(byte *)(param_1 + 0x668) & 1;
  }
  if (bVar9 == 0) {
    func_0x0c12d600(param_1,0x2c654e93);
    *(undefined1 *)(param_1 + 0xbfc) = 0;
  }
LAB_0c12945a:
  func_0x0c13bbdc(auStack_40,param_1,10);
  *(undefined4 *)(param_1 + 0x688) = 0;
  *(undefined4 *)(param_1 + 0x68c) = 0;
  *(undefined4 *)(param_1 + 0x690) = 0;
  *(undefined4 *)(param_1 + 0x694) = 0;
  *(uint *)(param_1 + 0x6b4) = *(uint *)(param_1 + 0x6b4) & 0xffffff9f;
  return 0;
}


