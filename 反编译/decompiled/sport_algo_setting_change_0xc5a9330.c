/* sport_algo_setting_change @ 0xc5a9330 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sport_algo_setting_change(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  int *unaff_r5;
  undefined4 *unaff_r7;
  int unaff_r8;
  undefined4 *puVar5;
  undefined4 *unaff_r9;
  int iVar6;
  undefined4 *unaff_r11;
  
  do {
    uVar3 = func_0x0c408b34();
    func_0x0c4c8db4(uVar3,unaff_r9[-1],*(undefined4 *)(_DAT_0c5a9370 + unaff_r4 * 4));
    puVar5 = unaff_r9;
    do {
      uVar3 = func_0x0c408cb4(*(undefined4 *)(*unaff_r5 + unaff_r8 * 4));
      func_0x0c99f520(*unaff_r11,uVar3);
      func_0x0c4c8444(uVar3,uRam0c5a9148,7,4);
      func_0x0c4c9204(uVar3,4);
      if (unaff_r4 == 0) {
        func_0x0c4c8f44(*(undefined4 *)(*unaff_r5 + 8),*(undefined4 *)(*unaff_r5 + 4),0xe,0);
        unaff_r4 = 1;
      }
      else {
        unaff_r4 = unaff_r4 + 1;
        func_0x0c4c8f44(*(undefined4 *)(*unaff_r5 + unaff_r8 * 4),
                        *(undefined4 *)(*unaff_r5 + unaff_r4 * 4),0xe,0);
        if (unaff_r4 == 4) {
          uVar3 = *puRam0c5a8e24;
          func_0x0c130d74(6,uRam0c5a8e44,uRam0c5a8e14,uRam0c5a8e40);
          iVar2 = func_0x0c59e754();
          switch(uVar3) {
          case 8:
            iVar2 = func_0x0c59e768();
            uVar3 = uRam0c5a8e68;
            break;
          case 9:
            uVar3 = func_0x0c408cb4(*(undefined4 *)(*unaff_r5 + 8));
            if (*(char *)(iVar2 + 5) == '\x01') {
              func_0x0c130d74(6,uRam0c5a9378,uRam0c5a9374,uRam0c5a8e40);
              func_0x0c4c92dc(uVar3,1);
            }
            else {
              func_0x0c130d74(6,uRam0c5a8e64,uRam0c5a8e48,uRam0c5a8e40);
              func_0x0c4c856c(uVar3,1);
            }
          default:
            iVar2 = 0;
            goto code_r0x0c5a8d8e;
          case 10:
            iVar2 = func_0x0c59e794();
            uVar3 = uRam0c5a8e60;
            break;
          case 0xb:
            iVar2 = func_0x0c59e7c0();
            uVar3 = uRam0c5a8e4c;
          }
          func_0x0c130d74(6,uVar3,uRam0c5a8e48,uRam0c5a8e40);
          uVar3 = func_0x0c408cb4(*(undefined4 *)(*unaff_r5 + (iVar2 + 2) * 4));
          func_0x0c99f5a0(uVar3,1);
code_r0x0c5a8d8e:
          if ((*unaff_r5 != 0) && (*(int *)(*unaff_r5 + (iVar2 + 2) * 4) != 0)) {
            func_0x0c409288();
          }
          uVar1 = uRam0c5a8e58;
          uVar3 = uRam0c5a8e54;
          uVar4 = *puRam0c5a8e24;
          *puRam0c5a8e50 = 4;
          uVar3 = func_0x0c9814a4(uVar1,uVar3,0,uVar4);
          *puRam0c5a8e5c = uVar3;
          return;
        }
      }
      iVar6 = *unaff_r5;
      uVar3 = func_0x0c408568(*unaff_r7);
      iVar2 = *unaff_r5;
      unaff_r8 = unaff_r4 + 2;
      *(undefined4 *)(iVar6 + unaff_r8 * 4) = uVar3;
      unaff_r9 = puVar5 + 1;
      func_0x0c4085b4(*(undefined4 *)(iVar2 + unaff_r8 * 4),0,*puVar5,0);
      func_0x0c408d34(*(undefined4 *)(*unaff_r5 + unaff_r8 * 4),0);
      puVar5 = unaff_r9;
    } while (*(char *)unaff_r7[1] == '\0');
  } while( true );
}

