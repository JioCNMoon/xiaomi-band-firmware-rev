// FUN_0c731810 @ 0xc731810  (thumb)

void FUN_0c731810(void)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  bVar1 = true;
  puVar4 = (undefined4 *)0x200df96c;
  do {
    if (*(byte *)(puVar4 + 3) == 0) {
      if ((int)puVar4[4] < 0) {
        uVar3 = FUN_0c28756c(*puVar4,puVar4[2],&uStack_34);
        puVar4[4] = uVar3;
      }
      else {
        uStack_30 = (uint)bRam2010c9c1;
        if (puVar4[1] == 0xaad) {
          uStack_30 = 2 - uStack_30;
        }
        uStack_34 = 4;
        uStack_2c = (uint)*(byte *)(puVar4 + 3);
        iVar2 = FUN_0c287658();
        if (-1 < iVar2) {
          FUN_0c2874e0(puVar4[4]);
          *(undefined1 *)(puVar4 + 3) = 1;
          puVar4[4] = 0xffffffff;
          goto LAB_0c73186a;
        }
      }
      bVar1 = false;
    }
LAB_0c73186a:
    puVar4 = puVar4 + 5;
    if (puVar4 == (undefined4 *)0x200df9bc) {
      if ((!bVar1) && (bRam2010c9c2 = bRam2010c9c2 + 1, bRam2010c9c2 < 0xb)) {
        return;
      }
      if (-1 < iRam200df97c) {
        FUN_0c2874e0();
        iRam200df97c = -1;
      }
      if (iRam200df990 < 0) {
        uRam200df978 = 0;
      }
      else {
        uRam200df978 = 0;
        FUN_0c2874e0();
        iRam200df990 = -1;
      }
      if (iRam200df9a4 < 0) {
        uRam200df98c = 0;
      }
      else {
        uRam200df98c = 0;
        FUN_0c2874e0();
        iRam200df9a4 = -1;
      }
      uRam200df9a0 = 0;
      if (-1 < iRam200df9b8) {
        uRam200df9a0 = 0;
        FUN_0c2874e0();
        iRam200df9b8 = -1;
      }
      uRam200df9b4 = 0;
      bRam2010c9c2 = 0;
      if (iRam2010c9c4 != 0) {
        FUN_0c280a18();
        FUN_0c278508(iRam2010c9c4,0xc7317f9);
        iRam2010c9c4 = 0;
      }
      return;
    }
  } while( true );
}


