//  @ 0xc4faf9c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4faf9c(void)

{
  bool bVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 in_r3;
  uint uVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puStackY_2c;
  
  if (iRam200f0174 == 0) {
    func_0x0c4fc8fc(&UNK_0c27fcaf,0xc57af29,&UNK_0c27fcc3,0,in_r3);
    func_0x0c4ff858(&UNK_0c27fcaf,0xc57af29,0xc57af25);
    func_0x0c50da60(&UNK_0c27fcaf,0xc57af29);
    puVar5 = &UNK_0c27fcc3;
    puVar4 = &UNK_0c27fcaf;
  }
  else {
    func_0x0c4fc8fc(0xc57af37,0xc57af3b,0xc57af33,iRam200f0174,in_r3);
    func_0x0c4ff858(0xc57af37,0xc57af3b,0xc57af2f);
    func_0x0c50da60(0xc57af37,0xc57af3b);
    puVar5 = (undefined *)0xc57af33;
    puVar4 = (undefined *)0xc57af37;
  }
  puVar2 = _DAT_0c510f04;
  bVar1 = false;
  puStackY_2c = puVar5;
  puVar8 = (undefined *)*_DAT_0c510f00;
  puVar7 = (undefined *)*_DAT_0c510f04;
  uVar3 = _DAT_0c510efc;
  do {
    while( true ) {
      while( true ) {
        do {
          uVar6 = uVar3;
          uVar3 = _DAT_0c510f08;
        } while (uVar6 == _DAT_0c510f0c);
        if (uVar6 < _DAT_0c510f0c + 1) break;
        if (uVar6 == _DAT_0c510efc) {
          uVar3 = _DAT_0c510f10;
          if (puVar4 != (undefined *)0x0) {
            uVar3 = _DAT_0c510f0c;
          }
        }
        else if (uVar6 == _DAT_0c510f08) {
          puStackY_2c = puVar5;
          if (puVar5 != (undefined *)0x0) {
            puStackY_2c = (undefined *)0x1;
          }
          puStackY_2c = (undefined *)((int)puStackY_2c << 0x18);
          uVar3 = _DAT_0c510f14;
        }
        else {
          uVar3 = uVar6;
          if ((uVar6 == _DAT_0c510f14) &&
             (uVar3 = _DAT_0c510f10, ((uint)puStackY_2c & 0x1000000) != 0)) {
            uVar3 = _DAT_0c510f18;
          }
        }
      }
      if (uVar6 != _DAT_0c510f18) break;
      bVar1 = true;
      puVar8 = puVar4;
      puVar7 = puVar5;
      uVar3 = _DAT_0c510f10;
    }
    uVar3 = _DAT_0c510f08;
  } while ((uVar6 == _DAT_0c510f0c + 0xf97df5d5) || (uVar3 = uVar6, uVar6 != _DAT_0c510f10));
  if (bVar1) {
    *_DAT_0c510f00 = puVar8;
    *puVar2 = puVar7;
  }
  return;
}


