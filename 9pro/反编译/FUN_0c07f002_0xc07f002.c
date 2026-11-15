//  @ 0xc07f002  (thumb)

undefined4 FUN_0c07f002(int param_1,int param_2,undefined2 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined2 unaff_r4;
  code *pcVar9;
  int iVar10;
  
  *(undefined2 *)(param_1 + 0x26) = unaff_r4;
  *(undefined2 *)(param_2 + 0x26) = param_3;
  iVar1 = func_0x0c2fe30c(&stack0x000000ec,1);
  if (iVar1 < 0) {
    uVar2 = func_0x0c434888(0x2c5e84c4);
    iVar1 = FUN_0c066608(&stack0x000000ec,0x2c5e84c4,uVar2);
    if (iVar1 == 0) {
      (**(code **)(param_1 + 0x14))(param_1,0x2c5e84ca,param_2,&stack0x000000ec);
    }
    pcVar9 = *(code **)(param_1 + 0x14);
    puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar2 = *puVar3;
    uVar8 = 0x2c6e94b7;
  }
  else {
    iVar4 = FUN_0c071170(0x400);
    if (iVar4 != 0) {
      uVar2 = 0;
      do {
        iVar6 = func_0x0c2ff458(iVar1,iVar4,0x400);
        if (iVar6 < 0) {
          piVar7 = (int *)nfc_app_bridge_sem_timedwait();
          if (*piVar7 == 4) {
            (**(code **)(param_1 + 0x14))(param_1,0x2c5ea39b,param_2);
          }
          else {
            (**(code **)(param_1 + 0x14))(param_1,0x2c5ea2c5,param_2,0x2c654db4,*piVar7);
          }
          uVar2 = 0xffffffff;
LAB_0c07f104:
          func_0x0c2fdba4(iVar1);
          FUN_0c070790(iVar4);
          return uVar2;
        }
        if (iVar6 == 0) goto LAB_0c07f104;
        iVar10 = 0;
        do {
          iVar5 = (**(code **)(param_1 + 0xc))(param_1,iVar4 + iVar10,iVar6 - iVar10);
          if (iVar5 < 0) {
            piVar7 = (int *)nfc_app_bridge_sem_timedwait();
            if (*piVar7 == 4) {
              (**(code **)(param_1 + 0x14))(param_1,0x2c5ea39b,param_2);
            }
            else {
              (**(code **)(param_1 + 0x14))(param_1,0x2c5ea2c5,param_2,0x2c7aaa3b,*piVar7);
            }
            uVar2 = 0xffffffff;
            break;
          }
          iVar10 = iVar10 + iVar5;
        } while (iVar10 < iVar6);
      } while( true );
    }
    func_0x0c2fdba4(iVar1);
    pcVar9 = *(code **)(param_1 + 0x14);
    puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar2 = *puVar3;
    uVar8 = 0x2c5e8055;
  }
  (*pcVar9)(param_1,0x2c5ea2c5,param_2,uVar8,uVar2);
  return 0xffffffff;
}


