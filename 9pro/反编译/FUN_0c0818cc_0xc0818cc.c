//  @ 0xc0818cc  (thumb)

uint FUN_0c0818cc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int unaff_r5;
  int unaff_r7;
  uint unaff_r8;
  int iVar3;
  code *pcVar4;
  
  *(char *)(unaff_r7 + 0x1c) = (char)unaff_r8;
  uVar1 = func_0x0c2fe1f4(*(undefined4 *)(unaff_r7 + 0x10),param_2,param_3,0);
  if ((int)uVar1 < 0) {
    iVar2 = *(int *)(unaff_r7 + 8);
    pcVar4 = *(code **)(iVar2 + 0x14);
    nfc_app_bridge_sem_timedwait();
    (*pcVar4)(iVar2,0x2c5ea2c5,0x2c5ea25c,0x2c5e8ce8);
  }
  else {
    iVar2 = FUN_0c071170(*(undefined2 *)(unaff_r7 + 0x1e));
    if (iVar2 != 0) {
      while( true ) {
        if ((*(char *)(unaff_r7 + 0x1c) != '\0') || (*(uint *)(unaff_r7 + 0x14) <= unaff_r8))
        goto LAB_0c081938;
        uVar1 = FUN_0c07baa8(unaff_r7 + 8);
        if ((int)uVar1 < 0) goto LAB_0c0819c6;
        uVar1 = func_0x0c2ff458(*(undefined4 *)(unaff_r7 + 0x10),iVar2,
                                *(undefined2 *)(unaff_r7 + 0x20));
        if (uVar1 != *(ushort *)(unaff_r7 + 0x20)) break;
        iVar3 = FUN_0c06674e(*(undefined4 *)(unaff_r7 + 0x24),iVar2,uVar1);
        if (iVar3 != 0) {
          (**(code **)(*(int *)(unaff_r7 + 8) + 0x18))(*(int *)(unaff_r7 + 8),0x2c5e8dd5,unaff_r8);
          uVar1 = 0;
          while( true ) {
            iVar3 = *(int *)(unaff_r7 + 8);
            if ((int)(uint)*(ushort *)(unaff_r7 + 0x20) <= (int)uVar1) break;
            if ((uVar1 & 0xf) == 0) {
              (**(code **)(iVar3 + 0x18))(iVar3,0x2c62929c);
            }
            (**(code **)(*(int *)(unaff_r7 + 8) + 0x18))
                      (*(int *)(unaff_r7 + 8),0x2c68e3f0,
                       *(undefined1 *)(*(int *)(unaff_r7 + 0x24) + uVar1));
            uVar1 = uVar1 + 1;
          }
          (**(code **)(iVar3 + 0x18))(iVar3,0x2c5e8de6,unaff_r8);
          uVar1 = 0;
          while( true ) {
            iVar3 = *(int *)(unaff_r7 + 8);
            if ((int)(uint)*(ushort *)(unaff_r7 + 0x20) <= (int)uVar1) break;
            if ((uVar1 & 0xf) == 0) {
              (**(code **)(iVar3 + 0x18))(iVar3,0x2c62929c);
            }
            (**(code **)(*(int *)(unaff_r7 + 8) + 0x18))
                      (*(int *)(unaff_r7 + 8),0x2c68e3f0,*(undefined1 *)(iVar2 + uVar1));
            uVar1 = uVar1 + 1;
          }
          (**(code **)(iVar3 + 0x18))(iVar3,0x2c62929c);
          uVar1 = 0xffffffff;
LAB_0c0819c6:
          (**(code **)(*(int *)(unaff_r7 + 8) + 0x14))
                    (*(int *)(unaff_r7 + 8),0x2c5ea2c5,0x2c5ea25c,0x2c5e8df9);
LAB_0c081938:
          FUN_0c070790(iVar2);
          goto LAB_0c0818bc;
        }
        unaff_r8 = unaff_r8 + 1;
      }
      iVar3 = *(int *)(unaff_r7 + 8);
      pcVar4 = *(code **)(iVar3 + 0x14);
      nfc_app_bridge_sem_timedwait();
      (*pcVar4)(iVar3,0x2c5ea2c5,0x2c5ea25c,0x2c654db4);
      if ((int)uVar1 < 0) goto LAB_0c0819c6;
      goto LAB_0c081938;
    }
    uVar1 = 0xffffffff;
  }
LAB_0c0818bc:
  func_0x0c2fdba4(*(undefined4 *)(unaff_r7 + 0x10));
  func_0x0c2fdba4(*(undefined4 *)(unaff_r7 + 0xc));
  FUN_0c070790(*(undefined4 *)(unaff_r7 + 0x24));
  FUN_0c07bbb2();
  if (unaff_r5 != 0) {
    FUN_0c07bbb2();
  }
  return uVar1;
}


