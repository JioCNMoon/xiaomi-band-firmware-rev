// FUN_0c0965d4 @ 0xc0965d4  (thumb)

void FUN_0c0965d4(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int unaff_r4;
  uint uVar4;
  uint uVar5;
  int *unaff_r8;
  uint unaff_r10;
  int aiStack_120 [64];
  
  uVar5 = 0;
  uVar4 = 0;
  do {
    iVar1 = FUN_0c2ff458(*(undefined4 *)(param_1 + 0x148),(int)aiStack_120 + uVar4,0x100 - uVar4);
    if (iVar1 != -1) {
      uVar4 = uVar4 + iVar1;
      unaff_r10 = 0;
      uVar5 = uVar4 & 0xfffffff8;
      unaff_r8 = aiStack_120;
      goto LAB_0c096646;
    }
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
    if (*piVar2 != 4) {
      piVar2 = (int *)nfc_app_bridge_sem_timedwait();
      if ((*piVar2 != 0xb) && (piVar2 = (int *)nfc_app_bridge_sem_timedwait(), *piVar2 != 0xb)) {
        uVar3 = 0x1b3;
        do {
          FUN_0c064b8a(0x2c624f10,uVar3,0);
          do {
            (**(code **)(unaff_r4 + 0x30))(unaff_r4);
            do {
              *(int *)(unaff_r4 + 0x4c) = *(int *)(unaff_r4 + 0x4c) + 1;
              if (*(int *)(unaff_r4 + 0x2c) << 6 < 0) {
                algo_actigraphy(unaff_r4);
              }
              unaff_r10 = unaff_r10 + 8;
              unaff_r8 = unaff_r8 + 2;
LAB_0c096646:
              if (uVar5 <= unaff_r10) {
                uVar4 = uVar4 - uVar5;
                if (uVar4 != 0) {
                  func_0x0c434b28(aiStack_120,(int)aiStack_120 + uVar5,uVar4);
                }
                goto LAB_0c0965fe;
              }
              unaff_r4 = *unaff_r8;
            } while (unaff_r8[1] != *(int *)(unaff_r4 + 0x34));
          } while (-1 < *(int *)(unaff_r4 + 0x2c) << 0x1f);
          uVar3 = 0x1bf;
        } while( true );
      }
      if (uVar4 == 0) {
        return;
      }
    }
LAB_0c0965fe:
    if (uVar5 != 0x100) {
      return;
    }
  } while( true );
}


