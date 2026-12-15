// FUN_0c6dab18 @ 0xc6dab18  (thumb)

void FUN_0c6dab18(char *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  char cVar7;
  undefined4 *puVar8;
  uint uStack_294;
  undefined1 auStack_290 [32];
  undefined4 uStack_270;
  undefined1 uStack_26c;
  undefined1 auStack_26b [57];
  char acStack_232 [258];
  undefined1 auStack_130 [268];
  undefined4 *puVar9;
  
  iVar2 = FUN_0c6e00c8();
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc6fc24,0x2cc6f468,0x2cdd2e54);
    param_1[0] = '\0';
    param_1[1] = '\0';
    param_1[2] = '\0';
    param_1[3] = '\0';
  }
  else {
    param_1[0] = '\0';
    param_1[1] = '\0';
    param_1[2] = '\0';
    param_1[3] = '\0';
    FUN_0c6e2db8(iVar2,0);
    func_0x0c596e18(auStack_130,0,0x108);
    iVar3 = FUN_0c9873d0(iVar2,0x2cc4ae1c,0,0,auStack_130);
    if (iVar3 == 0) {
      puVar8 = (undefined4 *)0x2cdd2f80;
      do {
        while( true ) {
          puVar9 = puVar8 + 1;
          uVar5 = *puVar8;
          iVar3 = FUN_0c6e4698(uVar5,auStack_290,0x20);
          puVar8 = puVar9;
          if (iVar3 < 1) goto joined_r0x0c6dac62;
          uStack_26c = (undefined1)iVar3;
          uStack_270 = 0x4a400;
          pcVar4 = acStack_232 + 2;
          func_0x0c595e30(auStack_26b,auStack_290,iVar3);
          uStack_294 = 0x100;
          iVar3 = FUN_0c987530(iVar2,auStack_130[0],&uStack_270,iVar3 + 5,pcVar4,&uStack_294);
          if (iVar3 != 0) {
            FUN_0ca4ef40(3,0,0x2cc6fc80,0x2cc6f468,0x2cdd2e54,uVar5,iVar3);
            goto LAB_0c6dabe6;
          }
          if (((uStack_294 < 2) || (acStack_232[uStack_294] != -0x70)) ||
             (acStack_232[uStack_294 + 1] != '\0')) break;
          uStack_294 = 0x100;
          iVar3 = FUN_0c987530(iVar2,auStack_130[0],0x2cdd2e4c,5,pcVar4,&uStack_294);
          uVar1 = uStack_294;
          if (iVar3 != 0) {
            FUN_0ca4ef40(3,0,0x2cc6fcac,0x2cc6f468,0x2cdd2e54,uVar5,iVar3);
            goto LAB_0c6dabe6;
          }
          cVar7 = '\0';
          if (((1 < uStack_294) && (acStack_232[uStack_294] == -0x70)) &&
             ((acStack_232[uStack_294 + 1] == '\0' && (uStack_294 != 2)))) {
            uVar6 = 2;
            do {
              iVar3 = FUN_0ca4ed90(acStack_232 + uVar6,0x2cdd2e40,2);
              if (iVar3 == 0) {
                cVar7 = pcVar4[uVar6];
                break;
              }
              uVar6 = uVar6 + 1;
            } while (uVar1 != uVar6);
          }
          iVar3 = func_0x0c597140(uVar5,0x2cc6fae0);
          if (iVar3 == 0) {
            param_1[1] = cVar7;
          }
          else {
            iVar3 = func_0x0c597140(uVar5,0x2cc6fa74);
            if (iVar3 == 0) {
              *param_1 = cVar7;
            }
            else {
              iVar3 = func_0x0c597140(uVar5,0x2cc6fabc);
              if (iVar3 == 0) {
                param_1[2] = cVar7;
              }
              else {
                iVar3 = func_0x0c597140(uVar5,0x2cc6fa98);
                if (iVar3 == 0) {
                  param_1[3] = cVar7;
                }
              }
            }
          }
          uStack_294 = 0x100;
          FUN_0c987530(iVar2,auStack_130[0],0x2cdd2e44,5,pcVar4,&uStack_294);
joined_r0x0c6dac62:
          if (puVar9 == (undefined4 *)0x2cdd2f90) goto LAB_0c6dabe6;
        }
        iVar3 = func_0x0c597140(uVar5,0x2cc6fae0);
        if (iVar3 == 0) {
          param_1[1] = '\0';
          goto joined_r0x0c6dac62;
        }
        iVar3 = func_0x0c597140(uVar5,0x2cc6fa74);
        if (iVar3 != 0) {
          iVar3 = func_0x0c597140(uVar5,0x2cc6fabc);
          if (iVar3 == 0) {
            param_1[2] = '\0';
          }
          else {
            iVar3 = func_0x0c597140(uVar5,0x2cc6fa98);
            if (iVar3 == 0) {
              param_1[3] = '\0';
            }
          }
          goto joined_r0x0c6dac62;
        }
        *param_1 = '\0';
      } while (puVar9 != (undefined4 *)0x2cdd2f90);
LAB_0c6dabe6:
      FUN_0c9874c0(iVar2,auStack_130[0]);
    }
    else {
      FUN_0ca4ef40(3,0,0x2cc6fc4c,0x2cc6f468,0x2cdd2e54,iVar3);
    }
    FUN_0c6e2db8(iVar2,0x4c0);
  }
  return;
}


