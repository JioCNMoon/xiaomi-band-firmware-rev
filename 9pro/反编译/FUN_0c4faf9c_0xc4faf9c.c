// FUN_0c4faf9c @ 0xc4faf9c  (thumb)

void FUN_0c4faf9c(void)

{
  bool bVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 in_r3;
  uint uVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puStackY_2c;
  
  if (iRam200f0174 == 0) {
    FUN_0c4fc8fc(&UNK_0c27fcaf,&UNK_0c57af29,&UNK_0c27fcc3,0,in_r3);
    FUN_0c4ff858(&UNK_0c27fcaf,&UNK_0c57af29,&UNK_0c57af25);
    func_0x0c50da60(&UNK_0c27fcaf,&UNK_0c57af29);
    puVar4 = &UNK_0c27fcc3;
    puVar3 = &UNK_0c27fcaf;
  }
  else {
    FUN_0c4fc8fc(&UNK_0c57af37,&UNK_0c57af3b,&UNK_0c57af33,iRam200f0174,in_r3);
    FUN_0c4ff858(&UNK_0c57af37,&UNK_0c57af3b,&UNK_0c57af2f);
    func_0x0c50da60(&UNK_0c57af37,&UNK_0c57af3b);
    puVar4 = &UNK_0c57af33;
    puVar3 = &UNK_0c57af37;
  }
  bVar1 = false;
  puStackY_2c = puVar4;
  puVar7 = puRam200af798;
  puVar6 = puRam200af794;
  uVar2 = 0x95aaa049;
  do {
    while( true ) {
      while( true ) {
        do {
          uVar5 = uVar2;
          uVar2 = 0xb08b1188;
        } while (uVar5 == 0x58c2affe);
        if (uVar5 < 0x58c2afff) break;
        if (uVar5 == 0x95aaa049) {
          uVar2 = 0x560cd3d;
          if (puVar3 != (undefined *)0x0) {
            uVar2 = 0x58c2affe;
          }
        }
        else if (uVar5 == 0xb08b1188) {
          puStackY_2c = puVar4;
          if (puVar4 != (undefined *)0x0) {
            puStackY_2c = (undefined *)0x1;
          }
          puStackY_2c = (undefined *)((int)puStackY_2c << 0x18);
          uVar2 = 0x8b131d30;
        }
        else {
          uVar2 = uVar5;
          if ((uVar5 == 0x8b131d30) && (uVar2 = 0x560cd3d, ((uint)puStackY_2c & 0x1000000) != 0)) {
            uVar2 = 0x401e49b1;
          }
        }
      }
      if (uVar5 != 0x401e49b1) break;
      bVar1 = true;
      puVar7 = puVar3;
      puVar6 = puVar4;
      uVar2 = 0x560cd3d;
    }
  } while ((uVar5 == 0x5240a5d3) || (uVar2 = uVar5, uVar5 != 0x560cd3d));
  if (bVar1) {
    puRam200af794 = puVar6;
    puRam200af798 = puVar7;
  }
  return;
}


