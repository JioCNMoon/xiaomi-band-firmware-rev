// FUN_0c454d00 @ 0xc454d00  (thumb)

int FUN_0c454d00(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (((param_1 != 0) && (-1 < param_2)) && (iVar1 = FUN_0c071170(0xb0), iVar1 != 0)) {
    func_0x0c4349c0(iVar1,0,0xb0);
    iVar2 = FUN_0c0910f4(param_2);
    if ((iVar2 != 0x11) && (iVar2 != 0)) {
      do {
        uVar3 = FUN_0c2fdbc0(param_2,2);
        if (uVar3 != 0xffffffff) {
          FUN_0c0929b8(param_1,iVar1,0xe);
          FUN_0c45482a(param_2);
          if ((uVar3 & 3) == 2) {
            uVar6 = 0;
LAB_0c454d6c:
            uVar6 = uVar6 | 0x8000;
          }
          else {
            uVar6 = 0x4000;
            if ((uVar3 & 3) != 1) goto LAB_0c454d6c;
          }
          event_osahs_sync(iVar1,param_2,uVar6);
          *(undefined4 *)(iVar1 + 0xac) = 0;
          goto LAB_0c454d7e;
        }
        piVar4 = (int *)nfc_app_bridge_sem_timedwait();
      } while (*piVar4 == 4);
      piVar4 = (int *)nfc_app_bridge_sem_timedwait();
      if (*piVar4 == 0) {
LAB_0c454d7e:
        if (*(int *)(iVar1 + 0xac) == 2) {
          return iVar1;
        }
        iVar2 = *(int *)(iVar1 + 0x68);
        if (*(int *)(iVar1 + 0xac) == 0) {
          iVar5 = FUN_0c06873c(iVar2,(undefined4 *)(iVar1 + 0x8c));
          if (iVar5 != 0) goto LAB_0c454dec;
          while( true ) {
            iVar5 = iRam200e1264;
            ExclusiveAccess(0x200e1264);
            if (iRam200e1264 == 0) {
              iRam200e1264 = 1;
            }
            DataMemoryBarrier(0x1b);
            if (iVar5 == 0) break;
            HintYield();
          }
          if (iRam200adfd8 == -1) {
            iRam200adfd8 = iVar2;
          }
          iRam200e1264 = 0;
        }
        uStack_38 = *(undefined4 *)(iVar1 + 0x8c);
        uStack_34 = *(undefined4 *)(iVar1 + 0x90);
        uStack_30 = *(undefined4 *)(iVar1 + 0x94);
        uStack_2c = *(undefined4 *)(iVar1 + 0x98);
        uStack_28 = *(undefined4 *)(iVar1 + 0x9c);
        uStack_24 = *(undefined4 *)(iVar1 + 0xa0);
        uStack_20 = *(undefined4 *)(iVar1 + 0xa4);
        uStack_1c = *(undefined4 *)(iVar1 + 0xa8);
        FUN_0c06870a(&uStack_38);
        iVar2 = FUN_0c06874c(iVar2,1,&uStack_38);
        if (iVar2 == 0) {
          *(undefined4 *)(iVar1 + 0xac) = 2;
          return iVar1;
        }
LAB_0c454dec:
        nfc_app_bridge_sem_timedwait();
        return iVar1;
      }
    }
    FUN_0c070790(iVar1);
  }
  return 0;
}


