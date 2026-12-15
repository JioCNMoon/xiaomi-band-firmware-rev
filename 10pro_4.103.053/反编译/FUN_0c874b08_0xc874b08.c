// FUN_0c874b08 @ 0xc874b08  (thumb)

void FUN_0c874b08(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  uint uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined1 auStack_dc [36];
  uint uStack_b8;
  int iStack_b4;
  int iStack_b0;
  int iStack_ac;
  
  iVar1 = func_0x0c5971f8(param_2);
  iVar2 = func_0x0c596998(param_2);
  if ((*(char *)(iVar1 + 0x40) == '\x01') && (iVar2 == 0x1b)) {
    func_0x0c596218(param_2);
    uVar4 = func_0x0c5977c8();
    uStack_b8 = func_0x0c596100(iVar1,0,0x1c);
    uStack_e8 = uStack_b8 & 0xffffff;
    uStack_b8 = func_0x0c596100(iVar1,0,0x1d);
    uVar7 = uStack_b8 & 0xff;
    func_0x0c595c10(uVar4,uStack_e8);
    func_0x0c595e98(uVar4,uVar7);
    iVar2 = func_0x0c596de8(iVar1);
    iVar3 = func_0x0c596fa0(iVar1);
    fVar10 = (float)(longlong)*(int *)(iVar1 + 0x5c);
    fVar9 = (float)(longlong)iVar3 + fVar10;
    func_0x0c597200(auStack_dc);
    fVar8 = (float)(longlong)*(int *)(iVar1 + 0x20);
    if ((fVar10 != 0.0 && fVar10 < 0.0 == NAN(fVar10)) &&
       (-1 < (int)((uint)*(byte *)(iVar1 + 0x60) << 0x1c))) {
      fVar8 = fVar8 - fVar10;
    }
    func_0x0c5969b0((float)(longlong)*(int *)(iVar1 + 0x1c),fVar8,auStack_dc);
    if ((int)((uint)*(byte *)(iVar1 + 0x60) << 0x1c) < 0) {
      func_0x0c5969b0(0,fVar9,auStack_dc);
      func_0x0c596b30(0x3f800000,0xbf800000,auStack_dc);
    }
    if (*(int *)(iVar1 + 0x3c) == 0) {
      func_0x0c596b30((float)(longlong)iVar2 / 180.0,fVar9 / 72.0,auStack_dc);
      func_0x0c596c90(uVar4,auStack_dc);
      if (iRam20116b68 == 0) {
        iRam20116b68 = func_0x0c597618(1);
        uStack_e4 = 0x431a8000;
        uStack_e0 = 0;
        func_0x0c597038(iRam20116b68,&uStack_e4);
        func_0x0c595e30(&uStack_b8,0x2cdfa0d8,0x90);
        puVar5 = &uStack_b8;
        do {
          puVar6 = puVar5 + 6;
          func_0x0c595c70(iRam20116b68,puVar5,puVar5 + 2,puVar5 + 4);
          puVar5 = puVar6;
        } while (puVar6 != (uint *)&stack0xffffffd8);
        func_0x0c597548(iRam20116b68);
      }
      func_0x0c596398(uVar4,iRam20116b68);
    }
    else {
      func_0x0c5965d0(*(int *)(iVar1 + 0x3c),&uStack_b8);
      fVar8 = (float)(longlong)(int)(iStack_b0 - uStack_b8);
      if ((fVar8 != 0.0 && fVar8 < 0.0 == NAN(fVar8)) &&
         (fVar10 = (float)(longlong)(iStack_ac - iStack_b4),
         fVar10 != 0.0 && fVar10 < 0.0 == NAN(fVar10))) {
        func_0x0c596b30((float)(longlong)iVar2 / fVar8,fVar9 / fVar10,auStack_dc);
      }
      func_0x0c596c90(uVar4,auStack_dc);
      func_0x0c596398(uVar4,*(undefined4 *)(iVar1 + 0x3c));
    }
    func_0x0c597280(uVar4);
    func_0x0c5967b8(uVar4);
  }
  else {
    iVar3 = func_0x0c595ce0(0x2cdfa0b4,param_2);
    if (iVar3 == 1) {
      if (iVar2 == 0x19) {
        if (((*(byte *)(iVar1 + 0x60) & 3) == 2) && (0 < *(int *)(iVar1 + 0x48))) {
          (*(code *)0x2c6f1d)(param_2);
          return;
        }
      }
      else if (iVar2 == 1) {
        if (*(int *)(iVar1 + 0x34) != 0) {
          (*(code *)0x1c0293ed)(*(int *)(iVar1 + 0x34),0x20);
          return;
        }
      }
      else if (((iVar2 == 8) || (iVar2 == 3)) && (*(int *)(iVar1 + 0x34) != 0)) {
        (*(code *)0x1c029429)(*(int *)(iVar1 + 0x34),0x20);
        return;
      }
    }
  }
  return;
}


