// FUN_0c479446 @ 0xc479446  (thumb)

void FUN_0c479446(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined1 *puVar11;
  int *piVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined1 auStack_6c [3];
  undefined1 uStack_69;
  undefined4 uStack_68;
  undefined4 uStack_64;
  byte bStack_60;
  int iStack_54;
  byte bStack_40;
  int iStack_30;
  
  func_0x0c4c9520(0x201113d8,param_3);
  uRam2011138c = 0x2011138c;
  uRam20111390 = 0x2011138c;
  uRam2011144c = 0x2011144c;
  uRam20111450 = 0x2011144c;
  iVar5 = FUN_0c475c80(0x2cba3338,auStack_6c);
  uVar13 = 4;
  iVar7 = iVar5;
  FUN_0c130d20(6,0x2cba34f8,0x2cba48a8,0x2cd22f28,iVar5,4);
  if (iVar5 == 4) {
    iVar5 = 0;
    piVar12 = (int *)0x201113fc;
    do {
      while( true ) {
        func_0x0c4c8980(0x201113dc,0,0x20);
        iVar7 = iVar5;
        FUN_0c12a8bc(0x201113dc,0x20,0x2cb24eb8,0x2cba2d94,iVar5);
        iVar6 = FUN_0c475c6c(0x201113dc);
        if (iVar6 == 0x48) break;
LAB_0c47949a:
        iVar5 = iVar5 + 1;
        piVar12 = piVar12 + 1;
        if (iVar5 == 0x14) goto LAB_0c4794ec;
      }
      iVar6 = FUN_0c475c80(0x201113dc,&uStack_68,0x48);
      if (iVar6 == 0x48) {
        uVar9 = (uint)bStack_40;
        uVar10 = (uint)bStack_60;
        iVar7 = iStack_30;
        uVar13 = uStack_64;
        uVar14 = uStack_68;
        iVar6 = iStack_54;
        FUN_0c130d20(4,0x2cba353c,0x2cba48a8,0x2cd22f28,iStack_30,uStack_64,uStack_68,uVar10,
                     iStack_54,uVar9);
        iVar8 = FUN_0c477854(&uStack_68);
        if (iVar8 != 0) {
          iVar4 = *(int *)(*(int *)(iVar8 + 0x34) + 4);
          iVar3 = *(int *)(iVar8 + 0x34);
          while (iVar2 = iVar4, iVar8 + 0x30 != iVar3) {
            if (iStack_54 == *(int *)(iVar3 + -0x28)) {
              if (*(byte *)(iVar3 + -0x14) == bStack_40) goto LAB_0c47949a;
              iVar4 = *(int *)(iVar2 + 4);
              iVar3 = iVar2;
            }
            else {
              iVar4 = *(int *)(iVar2 + 4);
              iVar3 = iVar2;
            }
          }
        }
        iVar8 = func_0x0c4c7a40(0x48);
        if (iVar8 == 0) {
          FUN_0c130d20(3,0x2cba281c,0x2cba2854,0x2cd22f14,iVar7,uVar13,uVar14,uVar10,iVar6,uVar9);
        }
        else {
          func_0x0c4c9520(iVar8,0,0x48);
          func_0x0c4c89d0(iVar8,&uStack_68,0x38);
          FUN_0c130d20(6,0x2cba3300,0x2cba48a8,0x2cd22f14);
          *(undefined4 *)(iVar8 + 0x18) = 0;
          if (*piVar12 != 0xaa) {
            *piVar12 = 0xaa;
          }
          *(int *)(iVar8 + 0x38) = iVar5;
          FUN_0c47790c(iVar8);
          iRam201113d8 = iRam201113d8 + 1;
        }
        goto LAB_0c47949a;
      }
      iVar5 = iVar5 + 1;
      FUN_0c130d20(4,0x2cba3520,0x2cba48a8,0x2cd22f28);
      piVar12 = piVar12 + 1;
    } while (iVar5 != 0x14);
  }
LAB_0c4794ec:
  iVar5 = FUN_0c3ff4a4();
  if (iVar5 != 0) {
    FUN_0c130d20(6,0x2cba3594,0x2cba3580,0x2cd22f60,iVar7,uVar13);
    func_0x0c4c8980(&uStack_68,0,0x38);
    bStack_60 = 1;
    uStack_64 = 8;
    iStack_54 = 0x100;
    bStack_40 = 2;
    FUN_0c479390(&uStack_68);
  }
  uStack_68 = 0x3020100;
  uStack_64 = CONCAT13(uStack_64._3_1_,0x60000);
  uStack_64 = CONCAT22(uStack_64._2_2_,0x504);
  FUN_0c9e5158(0x11,0x10,&UNK_0c537a6d,0);
  puVar11 = &uStack_69;
  do {
    while( true ) {
      puVar11 = puVar11 + 1;
      uVar1 = *puVar11;
      iVar7 = FUN_0c9e5158(0x11,uVar1,&UNK_0c53a1c1,0);
      if (iVar7 != 0) break;
      FUN_0c130d20(3,0x2cb8b7cc,0x2cba2854,0x2cd22ee8,uVar1);
      if ((undefined1 *)((int)&uStack_64 + 2) == puVar11) goto LAB_0c47954e;
    }
  } while ((undefined1 *)((int)&uStack_64 + 2) != puVar11);
LAB_0c47954e:
  uRam20111388 = 1;
  FUN_0c981450(0x3d,&UNK_0c537b5d,0);
  return;
}


