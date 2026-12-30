// FUN_0c437548 @ 0xc437548  (thumb)

undefined4 FUN_0c437548(int *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  longlong lVar9;
  
  uVar6 = 0;
  *param_1 = 0;
  *param_2 = 0;
  uVar8 = clearExcept(0x2c6aa6bf,0x401);
  iVar1 = (int)uVar8;
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  lVar9 = FUN_0c2fe1f4(iVar1,(int)((ulonglong)uVar8 >> 0x20),0,0,2);
  iVar5 = (int)((ulonglong)lVar9 >> 0x20);
  uVar2 = (uint)lVar9;
  if (lVar9 < 0) {
    puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c76e9c2,0x2c6a600e,0x2c76fdd1,*puVar3);
  }
  else {
    if (iVar5 < (int)(uint)(uVar2 < 0x100000)) {
      FUN_0c2fe1f4(iVar1,iVar5,0,0,0);
      iVar7 = FUN_0c071170(uVar2 + 1);
      if (iVar7 == 0) {
        FUN_0c06b0e8(3,0x2c74aaef,0x2c6a600e,0x2c76fdd1);
      }
      else {
        while( true ) {
          if ((int)(uint)(uVar6 < uVar2) <= -iVar5) {
            *(undefined1 *)(iVar7 + uVar2) = 0;
            *param_1 = iVar7;
            *param_2 = uVar2;
            FUN_0c2fdba4(iVar1);
            return 0;
          }
          iVar4 = FUN_0c2ff458(iVar1,iVar7 + uVar6,uVar2 - uVar6);
          if (iVar4 < 0) break;
          uVar6 = uVar6 + iVar4;
        }
        puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        FUN_0c06b0e8(3,0x2c76e9fe,0x2c6a600e,0x2c76fdd1,*puVar3);
      }
      goto LAB_0c43759c;
    }
    FUN_0c06b0e8(3,0x2c76e9dc,0x2c6a600e,0x2c76fdd1,0x2c6aa6bf);
  }
  iVar7 = 0;
LAB_0c43759c:
  FUN_0c2fdba4(iVar1);
  if (iVar7 != 0) {
    FUN_0c070790(iVar7);
  }
  return 0xffffffff;
}


