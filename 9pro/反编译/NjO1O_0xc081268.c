// NjO1O @ 0xc081268  (thumb)

int NjO1O(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 uVar6;
  code *pcVar7;
  undefined8 uVar8;
  
  iVar1 = FUN_0c07c894(param_1,param_3);
  if (iVar1 == 0) {
LAB_0c081340:
    iVar3 = -1;
  }
  else {
    iVar2 = (**(code **)(param_1 + 0x1c))(param_1);
    if (iVar2 == 0) {
      iVar3 = -1;
    }
    else {
      uVar6 = *(undefined4 *)(param_1 + 0x434);
      uVar8 = func_0x0c2fe30c(iVar1,1);
      uVar5 = (undefined4)((ulonglong)uVar8 >> 0x20);
      *(int *)(param_1 + 0x434) = (int)uVar8;
      if ((int)uVar8 < 0) {
        if (param_4 != 0) {
          pcVar7 = *(code **)(param_1 + 0x14);
          puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          (*pcVar7)(param_1,0x2c5ea2c5,param_2,0x2c6e94b7,*puVar4);
        }
        FUN_0c07bbb2(iVar1);
        *(undefined4 *)(param_1 + 0x434) = uVar6;
        goto LAB_0c081340;
      }
      do {
        while( true ) {
          iVar3 = func_0x0c2fe1f4(*(undefined4 *)(param_1 + 0x434),uVar5,0,0,1);
          *(int *)(param_1 + 0x438) = iVar3;
          *(undefined2 *)(param_1 + 0x43c) = 0;
          if ((iVar3 < 0) && (param_4 != 0)) {
            pcVar7 = *(code **)(param_1 + 0x14);
            puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
            (*pcVar7)(param_1,0x2c5ea2c5,0x2c662c39,0x2c5e8ce8,*puVar4);
          }
          iVar3 = func_0x0c086a8c(iVar2,0x100,*(undefined4 *)(param_1 + 0x434),0xffffffff);
          if (iVar3 < 0) goto LAB_0c081350;
          if (-1 < (int)((uint)*(byte *)(param_1 + 0x42f) << 0x1e)) {
            (**(code **)(param_1 + 0x18))(param_1,0x2c64bb12,iVar2);
          }
          if (-1 < (int)((uint)*(byte *)(param_1 + 0x42f) << 0x1f)) break;
          FUN_0c0811d4(param_1,iVar2);
          uVar5 = extraout_r1;
        }
        uVar8 = FUN_0c0811d4(param_1,iVar2);
        uVar5 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar3 = (int)uVar8;
      } while (-1 < iVar3);
LAB_0c081350:
      func_0x0c2fdba4(*(undefined4 *)(param_1 + 0x434));
      *(undefined4 *)(param_1 + 0x434) = uVar6;
    }
    FUN_0c07bbb2(iVar1);
  }
  return iVar3;
}


