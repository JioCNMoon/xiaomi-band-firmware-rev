// release_cache_data @ 0xc4285b4  (thumb)

void release_cache_data(int param_1,int param_2,int param_3,int param_4,undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  byte bVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int iVar7;
  undefined2 *puVar8;
  bool bVar9;
  
  uVar2 = *(uint *)(param_1 + 0x8c);
  if (param_3 == 1) {
    uVar2 = uVar2 | 0x10;
  }
  else if (param_4 == 2) {
    uVar2 = uVar2 & 0xffffffef | 0x200;
  }
  else {
    uVar2 = uVar2 & 0xfffffdef;
  }
  puVar8 = *(undefined2 **)(param_1 + 300);
  *(uint *)(param_1 + 0x8c) = uVar2;
  if (puVar8 == (undefined2 *)0x0) {
    puVar8 = (undefined2 *)func_0x0c071170(0x10);
    func_0x0c4349c0(puVar8,0,0x10);
    if (param_4 == 1) {
      uVar6 = 0x640;
      uVar5 = 0x780;
    }
    else if (param_2 == 0) {
      uVar6 = 0x30;
      uVar5 = 0x60;
    }
    else {
      uVar6 = 0xa0;
      uVar5 = 0xa0;
    }
    *puVar8 = uVar6;
    puVar8[1] = uVar5;
    *(undefined1 *)(puVar8 + 7) = param_5;
    *(char *)(puVar8 + 2) = (char)param_2;
    iVar7 = *piRam200d4e84;
    if ((int)((uint)*(byte *)(iVar7 + 0x37) << 0x1f) < 0) {
      bVar4 = *(byte *)(iVar7 + 0x2d) & 3;
      bVar9 = bVar4 == 3;
      if (bVar9) {
        bVar4 = *(byte *)((int)puVar8 + 0xd) | 1;
      }
      if (bVar9) {
        *(byte *)((int)puVar8 + 0xd) = bVar4;
      }
    }
    if (*(char *)(iVar7 + 0x2f) < '\0') {
      bVar4 = *(byte *)(iVar7 + 0x30) & 3;
      bVar9 = bVar4 == 3;
      if (bVar9) {
        bVar4 = *(byte *)((int)puVar8 + 0xd) | 2;
      }
      if (bVar9) {
        *(byte *)((int)puVar8 + 0xd) = bVar4;
      }
    }
    if (((*(byte *)(iVar7 + 0x36) & 0x60) == 0x60) &&
       ((int)((uint)*(byte *)(iVar7 + 0x36) << 0x18) < 0)) {
      bVar4 = *(byte *)((int)puVar8 + 0xd) | 4;
    }
    else {
      if (*(byte *)((int)puVar8 + 0xd) != 0) goto LAB_0c4285dc;
      bVar4 = 7;
    }
    *(byte *)((int)puVar8 + 0xd) = bVar4;
  }
  else {
    *(undefined4 *)(param_1 + 300) = 0;
  }
LAB_0c4285dc:
  uVar1 = func_0x0c314288(param_1,4,0);
  *(undefined1 *)((int)puVar8 + 5) = uVar1;
  func_0x0c314230(param_1);
  uVar3 = func_0x0c310e10(puVar8,0,0x8a62006);
  func_0x0c312aa4(param_1,uVar3);
  return;
}


