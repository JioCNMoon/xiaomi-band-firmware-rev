// FUN_0cb99c20 @ 0xcb99c20  (thumb)

void FUN_0cb99c20(void)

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
  
  pbVar14 = pbRam2014fb1c;
  uVar2 = *(undefined1 *)(pbRam2014fb1c[8] + 0x2ce9d7fc);
  uVar3 = *(undefined1 *)(pbRam2014fb1c[0xc] + 0x2ce9d7fc);
  uVar4 = *(undefined1 *)(*pbRam2014fb1c + 0x2ce9d7fc);
  uVar5 = *(undefined1 *)(pbRam2014fb1c[9] + 0x2ce9d7fc);
  uVar6 = *(undefined1 *)(pbRam2014fb1c[0xd] + 0x2ce9d7fc);
  uVar7 = *(undefined1 *)(pbRam2014fb1c[1] + 0x2ce9d7fc);
  uVar8 = *(undefined1 *)(pbRam2014fb1c[10] + 0x2ce9d7fc);
  uVar9 = *(undefined1 *)(pbRam2014fb1c[0xe] + 0x2ce9d7fc);
  uVar10 = *(undefined1 *)(pbRam2014fb1c[2] + 0x2ce9d7fc);
  uVar11 = *(undefined1 *)(pbRam2014fb1c[0xb] + 0x2ce9d7fc);
  uVar12 = *(undefined1 *)(pbRam2014fb1c[0xf] + 0x2ce9d7fc);
  pbVar1 = pbRam2014fb1c + 3;
  *(uint *)(pbRam2014fb1c + 4) =
       CONCAT13(*(undefined1 *)(pbRam2014fb1c[7] + 0x2ce9d7fc),
                CONCAT12(*(undefined1 *)(pbRam2014fb1c[6] + 0x2ce9d7fc),
                         CONCAT11(*(undefined1 *)(pbRam2014fb1c[5] + 0x2ce9d7fc),
                                  *(undefined1 *)(pbRam2014fb1c[4] + 0x2ce9d7fc))));
  uVar13 = *(undefined1 *)(*pbVar1 + 0x2ce9d7fc);
  *(uint *)(pbVar14 + 8) = CONCAT13(uVar11,CONCAT12(uVar8,CONCAT11(uVar5,uVar2)));
  *(uint *)pbVar14 = CONCAT13(uVar13,CONCAT12(uVar10,CONCAT11(uVar7,uVar4)));
  *(uint *)(pbVar14 + 0xc) = CONCAT13(uVar12,CONCAT12(uVar9,CONCAT11(uVar6,uVar3)));
  return;
}


