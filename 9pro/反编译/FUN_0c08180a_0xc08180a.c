//  @ 0xc08180a  (thumb)

uint FUN_0c08180a(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  uint uVar4;
  int unaff_r5;
  int unaff_r7;
  code *pcVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  uint uStack00000000;
  
  uStack00000000 = param_4;
  uVar8 = func_0x0c2fe1f4(param_1,param_2,param_2 * param_3);
  uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
  if ((int)uVar8 + 1 < 0 == SCARRY4((int)uVar8,1)) {
    uVar6 = 0;
    while ((*(char *)(unaff_r7 + 0x1c) == '\0' && (uVar6 < *(uint *)(unaff_r7 + 0x14)))) {
      uVar8 = FUN_0c07baa8(unaff_r7 + 8);
      uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
      uVar4 = (uint)uVar8;
      if ((int)uVar4 < 0) goto LAB_0c0816b6;
      if (*(char *)(unaff_r7 + 0x1c) == '\0') {
        iVar3 = *(int *)(unaff_r7 + 0x24);
        uVar4 = 0;
        do {
          uVar8 = func_0x0c2ff0fc(*(undefined4 *)(unaff_r7 + 0x10),iVar3,
                                  *(ushort *)(unaff_r7 + 0x20) - uVar4);
          uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
          iVar7 = (int)uVar8;
          if (iVar7 < 0) {
            uStack00000000 = -iVar7;
            (**(code **)(*(int *)(unaff_r7 + 8) + 0x14))
                      (*(int *)(unaff_r7 + 8),0x2c5ea2c5,0x2c5ea25c,0x2c7aaa3b);
            goto LAB_0c08182c;
          }
          iVar3 = iVar3 + iVar7;
          uVar4 = uVar4 + iVar7 & 0xffff;
        } while (uVar4 < *(ushort *)(unaff_r7 + 0x20));
        uVar6 = uVar6 + 1;
      }
    }
    uVar4 = (uint)*(byte *)(unaff_r7 + 0x1d);
    if (uVar4 == 0) goto LAB_0c0816b6;
    iVar3 = *(int *)(unaff_r7 + 0x18);
    if (iVar3 != 0) {
      iVar3 = (uint)*(ushort *)(unaff_r7 + 0x1e) * iVar3;
    }
    uVar6 = 0;
    uStack00000000 = 0;
    uVar8 = func_0x0c2fe1f4(*(undefined4 *)(unaff_r7 + 0xc),uVar2,iVar3,0);
    uVar4 = (uint)uVar8;
    if (-1 < (int)uVar4) {
      uStack00000000 = 0;
      *(undefined1 *)(unaff_r7 + 0x1c) = 0;
      uVar4 = func_0x0c2fe1f4(*(undefined4 *)(unaff_r7 + 0x10),(int)((ulonglong)uVar8 >> 0x20),0,0);
      if (-1 < (int)uVar4) {
        iVar3 = FUN_0c071170(*(undefined2 *)(unaff_r7 + 0x1e));
        if (iVar3 != 0) {
          while( true ) {
            if ((*(char *)(unaff_r7 + 0x1c) != '\0') || (*(uint *)(unaff_r7 + 0x14) <= uVar6))
            goto LAB_0c081938;
            uVar4 = FUN_0c07baa8(unaff_r7 + 8);
            if ((int)uVar4 < 0) goto LAB_0c0819c6;
            uVar4 = func_0x0c2ff458(*(undefined4 *)(unaff_r7 + 0x10),iVar3,
                                    *(undefined2 *)(unaff_r7 + 0x20));
            if (uVar4 != *(ushort *)(unaff_r7 + 0x20)) break;
            iVar7 = FUN_0c06674e(*(undefined4 *)(unaff_r7 + 0x24),iVar3,uVar4);
            if (iVar7 != 0) {
              (**(code **)(*(int *)(unaff_r7 + 8) + 0x18))(*(int *)(unaff_r7 + 8),0x2c5e8dd5,uVar6);
              uVar4 = 0;
              while( true ) {
                iVar7 = *(int *)(unaff_r7 + 8);
                if ((int)(uint)*(ushort *)(unaff_r7 + 0x20) <= (int)uVar4) break;
                if ((uVar4 & 0xf) == 0) {
                  (**(code **)(iVar7 + 0x18))(iVar7,0x2c62929c);
                }
                (**(code **)(*(int *)(unaff_r7 + 8) + 0x18))
                          (*(int *)(unaff_r7 + 8),0x2c68e3f0,
                           *(undefined1 *)(*(int *)(unaff_r7 + 0x24) + uVar4));
                uVar4 = uVar4 + 1;
              }
              (**(code **)(iVar7 + 0x18))(iVar7,0x2c5e8de6,uVar6);
              uVar6 = 0;
              while( true ) {
                iVar7 = *(int *)(unaff_r7 + 8);
                if ((int)(uint)*(ushort *)(unaff_r7 + 0x20) <= (int)uVar6) break;
                if ((uVar6 & 0xf) == 0) {
                  (**(code **)(iVar7 + 0x18))(iVar7,0x2c62929c);
                }
                (**(code **)(*(int *)(unaff_r7 + 8) + 0x18))
                          (*(int *)(unaff_r7 + 8),0x2c68e3f0,*(undefined1 *)(iVar3 + uVar6));
                uVar6 = uVar6 + 1;
              }
              (**(code **)(iVar7 + 0x18))(iVar7,0x2c62929c);
              uVar4 = 0xffffffff;
LAB_0c0819c6:
              uStack00000000 = uVar4;
              (**(code **)(*(int *)(unaff_r7 + 8) + 0x14))
                        (*(int *)(unaff_r7 + 8),0x2c5ea2c5,0x2c5ea25c,0x2c5e8df9);
LAB_0c081938:
              FUN_0c070790(iVar3);
              goto LAB_0c0816b6;
            }
            uVar6 = uVar6 + 1;
          }
          iVar7 = *(int *)(unaff_r7 + 8);
          pcVar5 = *(code **)(iVar7 + 0x14);
          puVar1 = (uint *)nfc_app_bridge_sem_timedwait();
          uStack00000000 = *puVar1;
          (*pcVar5)(iVar7,0x2c5ea2c5,0x2c5ea25c,0x2c654db4);
          if ((int)uVar4 < 0) goto LAB_0c0819c6;
          goto LAB_0c081938;
        }
        goto LAB_0c08182c;
      }
    }
    iVar3 = *(int *)(unaff_r7 + 8);
    pcVar5 = *(code **)(iVar3 + 0x14);
    puVar1 = (uint *)nfc_app_bridge_sem_timedwait();
    uStack00000000 = *puVar1;
    (*pcVar5)(iVar3,0x2c5ea2c5,0x2c5ea25c,0x2c5e8ce8);
  }
  else {
    pcVar5 = *(code **)(unaff_r4 + 0x14);
    puVar1 = (uint *)nfc_app_bridge_sem_timedwait();
    uStack00000000 = *puVar1;
    (*pcVar5)();
LAB_0c08182c:
    uVar4 = 0xffffffff;
  }
LAB_0c0816b6:
  func_0x0c2fdba4(*(undefined4 *)(unaff_r7 + 0x10));
  func_0x0c2fdba4(*(undefined4 *)(unaff_r7 + 0xc));
  FUN_0c070790(*(undefined4 *)(unaff_r7 + 0x24));
  FUN_0c07bbb2();
  if (unaff_r5 != 0) {
    FUN_0c07bbb2();
  }
  return uVar4;
}


