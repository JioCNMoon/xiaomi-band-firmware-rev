// FUN_0c3f819c @ 0xc3f819c  (thumb)

void FUN_0c3f819c(void)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined8 uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  
  uVar13 = FUN_0c142174();
  iVar11 = (int)((ulonglong)uVar13 >> 0x20);
  uVar4 = (uint)uVar13;
  iVar6 = iVar11 * 3 + (uint)CARRY4(uVar4,uVar4) + (uint)CARRY4(uVar4 * 2,uVar4);
  uVar12 = iVar11 + iVar6 + (iVar6 * 0x20 | uVar4 * 3 >> 0x1b) +
                            (uint)CARRY4(uVar4 * 3,uVar4 * 0x60) + (uint)CARRY4(uVar4 * 99,uVar4);
  uVar3 = (ulonglong)(uVar4 * 100) * 0x8d4fdf3b + 0x83126e978d4fdf3b;
  lVar2 = (ulonglong)uVar12 * 0x8d4fdf3b +
          (ulonglong)CONCAT14(uVar3 < 0x83126e9700000000,(int)(uVar3 >> 0x20));
  lVar1 = (ulonglong)(uVar4 * 100) * 0x83126e97;
  uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar4 = uVar9 + (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4((uint)lVar1,(uint)lVar2);
  lVar1 = (ulonglong)uVar12 * 0x83126e97 + (ulonglong)CONCAT14(uVar4 < uVar9,uVar4);
  uVar8 = (uint)lVar1;
  uVar10 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar5 = uVar8 >> 9 | uVar10 * 0x800000;
  iVar6 = uVar5 - uRam2010bf88;
  uVar7 = uVar10 >> 9;
  iVar11 = (uVar7 - uRam2010bf8c) - (uint)(uVar5 < uRam2010bf88);
  uVar12 = uVar5;
  uVar14 = uVar7;
  uVar15 = uRam2010bf88;
  uVar16 = uRam2010bf8c;
  FUN_0c130d20(4,0x2cb85e70,0x2cc0f070,0x2cd18f00,uVar5,uVar7,uRam2010bf88,uRam2010bf8c,iVar6,iVar11
              );
  uVar4 = uVar5;
  uVar9 = uVar7;
  if ((uRam2010bf8c < uVar7 || uVar7 - uRam2010bf8c < (uint)(uRam2010bf88 <= uVar5)) &&
     (uVar4 = uRam2010bf88, uVar9 = uRam2010bf8c,
     (uint)(uVar5 - uRam2010bf88 < 0x1d4c1) <=
     -((uVar7 - uRam2010bf8c) - (uint)(uVar5 < uRam2010bf88)))) {
    FUN_0c124180(0x2cb85e98,0x8b,0x2cb22bec);
  }
  else {
    uRam2010bf8c = uVar9;
    uRam2010bf88 = uVar4;
    if ((uint)(uVar8 < 0x249f0000) <= -uVar10) goto LAB_0c3f828a;
  }
  FUN_0c130d20(4,0x2cb85ed0,0x2cc0f070,0x2cd18f00,uVar12,uVar14,uVar15,uVar16,iVar6,iVar11);
LAB_0c3f828a:
  FUN_0c14a59c(0,0x2010c018,&UNK_0c4b819d,0,1200000,0);
  return;
}


