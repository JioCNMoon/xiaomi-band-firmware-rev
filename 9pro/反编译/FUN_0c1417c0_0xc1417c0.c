//  @ 0xc1417c0  (thumb)

undefined4 FUN_0c1417c0(int param_1,uint param_2,int *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  undefined4 uStack_128;
  undefined1 auStack_124 [256];
  
  uStack_128 = 0;
  func_0x0c4349c0(auStack_124,0,0xfc);
  if (param_4 == 0) {
    uVar2 = 1;
  }
  else {
    iVar1 = func_0x0c06756c(param_4);
    if (iVar1 != 0) {
      pbVar3 = (byte *)func_0x0c0669a4(iVar1,0x2c62afc6);
LAB_0c141804:
      if (pbVar3 != (byte *)0x0) {
        do {
          iVar9 = 0;
          pbVar6 = pbVar3;
          while( true ) {
            while( true ) {
              uVar5 = (uint)*pbVar6;
              pbVar3 = pbVar6 + 1;
              if ((uVar5 - 0x30 < 10) || ((uVar5 & 0xffffffdf) - 0x41 < 0x1a)) {
                piVar8 = (int *)0x2c658f98;
                goto LAB_0c141886;
              }
              pbVar6 = pbVar3;
              if (uVar5 != 0x2d) break;
              iVar9 = 1;
            }
            if (uVar5 != 0x3d) break;
            iVar9 = 2;
          }
          if (uVar5 != 0x2b) {
            func_0x0c070790(iVar1);
            return 4;
          }
        } while( true );
      }
      iVar9 = 0x100;
      func_0x0c070790(iVar1);
      puVar7 = &uStack_128;
      for (iVar1 = 0x2c658f98; *(int *)(iVar1 + 8) != 0; iVar1 = iVar1 + 8) {
        if ((param_2 & *(uint *)(iVar1 + 0xc)) != 0) {
          if (iVar9 == 0x100) {
            uVar2 = 0x2c62996e;
          }
          else {
            uVar2 = 0x2c62afc6;
          }
          iVar4 = FUN_0c13665c(puVar7,iVar9,0x2c77db45,uVar2,*(int *)(iVar1 + 8));
          iVar9 = iVar9 - iVar4;
          puVar7 = (undefined4 *)((int)puVar7 + iVar4);
        }
      }
      iVar1 = func_0x0c06756c(&uStack_128);
      *param_3 = iVar1;
      if (iVar1 != 0) {
        return 0;
      }
    }
    uVar2 = 0xe;
  }
  return uVar2;
LAB_0c141886:
  if (*piVar8 == 0) goto code_r0x0c14188e;
  iVar4 = free_incoming_data(pbVar6);
  if (iVar4 != 0) {
    uVar5 = piVar8[1];
    if (iVar9 == 1) {
      uVar5 = param_2 & ~uVar5;
    }
    else if (iVar9 != 2) {
      uVar5 = uVar5 | param_2;
    }
    goto LAB_0c141876;
  }
  piVar8 = piVar8 + 2;
  goto LAB_0c141886;
code_r0x0c14188e:
  if (iVar9 == 2) {
    param_2 = 0;
  }
  battery_aod_mode(*(undefined4 *)(param_1 + 0x2c4),0x2c658493);
  uVar5 = param_2;
LAB_0c141876:
  param_2 = uVar5;
  pbVar3 = (byte *)func_0x0c0669a4(0,0x2c62afc6);
  goto LAB_0c141804;
}


