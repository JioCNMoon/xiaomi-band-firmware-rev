// FUN_0c70276c @ 0xc70276c  (thumb)

undefined4 * FUN_0c70276c(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  int unaff_r7;
  int unaff_r9;
  byte bStack_35;
  int iStack_34;
  int iStack_30;
  
  iVar4 = FUN_0c701ba8(param_2,4);
  puVar2 = (undefined4 *)0x0;
  uVar3 = 0x1d290f92;
LAB_0c702796:
  while( true ) {
    while (uVar6 = uVar3, puVar7 = puVar2, puVar2 = param_1, uVar6 == 0x6bc34cb4) {
      uVar3 = 0xb9c5ae7;
    }
    uVar3 = 0x6bc34cb4;
    if (uVar6 < 0x6bc34cb5) break;
    if (uVar6 == 0x9a2e61d1) {
      param_1[3] = param_2[3];
      param_1[1] = param_2[1];
      puVar7 = param_1;
LAB_0c7028ec:
      puVar2 = puVar7;
      uVar3 = 0x1646afb8;
    }
    else if (uVar6 < 0x9a2e61d2) {
      if (uVar6 != 0x89901442) {
        if (uVar6 < 0x89901443) {
          if (uVar6 == 0x70ad93c3) {
            puVar2 = puVar7;
            uVar3 = 0xbcacf5f1;
            if ((int)param_2[1] < 1) {
              uVar3 = 0x46c7c441;
            }
          }
          else {
            puVar2 = puVar7;
            uVar3 = uVar6;
            if (uVar6 == 0x7c0088fc) {
              bStack_35 = param_1 == param_2;
              unaff_r7 = iStack_34;
              uVar3 = 0x92b05555;
            }
          }
        }
        else if (uVar6 == 0x92b05555) {
          puVar2 = puVar7;
          uVar3 = 0x5cfd3954;
          if ((bStack_35 & 1) == 0) {
            uVar3 = 0x1b1dde79;
          }
        }
        else {
          puVar2 = puVar7;
          uVar3 = uVar6;
          if (uVar6 == 0x97adca20) {
LAB_0c70285a:
            puVar2 = puVar7;
            uVar3 = 0xc36b6e6f;
          }
        }
      }
    }
    else {
      iVar5 = unaff_r7;
      iVar1 = unaff_r9;
      if (uVar6 == 0xcbc3aa78) {
LAB_0c70289c:
        iStack_34 = iVar1;
        unaff_r7 = iVar5;
        puVar2 = puVar7;
        uVar3 = 0x7c0088fc;
      }
      else if (uVar6 < 0xcbc3aa79) {
        if (uVar6 == 0xbcacf5f1) {
          func_0x0c4c8db0(*param_1,*param_2,unaff_r7 << 2);
          puVar2 = puVar7;
          uVar3 = 0x46c7c441;
        }
        else {
          puVar2 = puVar7;
          uVar3 = uVar6;
          if (uVar6 == 0xc36b6e6f) {
            return puVar7;
          }
        }
      }
      else {
        puVar2 = puVar7;
        uVar3 = uVar6;
        if (uVar6 == 0xe1a3e575) {
          iStack_30 = param_2[2];
          uVar3 = 0x578e1306;
        }
      }
    }
  }
  if (uVar6 == 0x35221194) {
    iVar5 = param_2[1];
  }
  else {
    if (uVar6 < 0x35221195) {
      if (uVar6 == 0x1b1dde79) {
        iVar5 = FUN_0c70266c(param_1,unaff_r7);
        puVar2 = puVar7;
        uVar3 = 0x70ad93c3;
        if (iVar5 == 0) {
          uVar3 = 0x6af42938;
        }
      }
      else if (uVar6 < 0x1b1dde7a) {
        if (uVar6 == 0xb9c5ae7) goto LAB_0c70285a;
        puVar2 = puVar7;
        uVar3 = uVar6;
        if (uVar6 == 0x1646afb8) {
          param_1[3] = param_2[3];
          param_1[1] = param_2[1];
          puVar2 = param_1;
          uVar3 = 0x97adca20;
        }
      }
      else if (uVar6 == 0x1d290f92) {
        puVar2 = puVar7;
        uVar3 = 0x593ef3bf;
        if (iVar4 == 0) {
          uVar3 = 0x35221194;
        }
      }
      else {
        iVar5 = iStack_34;
        iVar1 = iStack_34;
        puVar2 = puVar7;
        uVar3 = uVar6;
        if (uVar6 == 0x250fad8c) goto LAB_0c70289c;
      }
      goto LAB_0c702796;
    }
    if (uVar6 == 0x593ef3bf) {
      puVar2 = puVar7;
      uVar3 = 0xe1a3e575;
      goto LAB_0c702796;
    }
    if (0x593ef3bf < uVar6) {
      puVar2 = puVar7;
      if ((uVar6 != 0x5cfd3954) && (uVar3 = uVar6, uVar6 == 0x6af42938)) {
        puVar2 = (undefined4 *)0x0;
        uVar3 = 0xc36b6e6f;
      }
      goto LAB_0c702796;
    }
    if (uVar6 == 0x46c7c441) goto LAB_0c7028ec;
    iVar5 = iStack_30;
    puVar2 = puVar7;
    uVar3 = uVar6;
    if (uVar6 != 0x578e1306) goto LAB_0c702796;
  }
  unaff_r9 = iVar5;
  puVar2 = puVar7;
  uVar3 = 0xcbc3aa78;
  goto LAB_0c702796;
}


