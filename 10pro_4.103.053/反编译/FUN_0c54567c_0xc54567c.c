// FUN_0c54567c @ 0xc54567c  (thumb)

uint FUN_0c54567c(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_120 [64];
  int iStack_e0;
  undefined1 auStack_dc [4];
  undefined1 auStack_d8 [63];
  undefined1 uStack_99;
  undefined1 auStack_98 [104];
  undefined8 uStack_30;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  FUN_0c542994(*(undefined4 *)(param_1 + 0x164));
  uVar1 = FUN_0c543408(param_1,auStack_98);
  if ((int)uVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2cc2ba88,0x2cdbb87c,0x11f);
    return uVar1;
  }
  uVar1 = FUN_0ca46938(param_1,0x100,0x2cc2c19c,*(undefined4 *)(param_1 + 0x164),auStack_98);
  if (0xff < uVar1) {
    FUN_0ca4ef40(3,0,0x2cc2bab4,0x2cdbb87c,0x127,*(undefined4 *)(param_1 + 0x164),auStack_98);
    if (-1 < (int)uVar1) {
      uVar1 = 0xffffffdc;
    }
    return uVar1;
  }
  iVar2 = FUN_0c54377c(param_1,0x401);
  if (iVar2 == 0) {
    iVar2 = FUN_0c543930(param_1,&iStack_e0,0x48);
    if ((iVar2 == 0x48) && (iStack_e0 == 0x4c46544e)) {
      uStack_99 = 0;
      FUN_0c542ca4(auStack_120,0x40);
      iVar2 = func_0x0c597140(auStack_d8,auStack_120);
      if (iVar2 == 0) {
        FUN_0c543a2c(param_1);
        iVar2 = 0;
      }
      else {
        FUN_0c543a2c(param_1);
        iVar2 = -0x74;
      }
      if (uStack_28 != 0 || iStack_24 != 0) {
        if (iStack_20 == 0 && iStack_1c == 0) goto LAB_0c545896;
        if (iVar2 != -0x74) goto LAB_0c5456d0;
LAB_0c5457b6:
        *(uint *)(param_1 + 0x200) = (uint)uStack_30 + uStack_28;
        *(uint *)(param_1 + 0x204) =
             iStack_24 + uStack_30._4_4_ + (uint)CARRY4((uint)uStack_30,uStack_28);
        func_0x0c595e30(param_1 + 0x178,auStack_98,0x80);
        uVar1 = FUN_0c545408(param_1);
        if ((int)uVar1 < 0) {
          return uVar1;
        }
        iStack_20 = *(int *)(param_1 + 0x1f0);
        iStack_1c = *(int *)(param_1 + 500);
        uStack_30 = *(undefined8 *)(param_1 + 0x200);
        uStack_28 = 0;
        iStack_24 = 0;
        goto LAB_0c5456ca;
      }
      uStack_28 = FUN_0c544cc8(param_1);
      iStack_24 = (int)uStack_28 >> 0x1f;
      if (iStack_20 == 0 && iStack_1c == 0) {
LAB_0c545896:
        iStack_20 = FUN_0c5433a8(param_1);
        iStack_1c = iStack_20 >> 0x1f;
        if (iVar2 != -0x74) goto LAB_0c5456ca;
LAB_0c5458b0:
        if (uStack_28 == 0 && iStack_24 == 0) {
          FUN_0ca2a488(param_1);
          iStack_20 = 0;
          iStack_1c = 0;
          goto LAB_0c54581c;
        }
        goto LAB_0c5457b6;
      }
      if (iVar2 == -0x74) goto LAB_0c5458b0;
      goto LAB_0c5456d0;
    }
    FUN_0c543a2c(param_1);
    FUN_0c542c70(*(undefined4 *)(param_1 + 0x164));
    FUN_0c542994(*(undefined4 *)(param_1 + 0x164));
    uStack_30 = 0;
    uStack_28 = 0;
    iStack_24 = 0;
    iStack_20 = 0;
    iStack_1c = 0;
  }
  else {
LAB_0c5456ca:
    if (iStack_20 != 0 || iStack_1c != 0) {
LAB_0c5456d0:
      if ((*(int *)(param_1 + 0x1f8) < 1) && (uVar1 = FUN_0c54377c(param_1,0x413), (int)uVar1 < 0))
      {
        return uVar1;
      }
      goto LAB_0c5456da;
    }
  }
LAB_0c54581c:
  uVar1 = FUN_0c543334(param_1,param_1,0x100);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  uVar1 = FUN_0c54377c(param_1,0x407);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  func_0x0c596e18(auStack_dc,0);
  iStack_e0 = 0x4c46544e;
  uVar1 = FUN_0c542ca4(auStack_d8,0x40);
  if (((int)uVar1 < 0) || (uVar1 = FUN_0c543a70(param_1,&iStack_e0,0x48), (int)uVar1 < 0)) {
    FUN_0c543a2c(param_1);
    return uVar1;
  }
  FUN_0ca2ac70(*(undefined4 *)(param_1 + 0x1f8));
  iStack_20 = 0x48;
  iStack_1c = 0;
LAB_0c5456da:
  *(undefined1 *)(param_1 + 0x1fc) = 1;
  *(uint *)(param_1 + 0x200) = (uint)uStack_30 + uStack_28;
  *(uint *)(param_1 + 0x204) = uStack_30._4_4_ + iStack_24 + (uint)CARRY4((uint)uStack_30,uStack_28)
  ;
  func_0x0c595e30(param_1 + 0x178,auStack_98,0x80);
  return 0;
}


