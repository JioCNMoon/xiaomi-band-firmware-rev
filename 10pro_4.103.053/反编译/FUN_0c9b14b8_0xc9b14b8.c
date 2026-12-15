// FUN_0c9b14b8 @ 0xc9b14b8  (thumb)

undefined4 FUN_0c9b14b8(int param_1,undefined4 *param_2,int param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  char cVar10;
  char *pcVar11;
  char *pcVar12;
  undefined4 *puVar13;
  undefined4 uStack_9c0;
  char acStack_9bc [258];
  short sStack_8ba;
  short sStack_8b8;
  undefined1 auStack_8b6 [127];
  undefined1 uStack_837;
  undefined1 auStack_836 [2050];
  uint uStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccf40e4,0x2ce124e8,0x2ccf4454);
  }
  else {
    FUN_0ca4ef40(6,0,0x2ccf4460,0x2ce124e8,param_1);
    iVar2 = FUN_0ca46f2c(param_1,0x2cc4f8ec);
    if (iVar2 != 0) {
      func_0x0cbbb510(acStack_9bc,0,0x994);
      puStack_30 = param_2;
      iStack_2c = param_3;
LAB_0c9b1506:
      iVar3 = FUN_0ca475c8(acStack_9bc + 1,0x100,iVar2);
      do {
        if (iVar3 == 0) {
joined_r0x0c9b15ee:
          if (acStack_9bc[0] != '\0') {
LAB_0c9b15f0:
            FUN_0ca4ef40(3,0,0x2ccf4568,0x2ce124e8,sStack_8ba);
            iVar2 = FUN_0ca47014(iVar2);
            goto joined_r0x0c9b158e;
          }
LAB_0c9b1586:
          iVar2 = FUN_0ca47014(iVar2);
joined_r0x0c9b158e:
          if (iVar2 != 0) {
            FUN_0ca4ef40(6,0,0x2ccf4594,0x2ce124e8,param_1);
          }
          return CONCAT22(sStack_8ba,sStack_8b8);
        }
        sStack_8ba = sStack_8ba + 1;
        uStack_9c0 = 0;
        if (acStack_9bc[1] != '#') {
          iVar3 = FUN_0ca4ea34(acStack_9bc + 1,0x2cc2eb14);
          iVar4 = func_0x0cbbb1f8(acStack_9bc + 1);
          sVar1 = sStack_8ba;
          if (iVar3 == iVar4) goto LAB_0c9b15ac;
          uVar5 = func_0x0cbbb1f8(acStack_9bc + 1);
          if (uVar5 == 0) {
            FUN_0ca4ef40(3,0,0x2ccf44a4,0x2ce124d4,sVar1);
LAB_0c9b157a:
            sStack_8b8 = -1;
            goto joined_r0x0c9b15ee;
          }
          if (0xfe < uVar5) {
            if (acStack_9bc[uVar5] == '\r') {
              acStack_9bc[uVar5] = '\n';
            }
            else if (acStack_9bc[uVar5] != '\n') {
              FUN_0ca4ef40(3,0,0x2ccf44d4,0x2ce124d4,sVar1);
              goto LAB_0c9b157a;
            }
          }
          pcVar11 = acStack_9bc + 1;
          if (acStack_9bc[1] != '\0') {
            pcVar6 = acStack_9bc + 1;
            pcVar11 = pcVar6;
            cVar10 = acStack_9bc[1];
            do {
              while ((0x17 < (byte)(cVar10 - 9) ||
                     ((0x800013U >> (uint)(byte)(cVar10 - 9) & 1) == 0))) {
                pcVar12 = pcVar11 + 1;
                *pcVar11 = cVar10;
                pcVar6 = pcVar6 + 1;
                cVar10 = *pcVar6;
                pcVar11 = pcVar12;
                if (cVar10 == '\0') goto LAB_0c9b1660;
              }
              pcVar6 = pcVar6 + 1;
              cVar10 = *pcVar6;
            } while (cVar10 != '\0');
          }
LAB_0c9b1660:
          *pcVar11 = '\0';
          if (acStack_9bc[0] != '\0') {
            iVar3 = func_0x0cbbb1f8(acStack_9bc + 1);
            if (0x7fe < uStack_34 + iVar3) {
LAB_0c9b175e:
              FUN_0ca4ef40(3,0,0x2ccf4504,0x2ce124bc,auStack_8b6);
              goto LAB_0c9b157a;
            }
            puVar9 = auStack_836;
            iVar4 = FUN_0c9b0e54(puVar9,0x800,acStack_9bc + 1,iVar3);
            if (iVar4 == 0) goto LAB_0c9b175e;
            uStack_34 = uStack_34 + iVar3;
            iVar3 = FUN_0ca4edf8(acStack_9bc + 1,0x7d);
            if (iVar3 == 0) goto LAB_0c9b15ac;
            acStack_9bc[0] = '\0';
            puVar8 = auStack_8b6;
LAB_0c9b16c0:
            iVar3 = iStack_2c;
            if (iStack_2c != 0) {
              iVar4 = 0;
              puVar13 = puStack_30;
              do {
                iVar7 = func_0x0cbbb310(puVar8,*puVar13);
                iVar4 = iVar4 + 1;
                if (iVar7 == 0) {
                  iVar3 = FUN_0c9b0f18(puVar9,puVar13);
                  if (iVar3 == 0) goto LAB_0c9b179e;
                  *(undefined1 *)((int)puVar13 + 0xd) = 1;
                  break;
                }
                puVar13 = puVar13 + 4;
              } while (iVar3 != iVar4);
              goto LAB_0c9b15ac;
            }
            if (sStack_8b8 != -1) goto LAB_0c9b15b8;
            goto LAB_0c9b1586;
          }
          puVar8 = (undefined1 *)FUN_0ca4ebcc(acStack_9bc + 1,0x2cbe8ba0,&uStack_9c0);
          puVar9 = (undefined1 *)FUN_0ca4ebcc(0,0x2cbe8ba0,&uStack_9c0);
          if (puVar8 == (undefined1 *)0x0) {
            puVar8 = (undefined1 *)0x2cbe70b8;
            if (puVar9 == (undefined1 *)0x0) {
              puVar9 = (undefined1 *)0x2cbe70b8;
            }
LAB_0c9b178c:
            FUN_0ca4ef40(3,0,0x2ccf4530,0x2ce124a4,sStack_8ba,puVar8,puVar9);
LAB_0c9b179e:
            sStack_8b8 = sStack_8b8 + 1;
            goto LAB_0c9b15ac;
          }
          if (puVar9 == (undefined1 *)0x0) {
            puVar9 = (undefined1 *)0x2cbe70b8;
            goto LAB_0c9b178c;
          }
          iVar3 = FUN_0ca4edf8(puVar9,0x7b);
          if ((iVar3 != 0) && (iVar3 = FUN_0ca4edf8(puVar9,0x7d), iVar3 == 0)) {
            acStack_9bc[0] = '\x01';
            FUN_0ca4ee20(auStack_8b6,puVar8,0x7f);
            uStack_837 = 0;
            uStack_34 = func_0x0cbbb1f8(puVar9);
            if (uStack_34 == 0) {
LAB_0c9b182a:
              auStack_836[uStack_34] = 0;
              goto LAB_0c9b15ac;
            }
            if (uStack_34 < 0x800) {
              FUN_0ca4ee20(auStack_836,puVar9,uStack_34);
              goto LAB_0c9b182a;
            }
            FUN_0ca4ef40(3,0,0x2ccf40e4,0x2ce125a0,0x2ccf413c);
            goto LAB_0c9b179e;
          }
          if (acStack_9bc[0] == '\0') goto LAB_0c9b16c0;
          if (sStack_8b8 == -1) goto LAB_0c9b15f0;
          goto LAB_0c9b1506;
        }
LAB_0c9b15ac:
        if (sStack_8b8 == -1) goto joined_r0x0c9b15ee;
        if (acStack_9bc[0] != '\0') goto LAB_0c9b1506;
LAB_0c9b15b8:
        FUN_0c9917e4(auStack_8b6,0,0x80);
        FUN_0c9917e4(auStack_836,0,0x800);
        uStack_34 = 0;
        iVar3 = FUN_0ca475c8(acStack_9bc + 1,0x100,iVar2);
      } while( true );
    }
    FUN_0ca4ef40(3,0,0x2ccf4480,0x2ce124e8,param_1);
  }
  return 0xffffffff;
}


