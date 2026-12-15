// FUN_0cb27e1c @ 0xcb27e1c  (thumb)

int FUN_0cb27e1c(undefined4 param_1,int *param_2,int param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int iStack_34;
  int iStack_30;
  int *apiStack_2c [2];
  
  puVar5 = (undefined4 *)0x0;
  apiStack_2c[0] = (int *)0x0;
  if (param_3 == 0) {
    iVar3 = 0x188002cb;
    puVar5 = (undefined4 *)0x0;
    puVar2 = puVar5;
  }
  else {
    puVar2 = (undefined4 *)FUN_0cb255ca(0);
    if (puVar2 == (undefined4 *)0x0) {
      iVar3 = 0x192002ca;
      puVar5 = (undefined4 *)0x0;
    }
    else {
      iVar3 = FUN_0cb27ce0(0,param_1,apiStack_2c,&iStack_34,&iStack_30,puVar2);
      if (iVar3 == 0) {
        uVar4 = 0;
        puVar5 = (undefined4 *)0x0;
        uVar9 = 0;
        uVar10 = 0;
        for (iVar6 = 0; piVar1 = apiStack_2c[0], iVar6 < iStack_30; iVar6 = iVar6 + 1) {
          if (iVar6 == 0) {
            uVar7 = 0;
            do {
              if ((uVar7 & 3) != 3) {
                puVar5 = (undefined4 *)
                         ((((uint)*(byte *)(*apiStack_2c[0] + uVar7) << 0x1e) >> 0x1f) <<
                          (uVar10 + 1 & 0xff) |
                         (*(byte *)(*apiStack_2c[0] + uVar7) & 1) << (uVar10 & 0xff) | (uint)puVar5)
                ;
                uVar10 = uVar10 + 2;
              }
              uVar7 = uVar7 + 1;
            } while (uVar7 != 0x20);
          }
          else {
            uVar7 = 0;
          }
          for (; (int)(uVar7 + iStack_34 * -4) < 0 != SBORROW4(uVar7,iStack_34 * 4);
              uVar7 = uVar7 + 1) {
            if ((uVar7 & 3) != 3) {
              if ((int)puVar5 << 3 == uVar9) goto LAB_0cb27e68;
              uVar4 = ((((uint)*(byte *)(piVar1[iVar6] + uVar7) << 0x1e) >> 0x1f) << (uVar9 + 1 & 7)
                      | (*(byte *)(piVar1[iVar6] + uVar7) & 1) << (uVar9 & 7) | uVar4) & 0xff;
              uVar9 = uVar9 + 2;
              if (((0x20 < (int)uVar7) || (iVar6 != 0)) && ((uVar9 & 7) == 0)) {
                FUN_0cb256bc(param_3,uVar4);
                uVar4 = 0;
              }
            }
          }
        }
LAB_0cb27e68:
        FUN_0cb25636(param_3,*puVar2,puVar2[1]);
      }
    }
  }
  piVar1 = apiStack_2c[0];
  if (param_2 != (int *)0x0) {
    *param_2 = (int)puVar5;
  }
  if (apiStack_2c[0] != (int *)0x0) {
    piVar8 = apiStack_2c[0] + -1;
    for (iVar6 = 0; iVar6 < iStack_30; iVar6 = iVar6 + 1) {
      piVar8 = piVar8 + 1;
      if (*piVar8 != 0) {
        FUN_0cb29fa8();
        *piVar8 = 0;
      }
    }
    FUN_0cb29fa8(piVar1);
  }
  FUN_0cb25612(puVar2);
  return iVar3;
}


