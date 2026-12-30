// FUN_0c091e4c @ 0xc091e4c  (thumb)

int FUN_0c091e4c(undefined4 param_1,uint *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iStack_40;
  undefined4 auStack_3c [3];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar1 = FUN_0c0909f4(0x2c658b15,param_1,param_2);
  if (iVar1 == -2) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    iVar7 = 0x1000;
    iVar1 = 0;
    *puVar2 = 0x26;
    while( true ) {
      FUN_0c091e2c(iVar1);
      iVar1 = FUN_0c090b54(iVar7);
      if (iVar1 == 0) break;
      do {
        iVar3 = FUN_0c45b3ec(auStack_3c,iVar1,iVar7,&iStack_40);
      } while (iVar3 == 4);
      if (iVar3 != 0x22) {
        if (iVar3 != 0) {
          FUN_0c091e2c(iVar1);
          return -iVar3;
        }
        if (iStack_40 == 0) {
          FUN_0c091e2c(iVar1);
          return -2;
        }
        iVar7 = func_0x0c434888(auStack_3c[0]);
        iVar7 = iVar7 + 1;
        iVar3 = func_0x0c434888(uStack_30);
        iVar3 = iVar3 + 1;
        iVar4 = func_0x0c434888(uStack_2c);
        iVar5 = FUN_0c090b54(iVar7 + iVar3 + iVar4 + 1);
        if (iVar5 != 0) {
          iVar8 = iVar7 + iVar5;
          func_0x0c4349f0(iVar5,auStack_3c[0],iVar7);
          func_0x0c4349f0(iVar8,uStack_30,iVar3);
          func_0x0c4349f0(iVar8 + iVar3,uStack_2c,iVar4 + 1);
          FUN_0c091e2c(iVar1);
          uVar6 = func_0x0c434888(iVar8);
          if (*param_2 <= uVar6) {
            *param_2 = uVar6 + 1;
            FUN_0c091e2c(iVar5);
            return -0x69;
          }
          func_0x0c4349f0(param_1,iVar8);
          *param_2 = uVar6;
          FUN_0c091e2c(iVar5);
          return 0;
        }
        FUN_0c091e2c(iVar1);
        break;
      }
      iVar7 = iVar7 << 1;
    }
    iVar1 = -0xc;
  }
  return iVar1;
}


