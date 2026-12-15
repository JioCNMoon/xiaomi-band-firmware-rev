// FUN_0c8a75f0 @ 0xc8a75f0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8d9ba6) */

void FUN_0c8a75f0(void)

{
  byte bVar1;
  byte bVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  undefined4 unaff_r4;
  uint uVar12;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 in_lr;
  bool bVar13;
  undefined8 uVar14;
  int *piVar15;
  
  iVar5 = func_0x0c5961e0(0x200eb280);
  if (iVar5 == 0) {
    FUN_0ca4ef40(6,0,0x2ccc4638,0x2cc8ce00,0x2cdfbad4);
    if (piRam20116f0c != (int *)0x0) {
      FUN_0ca4ef40(6,0,0x2ccc4568,0x2cc8ce00,0x2cdfbaa8);
      FUN_0c8dabd4(0x2cc8ce00,200);
      FUN_0c8d961c(piRam20116f0c);
      piRam20116f0c = (int *)0x0;
    }
    return;
  }
  if (*(int *)(iVar5 + 0x34) == 0) {
    FUN_0ca4ef40(6,0,0x2ccc4610,0x2cc8ce00,0x2cdfbad4);
    if (piRam20116f0c == (int *)0x0) {
      return;
    }
    FUN_0ca4ef40(6,0,0x2ccc4568,0x2cc8ce00,0x2cdfbaa8);
    FUN_0c8dabd4(0x2cc8ce00,200);
    FUN_0c8d961c(piRam20116f0c);
    piRam20116f0c = (int *)0x0;
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccc4610,0x2cc8ce00,0x2cdfbad4);
  bVar1 = *(byte *)(iVar5 + 0x3a);
  bVar2 = *(byte *)(iVar5 + 0x39);
  iVar5 = *(int *)(iVar5 + 0x34);
  FUN_0ca4ef40(6,0,0x2ccc4548,0x2cc8ce00,0x2cdfbabc);
  if (piRam20116f0c != (int *)0x0) {
    FUN_0ca4ef40(6,0,0x2ccc4568,0x2cc8ce00,0x2cdfbaa8);
    FUN_0c8dabd4(0x2cc8ce00,200);
    FUN_0c8d961c(piRam20116f0c);
    piRam20116f0c = (int *)0x0;
  }
  piRam20116f0c = (int *)FUN_0c8d95a0(0x2cc8ce00);
  FUN_0c8d9d5c(piRam20116f0c,1U - ((int)((uint)bVar2 << 0x19) >> 0x1f) & 0xff);
  FUN_0c8d9d04(piRam20116f0c,'\x02' - (bVar1 & 1));
  FUN_0c8d9cb4(piRam20116f0c,iVar5 * 1000);
  piVar11 = piRam20116f0c;
  iVar5 = piRam20116f0c[2];
  piVar15 = piRam20116f0c;
  FUN_0ca4ef40(6,0,0x2cccd568,0x2cccc978,0x2ce007c4,iVar5,piRam20116f0c,0x2cbbcec4,unaff_r4,unaff_r4
               ,unaff_r5,unaff_r6,unaff_r7,in_lr);
  *(undefined1 *)(piVar11 + 7) = 0;
  if (*(char *)((int)piVar11 + 0x1d) != '\0') {
    return;
  }
  piVar8 = (int *)piVar11[1];
  *(int **)(*piVar11 + 4) = piVar8;
  *piVar8 = *piVar11;
  *piVar11 = 0;
  piVar11[1] = 0;
  *(undefined1 *)((int)piVar11 + 0x1d) = 1;
  puVar3 = piRam201178fc;
  *piVar11 = 0x201178f8;
  piVar11[1] = (int)puVar3;
  *piRam201178fc = (int)piVar11;
  piRam201178fc = piVar11;
  FUN_0c8d7aa8(1);
  FUN_0c8d6494(1);
  FUN_0c8d72a8(1);
  FUN_0c8d7f50();
  uVar12 = uRam201178e4;
  for (piVar11 = (int *)iRam201178f8; piVar11 != (int *)0x201178f8; piVar11 = (int *)*piVar11) {
    uVar9 = piVar11[3];
    if ((0 < (int)uVar9) && ((int)uVar12 < (int)uVar9)) {
      uVar12 = uVar9;
    }
  }
  if (uRam201179d8 == uVar12) {
    return;
  }
  if (cRam20117d59 != '\x02') goto LAB_0c8d6e1a;
  uVar9 = uVar12 - uRam201179d8;
  bVar13 = CARRY4(uRam20117be0,uVar9);
  uRam20117be0 = uRam20117be0 + uVar9;
  iRam20117be4 = iRam20117be4 + ((int)uVar9 >> 0x1f) + (uint)bVar13;
  uVar14 = FUN_0c8fad24();
  iVar6 = (int)((ulonglong)uVar14 >> 0x20);
  uVar9 = (uint)uVar14;
  uVar7 = uVar12 + uVar9;
  iVar10 = iVar6 + ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar12,uVar9);
  if ((int)((iVar10 - iRam20117be4) - (uint)(uVar7 < uRam20117be0)) < 0 !=
      (SBORROW4(iVar10,iRam20117be4) != SBORROW4(iVar10 - iRam20117be4,(uint)(uVar7 < uRam20117be0))
      )) {
    uRam20117be0 = uVar7;
    iRam20117be4 = iVar10;
  }
  iVar10 = FUN_0c278a10(0x20117be8);
  cVar4 = cRam20117d59;
  if (iVar10 == 0) {
    if (((int)uVar12 < (int)uRam201179d8) ||
       ((int)((iVar6 - iRam20117be4) - (uint)(uVar9 < uRam20117be0)) < 0 ==
        (SBORROW4(iVar6,iRam20117be4) != SBORROW4(iVar6 - iRam20117be4,(uint)(uVar9 < uRam20117be0))
        ))) goto LAB_0c8d6e1a;
    iRam201179e4 = iRam201179e4 + 1;
    FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978,0x2ce00878,0x2ccccc8c,iRam201179e4,iVar5,piVar15,unaff_r4
                 ,unaff_r5,unaff_r6,unaff_r7,unaff_r8);
    if (iRam201179e4 == 1) {
      FUN_0c8d6d14(cVar4,2,uRam20117aa0);
    }
  }
  else {
    if ((int)uRam201179d8 < (int)uVar12) goto LAB_0c8d6e1a;
    FUN_0c280a18(0x20117be8);
    if ((int)((iVar6 - iRam20117be4) - (uint)(uVar9 < uRam20117be0)) < 0 ==
        (SBORROW4(iVar6,iRam20117be4) != SBORROW4(iVar6 - iRam20117be4,(uint)(uVar9 < uRam20117be0))
        )) {
      FUN_0c2789f0(uRam20117810);
      FUN_0c280bc0(0x20117be8,&UNK_0c8d7ed1,0,0,0,0);
      goto LAB_0c8d6e1a;
    }
  }
  FUN_0c2789f0(uRam20117810);
  FUN_0c280bc0(0x20117be8,&UNK_0c8d7ed1,uRam20117be0 - uVar9,
               (iRam20117be4 - iVar6) - (uint)(uRam20117be0 < uVar9),0,0);
LAB_0c8d6e1a:
  uRam201179d8 = uVar12;
  FUN_0ca4ef40(6,0,0x2ccccc9c,0x2cccc978,0x2ce00858,uVar12);
  return;
}


