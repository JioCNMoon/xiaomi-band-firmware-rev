// FUN_0c22e0bc @ 0xc22e0bc  (thumb)

undefined4 FUN_0c22e0bc(int param_1,char param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uStack_24;
  
  iVar3 = *(int *)(param_1 + 0x40);
  iVar6 = iVar3 + 0x100;
  if (*(int *)(iVar3 + 0x11c) != *(int *)(param_1 + 4)) {
    FUN_0c276e3c(iVar6,0xc0);
    uStack_24 = *(uint *)(param_1 + 4);
    FUN_0c276d7c(iVar6,&uStack_24,4);
    *(undefined4 *)(iVar3 + 0x11c) = *(undefined4 *)(param_1 + 4);
  }
  *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
  FUN_0c276e3c(iVar6,0x26);
  uStack_24 = uStack_24 & 0xffff0000;
  FUN_0c276d7c(*(int *)(param_1 + 0x40) + 0x100,&uStack_24,2);
  iVar3 = *(int *)(param_1 + 0x40);
  iVar6 = iVar3 + 0x100;
  if (*(int *)(iVar3 + 0x11c) != *(int *)(param_1 + 4)) {
    FUN_0c276e3c(iVar6,0xc0);
    uStack_24 = *(uint *)(param_1 + 4);
    FUN_0c276d7c(iVar6,&uStack_24,4);
    *(undefined4 *)(iVar3 + 0x11c) = *(undefined4 *)(param_1 + 4);
  }
  *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
  FUN_0c276e3c(iVar6,1);
  uStack_24 = 0;
  FUN_0c276d7c(*(int *)(param_1 + 0x40) + 0x100,&uStack_24,4);
  puVar7 = *(undefined4 **)(param_1 + 0x40);
  iVar3 = puVar7[0x4b];
  iVar6 = iVar3 + 1;
  if ((int)puVar7[0x4a] < iVar6) {
    iVar3 = FUN_0c22cbf0(*puVar7,puVar7 + 0x49,0x14,puVar7 + 0x4a,iVar6);
    if (iVar3 == 0) {
      iVar3 = puVar7[0x4b];
      iVar6 = iVar3 + 1;
      goto LAB_0c22e14c;
    }
    iVar3 = -1;
  }
  else {
LAB_0c22e14c:
    puVar7[0x4b] = iVar6;
    iVar6 = puVar7[0x49] + iVar3 * 0x14;
    *(undefined4 *)(puVar7[0x49] + iVar3 * 0x14) = 0;
    *(undefined4 *)(iVar6 + 4) = 0xffffffff;
    *(undefined4 *)(iVar6 + 8) = 0xffffffff;
    *(undefined4 *)(iVar6 + 0x10) = 0;
    *(undefined4 *)(iVar6 + 0xc) = 0xffffffff;
  }
  FUN_0c211f18(param_1,iVar3);
  iVar6 = *(int *)(param_1 + 0x40);
  iVar8 = iVar6 + 0x100;
  if (*(int *)(iVar6 + 0x11c) != *(int *)(param_1 + 4)) {
    FUN_0c276e3c(iVar8,0xc0);
    uStack_24 = *(uint *)(param_1 + 4);
    FUN_0c276d7c(iVar8,&uStack_24,4);
    *(undefined4 *)(iVar6 + 0x11c) = *(undefined4 *)(param_1 + 4);
  }
  *(undefined4 *)(iVar6 + 0x118) = *(undefined4 *)(iVar6 + 0x104);
  FUN_0c276e3c(iVar8,0x80);
  FUN_0c276e3c(*(int *)(param_1 + 0x40) + 0x100,param_2 + '\x02');
  uVar1 = FUN_0c22d5b0(param_1,0x6a);
  iVar6 = *(int *)(param_1 + 0x40);
  iVar8 = iVar6 + 0x100;
  if (*(int *)(iVar6 + 0x11c) != *(int *)(param_1 + 4)) {
    FUN_0c276e3c(iVar8,0xc0);
    uStack_24 = *(uint *)(param_1 + 4);
    FUN_0c276d7c(iVar8,&uStack_24,4);
    *(undefined4 *)(iVar6 + 0x11c) = *(undefined4 *)(param_1 + 4);
  }
  *(undefined4 *)(iVar6 + 0x118) = *(undefined4 *)(iVar6 + 0x104);
  FUN_0c276e3c(iVar8,0x51);
  iVar6 = *(int *)(param_1 + 0x40);
  iVar8 = iVar6 + 0x100;
  if (*(int *)(iVar6 + 0x11c) != *(int *)(param_1 + 4)) {
    FUN_0c276e3c(iVar8,0xc0);
    uStack_24 = *(uint *)(param_1 + 4);
    FUN_0c276d7c(iVar8,&uStack_24,4);
    *(undefined4 *)(iVar6 + 0x11c) = *(undefined4 *)(param_1 + 4);
  }
  *(undefined4 *)(iVar6 + 0x118) = *(undefined4 *)(iVar6 + 0x104);
  FUN_0c276e3c(iVar8,0x8f);
  FUN_0c22d8d4(param_1,0x6b,iVar3);
  FUN_0c211f18(param_1,uVar1);
  iVar3 = *(int *)(param_1 + 0x40);
  iVar6 = iVar3 + 0x100;
  if (*(int *)(iVar3 + 0x11c) != *(int *)(param_1 + 4)) {
    FUN_0c276e3c(iVar6,0xc0);
    uStack_24 = *(uint *)(param_1 + 4);
    FUN_0c276d7c(iVar6,&uStack_24,4);
    *(undefined4 *)(iVar3 + 0x11c) = *(undefined4 *)(param_1 + 4);
  }
  *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
  FUN_0c276e3c(iVar6,0xe);
  iVar3 = *(int *)(param_1 + 0x40);
  piVar4 = (int *)(iVar3 + 0x100);
  if (*(int *)(iVar3 + 0x11c) != *(int *)(param_1 + 4)) {
    FUN_0c276e3c(piVar4,0xc0);
    uStack_24 = *(uint *)(param_1 + 4);
    FUN_0c276d7c(piVar4,&uStack_24,4);
    *(undefined4 *)(iVar3 + 0x11c) = *(undefined4 *)(param_1 + 4);
  }
  *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
  iVar6 = *(int *)(iVar3 + 0x104);
  uVar2 = iVar6 + 1;
  if (*(uint *)(iVar3 + 0x108) < uVar2) {
    if (*(int *)(iVar3 + 0x10c) == 0) {
      uVar5 = *(uint *)(iVar3 + 0x108) * 3 >> 1;
      if (uVar5 < uVar2) {
        uVar5 = uVar2;
      }
      iVar8 = (**(code **)(iVar3 + 0x110))(*(undefined4 *)(iVar3 + 0x114),*piVar4,uVar5);
      if (iVar8 != 0) {
        iVar6 = *(int *)(iVar3 + 0x104);
        *piVar4 = iVar8;
        *(uint *)(iVar3 + 0x108) = uVar5;
        goto LAB_0c276e50;
      }
      *(undefined4 *)(iVar3 + 0x10c) = 1;
    }
    return 0xffffffff;
  }
  iVar8 = *piVar4;
LAB_0c276e50:
  *(undefined1 *)(iVar8 + iVar6) = 0xe;
  *(int *)(iVar3 + 0x104) = *(int *)(iVar3 + 0x104) + 1;
  return 0;
}


