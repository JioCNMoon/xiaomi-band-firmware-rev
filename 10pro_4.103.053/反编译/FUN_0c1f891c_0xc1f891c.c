// FUN_0c1f891c @ 0xc1f891c  (thumb)

undefined4 FUN_0c1f891c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  int iStack_ac;
  int iStack_a4;
  uint uStack_a0;
  int iStack_9c;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  undefined1 auStack_68 [68];
  
  cRam201008a8 = '\0';
  uStack_88 = 2;
  uStack_94 = 0xc1f84d5;
  uStack_a0 = 0;
  iStack_9c = 0;
  uStack_90 = 0;
  uStack_8c = 0;
  iStack_a4 = 0;
  iRam201008b0 = 0;
  uStack_84 = 0;
  iRam201008ac = 0;
  cRam201008a9 = '\0';
  uRam200cfac4 = param_4;
  FUN_0ca464f4(&uStack_90);
  iVar4 = FUN_0ca68c84(10,&uStack_94,0);
  if ((iVar4 != 0) || (iVar4 = FUN_0ca68c84(0xc,&uStack_94,0), iVar4 != 0)) goto LAB_0c1f8978;
  uRam200cfac4 = FUN_0ca45e9c();
  iVar4 = FUN_0ca284b8(0x2cbd630c,0x441);
  if (iVar4 < 0) {
    puVar7 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cbd6318,0x2cbd630c,iVar4,*puVar7);
    goto LAB_0c1f8978;
  }
  while (iVar5 = FUN_0ca53f70(0x2cbbc578,0), iVar5 < 0) {
    FUN_0ca54448(3);
    puVar7 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cbd633c,0x2cbbc578,*puVar7);
  }
  iVar5 = FUN_0ca53f70(0x2cbd6230,0);
  if ((((iVar5 < 0) && (iVar5 = FUN_0ca27f7c(0x2cbd6230,0x1ff), iVar5 < 0)) ||
      ((iVar5 = FUN_0ca53f70(0x2cbd6230,0), iVar5 < 0 &&
       (iVar5 = FUN_0ca27f7c(0x2cbd6230,0x1ff), iVar5 < 0)))) ||
     ((iVar5 = FUN_0ca53f70(0x2cbd6230,0), iVar5 < 0 &&
      (iVar5 = FUN_0ca27f7c(0x2cbd6230,0x1ff), iVar5 < 0)))) {
    puVar7 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cbd6354,0x2cbd6230,*puVar7);
  }
  else {
    if (param_1 == 2) {
      iVar5 = func_0x0c597140(*(undefined4 *)(param_2 + 4),0x2cbd636c);
      if (iVar5 == 0) {
        FUN_0c1f87b4(iVar4,&iStack_a4);
        uRam200cfac4 = 0xffffffff;
        if (iRam201008b0 != 0) {
          FUN_0ca57f88();
          iRam201008b0 = 0;
        }
        goto LAB_0c1f8c22;
      }
      iVar5 = func_0x0c597140(*(undefined4 *)(param_2 + 4),0x2cbd6380);
      if (((iVar5 == 0) && (FUN_0c1f87b4(iVar4,&iStack_a4), iRam201008b0 != 0)) &&
         (iVar5 = iStack_a4, iStack_a4 == 0)) {
        FUN_0ca57f88();
        iRam201008b0 = iVar5;
      }
    }
    iRam201008ac = FUN_0ca57fd4(0x1000);
    if (iRam201008ac != 0) {
      uVar9 = FUN_0c1f850c();
      iVar5 = (int)uVar9;
      if (iVar5 < 0) {
        puVar7 = (undefined4 *)FUN_0ca40254();
        uVar8 = 0x2cbd6394;
LAB_0c1f8d30:
        FUN_0ca4ef40(3,0,uVar8,0x2cbd6270,iVar5,*puVar7);
      }
      else {
        iRam201008b4 = FUN_0ca27eb8(iVar5,(int)((ulonglong)uVar9 >> 0x20),0,0,2);
        iVar6 = iStack_a4;
        uStack_7c = 1;
        cVar2 = cRam201008a9;
        iStack_80 = iVar4;
        cVar3 = cRam201008a9;
        if ((iStack_a4 != 0) && (iRam201008b0 != 0)) {
          FUN_0ca2a76c(iVar5,0x2cbd63b0,0x10);
          iStack_ac = FUN_0ca2a76c(iVar5,iRam201008b0,iVar6);
          iStack_a4 = iStack_ac;
          FUN_0ca2a76c(iVar5,0x2cbd63c4,0xe);
          FUN_0ca2ac70(iVar5);
          if (iStack_ac < 0) {
            FUN_0ca2661c(iVar5);
            puVar7 = (undefined4 *)FUN_0ca40254();
            uVar8 = 0x2cbd63d4;
LAB_0c1f8cb0:
            FUN_0ca4ef40(3,0,uVar8,iStack_ac,*puVar7);
            goto LAB_0c1f8c18;
          }
          iRam201008b4 = iStack_ac + iRam201008b4;
          FUN_0ca57f88(iRam201008b0);
          iRam201008b0 = 0;
          cVar2 = cRam201008a9;
          cVar3 = cRam201008a9;
        }
        while (cRam201008a9 = cVar3, cVar3 = cRam201008a9, cVar2 == '\0') {
          if (cRam201008a8 != '\0') {
            cRam201008a8 = cRam201008a9;
            cRam201008a9 = cVar2;
            while (iVar6 = FUN_0ca28e80(iVar4,iRam201008ac,0x1000), 0 < iVar6) {
              iStack_ac = FUN_0ca2a76c(iVar5,iRam201008ac);
              iStack_a4 = iStack_ac;
              if (iStack_ac < 0) {
                FUN_0ca2661c(iVar5);
                puVar7 = (undefined4 *)FUN_0ca40254();
                uVar8 = 0x2cbd63ec;
                goto LAB_0c1f8cb0;
              }
              iRam201008b4 = iRam201008b4 + iStack_ac;
            }
            FUN_0ca2ac70();
            cVar2 = cRam201008a9;
          }
          cRam201008a9 = cVar2;
          iVar6 = FUN_0ca28754(&iStack_80,1,0xffffffff);
          cVar2 = cRam201008a9;
          if ((-1 < iVar6) && (iStack_78 << 0x1f < 0)) {
            while (iVar6 = FUN_0ca28e80(iVar4,iRam201008ac,0x1000), 0 < iVar6) {
              iStack_ac = FUN_0ca2a76c(iVar5,iRam201008ac);
              iStack_a4 = iStack_ac;
              if (iStack_ac < 0) {
                FUN_0ca2661c(iVar5);
                puVar7 = (undefined4 *)FUN_0ca40254();
                uVar8 = 0x2cbd6404;
                goto LAB_0c1f8cb0;
              }
              iRam201008b4 = iRam201008b4 + iStack_ac;
            }
            FUN_0ca2ac70();
            cVar2 = cRam201008a9;
            if (2000000 < iRam201008b4) {
              FUN_0ca2661c(iVar5);
              do {
                iVar5 = FUN_0c1f8628(0x2cbd6230,0x2cbd6458,iRam201008ac,0x1000,&uStack_a0,0x14);
                if (iVar5 < 0x14) break;
                FUN_0ca46c70(iRam201008ac);
              } while (iVar5 != 0x14);
              iVar5 = iStack_9c;
              uVar1 = uStack_a0;
              func_0x0c596e18(auStack_68,0,0x40);
              FUN_0c20aa94(0x2cbd641c);
              iVar6 = FUN_0ca53f70(0x2cbd6440,0);
              if (iVar6 == 0) {
                FUN_0ca468b8(auStack_68,0x2cbd645c,uVar1 + 1,iVar5 + (uint)(0xfffffffe < uVar1));
                FUN_0ca28f60(0x2cbd6440,auStack_68);
              }
              uVar9 = FUN_0c1f850c();
              iVar5 = (int)uVar9;
              if (iVar5 < 0) {
                puVar7 = (undefined4 *)FUN_0ca40254();
                uVar8 = 0x2cbd6478;
                goto LAB_0c1f8d30;
              }
              iRam201008b4 = FUN_0ca27eb8(iVar5,(int)((ulonglong)uVar9 >> 0x20),0,0,2);
              cVar2 = cRam201008a9;
            }
          }
        }
        while (cRam201008a9 = cVar2, iVar6 = FUN_0ca28e80(iVar4,iRam201008ac,0x1000), 0 < iVar6) {
          iStack_a4 = FUN_0ca2a76c(iVar5,iRam201008ac);
          if (iStack_a4 < 0) {
            FUN_0ca2661c(iVar5);
            goto LAB_0c1f8c18;
          }
          iRam201008b4 = iRam201008b4 + iStack_a4;
          cVar2 = cRam201008a9;
        }
        FUN_0ca2ac70();
        FUN_0ca2661c(iVar5);
      }
LAB_0c1f8c18:
      FUN_0ca57f88(iRam201008ac);
      iRam201008ac = 0;
    }
  }
LAB_0c1f8c22:
  FUN_0ca2661c(iVar4);
LAB_0c1f8978:
  if (iRam201008b0 != 0) {
    FUN_0ca57f88();
    iRam201008b0 = 0;
  }
  uRam200cfac4 = 0xffffffff;
  FUN_0ca4ef40(4,0,0x2cbd6494);
  return 1;
}


