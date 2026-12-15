// FUN_0c8bb8fc @ 0xc8bb8fc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

int FUN_0c8bb8fc(int param_1,int param_2)

{
  longlong lVar1;
  int *piVar2;
  char cVar3;
  float fVar4;
  undefined1 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uStack_24;
  float fStack_20;
  undefined1 auStack_1c [4];
  undefined4 uStack_18;
  
  if (*(int *)(param_1 + 0x114) == 0) {
    return param_1;
  }
  uRam20117150 = (uint)*(byte *)(*(int *)(param_1 + 0x114) + 4);
  if (99 < uRam20117150) {
    uRam20117150 = 100;
  }
  lVar1 = (longlong)(int)uRam20117150;
  uStack_24 = 0;
  fStack_20 = 0.0;
  auStack_1c = (undefined1  [4])0x10000;
  uVar5 = FUN_0c8bda80(*(undefined2 *)(param_2 + 0x18));
  auStack_1c[1] = uVar5;
  iVar6 = FUN_0c8b91b8((float)lVar1,0);
  fVar4 = (float)lVar1;
  if (iVar6 == 0) {
    auStack_1c[2] = 0;
    fVar4 = fStack_20;
  }
  fStack_20 = fVar4;
  FUN_0c8bb0d0(param_2,&uStack_24,0);
  iVar6 = norflash_calib_seq_pattern_valid_4();
  if (iVar6 == 1) {
    if (cRam20117d59 != '\x01') {
      return 0x2ccc92c0;
    }
    uStack_18 = 0x2ce00698;
    FUN_0ca4ef40(6,0,0x2cccca04,0x2cccc978);
    func_0x0c5974a8();
    iVar6 = func_0x0c597228();
    if (iVar6 != 0) {
      func_0x0c5974a8();
      func_0x0c597228();
      func_0x0c596820();
    }
    func_0x0c5974a8();
    iVar6 = func_0x0c596320();
    piVar2 = piRam20117cb4;
    if (iVar6 != 0) {
      func_0x0c5974a8();
      func_0x0c596320();
      func_0x0c596820();
      piVar2 = piRam20117cb4;
    }
    for (; piVar2 != (int *)0x20117cb4; piVar2 = (int *)*piVar2) {
      (*(code *)piVar2[2])();
    }
    puVar7 = (undefined4 *)FUN_0ca57fd4(0xc);
    if (puVar7 == (undefined4 *)0x0) {
      iVar6 = -1;
    }
    else {
      *puVar7 = 0xd;
      puVar7[1] = 0;
      puVar7[2] = 0;
      puVar8 = (undefined4 *)FUN_0ca57fd4(0xc);
      cVar3 = cRam20118b18;
      if (puVar8 != (undefined4 *)0x0) {
        puVar8[1] = puRam200eb418;
        puVar8[2] = puVar7;
        *puVar8 = 0x200eb414;
        *puRam200eb418 = puVar8;
        puRam200eb418 = puVar8;
        if (cVar3 == '\0') {
          cRam20118b18 = '\x01';
          FUN_0c27e970(uRam200fdf10,0x20118ad4,&UNK_0c8f72f9);
        }
        FUN_0c27ea2c(0x20118ad4);
        return 0;
      }
      FUN_0ca57f88(puVar7);
      iVar6 = -2;
    }
    return iVar6;
  }
  return iVar6;
}


