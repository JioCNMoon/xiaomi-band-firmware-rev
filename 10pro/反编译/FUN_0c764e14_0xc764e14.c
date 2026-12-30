// FUN_0c764e14 @ 0xc764e14  (thumb)

void FUN_0c764e14(void)

{
  byte *pbVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  byte *pbVar14;
  
  pbVar14 = pbRam2013c474;
  uVar2 = *(undefined1 *)(pbRam2013c474[8] + 0x2cda0578);
  uVar3 = *(undefined1 *)(pbRam2013c474[0xc] + 0x2cda0578);
  uVar4 = *(undefined1 *)(*pbRam2013c474 + 0x2cda0578);
  uVar5 = *(undefined1 *)(pbRam2013c474[9] + 0x2cda0578);
  uVar6 = *(undefined1 *)(pbRam2013c474[0xd] + 0x2cda0578);
  uVar7 = *(undefined1 *)(pbRam2013c474[1] + 0x2cda0578);
  uVar8 = *(undefined1 *)(pbRam2013c474[10] + 0x2cda0578);
  uVar9 = *(undefined1 *)(pbRam2013c474[0xe] + 0x2cda0578);
  uVar10 = *(undefined1 *)(pbRam2013c474[2] + 0x2cda0578);
  uVar11 = *(undefined1 *)(pbRam2013c474[0xb] + 0x2cda0578);
  uVar12 = *(undefined1 *)(pbRam2013c474[0xf] + 0x2cda0578);
  pbVar1 = pbRam2013c474 + 3;
  *(uint *)(pbRam2013c474 + 4) =
       CONCAT13(*(undefined1 *)(pbRam2013c474[7] + 0x2cda0578),
                CONCAT12(*(undefined1 *)(pbRam2013c474[6] + 0x2cda0578),
                         CONCAT11(*(undefined1 *)(pbRam2013c474[5] + 0x2cda0578),
                                  *(undefined1 *)(pbRam2013c474[4] + 0x2cda0578))));
  uVar13 = *(undefined1 *)(*pbVar1 + 0x2cda0578);
  *(uint *)(pbVar14 + 8) = CONCAT13(uVar11,CONCAT12(uVar8,CONCAT11(uVar5,uVar2)));
  *(uint *)pbVar14 = CONCAT13(uVar13,CONCAT12(uVar10,CONCAT11(uVar7,uVar4)));
  *(uint *)(pbVar14 + 0xc) = CONCAT13(uVar12,CONCAT12(uVar9,CONCAT11(uVar6,uVar3)));
  return;
}


