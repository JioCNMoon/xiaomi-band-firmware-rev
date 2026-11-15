// on_reminder_create @ 0xc0eb504  (thumb)

void on_reminder_create(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  byte bVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  byte *pbVar14;
  byte unaff_r11;
  byte *pbVar15;
  bool bVar16;
  int iStack_2ac;
  undefined1 auStack_2a8 [128];
  byte abStack_228 [256];
  byte abStack_128 [260];
  
  iVar11 = 0;
  iStack_2ac = 0;
  iVar2 = func_0x0c4ca478(&iStack_2ac);
  do {
    if (iStack_2ac <= iVar11) {
      return;
    }
    uVar10 = *(undefined4 *)(iVar2 + iVar11 * 4);
    func_0x0c068350(auStack_2a8,0x7f,0x2c6429f9,uVar10);
    iVar3 = func_0x0c41d7c0(auStack_2a8,abStack_128,0);
    if (iVar3 < 0) {
      uVar9 = 0x2c645c86;
      uVar6 = 0x2c641a85;
LAB_0c0eb55a:
      func_0x0c06b0e8(3,uVar6,0x2c640109,uVar9,uVar10);
    }
    else {
      uVar4 = func_0x0c434888(abStack_128);
      if (((int)uVar4 < 0x1ff) && ((uVar4 & 1) == 0)) {
        uVar12 = 0;
        pbVar15 = abStack_128;
        for (uVar5 = 0; (int)uVar5 < (int)uVar4; uVar5 = uVar5 + 1) {
          uVar13 = (uint)*pbVar15;
          uVar8 = uVar13 - 0x30 & 0xff;
          if (9 < uVar8) {
            if (uVar13 - 0x61 < 6) {
              cVar1 = -0x57;
            }
            else {
              if (5 < uVar13 - 0x41) goto LAB_0c0eb560;
              cVar1 = -0x37;
            }
            uVar8 = (uint)(byte)(*pbVar15 + cVar1);
          }
          bVar7 = (byte)uVar8;
          bVar16 = (uVar5 & 1) != 0;
          if (bVar16) {
            unaff_r11 = abStack_228[uVar12];
          }
          else {
            bVar7 = (byte)(uVar8 << 4);
          }
          pbVar14 = abStack_228 + uVar12;
          if (bVar16) {
            bVar7 = bVar7 | unaff_r11;
            uVar12 = uVar12 + 1;
          }
          *pbVar14 = bVar7;
          pbVar15 = pbVar15 + 1;
        }
        uVar12 = uVar12 & 0xffff;
        uVar4 = uVar12;
        func_0x0c06b0e8(6,0x2c642a2b,0x2c640109,0x2c645d16,uVar10,uVar12);
        uVar5 = func_0x0c3b7478(0x2c75a10d,uVar10,abStack_228,uVar12);
        if (uVar12 != uVar5) {
          func_0x0c06b0e8(3,0x2c642a04,0x2c640109,0x2c645d16,uVar10,uVar4);
          return;
        }
        func_0x0c068350(abStack_128,0x7f,0x2c6429f9,uVar10);
        iVar3 = func_0x0c41d6f0(abStack_128);
        if (iVar3 != 0) {
          uVar9 = 0x2c645be7;
          uVar6 = 0x2c641a63;
          goto LAB_0c0eb55a;
        }
      }
    }
LAB_0c0eb560:
    iVar11 = iVar11 + 1;
  } while( true );
}


