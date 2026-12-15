// FUN_0c8a72d0 @ 0xc8a72d0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8d9ba6) */

void FUN_0c8a72d0(int param_1,char param_2,char param_3)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  undefined4 unaff_r4;
  uint uVar10;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  bool bVar11;
  undefined8 uVar12;
  int *piVar13;
  
  FUN_0ca4ef40(6,0,0x2ccc4548,0x2cc8ce00,0x2cdfbabc);
  if (piRam20116f0c != (int *)0x0) {
    FUN_0ca4ef40(6,0,0x2ccc4568,0x2cc8ce00,0x2cdfbaa8);
    FUN_0c8dabd4(0x2cc8ce00,200);
    FUN_0c8d961c(piRam20116f0c);
    piRam20116f0c = (int *)0x0;
  }
  piRam20116f0c = (int *)FUN_0c8d95a0(0x2cc8ce00);
  FUN_0c8d9d5c(piRam20116f0c,param_2 + '\x01');
  FUN_0c8d9d04(piRam20116f0c,'\x02' - param_3);
  FUN_0c8d9cb4(piRam20116f0c,param_1 * 1000);
  piVar9 = piRam20116f0c;
  iVar5 = piRam20116f0c[2];
  piVar13 = piRam20116f0c;
  FUN_0ca4ef40(6,0,0x2cccd568,0x2cccc978,0x2ce007c4,iVar5,piRam20116f0c,0x2cbbcec4);
  *(undefined1 *)(piVar9 + 7) = 0;
  if (*(char *)((int)piVar9 + 0x1d) != '\0') {
    return;
  }
  piVar6 = (int *)piVar9[1];
  *(int **)(*piVar9 + 4) = piVar6;
  *piVar6 = *piVar9;
  *piVar9 = 0;
  piVar9[1] = 0;
  *(undefined1 *)((int)piVar9 + 0x1d) = 1;
  puVar1 = piRam201178fc;
  *piVar9 = 0x201178f8;
  piVar9[1] = (int)puVar1;
  *piRam201178fc = (int)piVar9;
  piRam201178fc = piVar9;
  FUN_0c8d7aa8(1);
  FUN_0c8d6494(1);
  FUN_0c8d72a8(1);
  FUN_0c8d7f50();
  uVar10 = uRam201178e4;
  for (piVar9 = (int *)iRam201178f8; piVar9 != (int *)0x201178f8; piVar9 = (int *)*piVar9) {
    uVar7 = piVar9[3];
    if ((0 < (int)uVar7) && ((int)uVar10 < (int)uVar7)) {
      uVar10 = uVar7;
    }
  }
  if (uRam201179d8 == uVar10) {
    return;
  }
  if (cRam20117d59 != '\x02') goto LAB_0c8d6e1a;
  uVar7 = uVar10 - uRam201179d8;
  bVar11 = CARRY4(uRam20117be0,uVar7);
  uRam20117be0 = uRam20117be0 + uVar7;
  iRam20117be4 = iRam20117be4 + ((int)uVar7 >> 0x1f) + (uint)bVar11;
  uVar12 = FUN_0c8fad24();
  iVar3 = (int)((ulonglong)uVar12 >> 0x20);
  uVar7 = (uint)uVar12;
  uVar4 = uVar10 + uVar7;
  iVar8 = iVar3 + ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,uVar7);
  if ((int)((iVar8 - iRam20117be4) - (uint)(uVar4 < uRam20117be0)) < 0 !=
      (SBORROW4(iVar8,iRam20117be4) != SBORROW4(iVar8 - iRam20117be4,(uint)(uVar4 < uRam20117be0))))
  {
    uRam20117be0 = uVar4;
    iRam20117be4 = iVar8;
  }
  iVar8 = FUN_0c278a10(0x20117be8);
  cVar2 = cRam20117d59;
  if (iVar8 == 0) {
    if (((int)uVar10 < (int)uRam201179d8) ||
       ((int)((iVar3 - iRam20117be4) - (uint)(uVar7 < uRam20117be0)) < 0 ==
        (SBORROW4(iVar3,iRam20117be4) != SBORROW4(iVar3 - iRam20117be4,(uint)(uVar7 < uRam20117be0))
        ))) goto LAB_0c8d6e1a;
    iRam201179e4 = iRam201179e4 + 1;
    FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978,0x2ce00878,0x2ccccc8c,iRam201179e4,iVar5,piVar13,unaff_r4
                 ,unaff_r5,unaff_r6,unaff_r7,unaff_r8);
    if (iRam201179e4 == 1) {
      FUN_0c8d6d14(cVar2,2,uRam20117aa0);
    }
  }
  else {
    if ((int)uRam201179d8 < (int)uVar10) goto LAB_0c8d6e1a;
    FUN_0c280a18(0x20117be8);
    if ((int)((iVar3 - iRam20117be4) - (uint)(uVar7 < uRam20117be0)) < 0 ==
        (SBORROW4(iVar3,iRam20117be4) != SBORROW4(iVar3 - iRam20117be4,(uint)(uVar7 < uRam20117be0))
        )) {
      FUN_0c2789f0(uRam20117810);
      FUN_0c280bc0(0x20117be8,&UNK_0c8d7ed1,0,0,0,0);
      goto LAB_0c8d6e1a;
    }
  }
  FUN_0c2789f0(uRam20117810);
  FUN_0c280bc0(0x20117be8,&UNK_0c8d7ed1,uRam20117be0 - uVar7,
               (iRam20117be4 - iVar3) - (uint)(uRam20117be0 < uVar7),0,0);
LAB_0c8d6e1a:
  uRam201179d8 = uVar10;
  FUN_0ca4ef40(6,0,0x2ccccc9c,0x2cccc978,0x2ce00858,uVar10);
  return;
}


