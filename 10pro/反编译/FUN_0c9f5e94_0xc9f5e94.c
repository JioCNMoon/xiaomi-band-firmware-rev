// FUN_0c9f5e94 @ 0xc9f5e94  (thumb)

void FUN_0c9f5e94(undefined4 param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int unaff_r4;
  int iVar3;
  ushort *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int iVar4;
  int unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  
  do {
    iVar2 = func_0x0ca00a48(param_1,param_2);
    unaff_r4 = unaff_r4 + 0x84;
    if (iVar2 == 0) {
      if (unaff_r8 == unaff_r11) goto LAB_0c9f5fcc;
      while( true ) {
        unaff_r9 = *(int *)(unaff_r9 + 4);
        if (unaff_r9 == 0x200eb970) {
          FUN_0c9f53d4(0x200eb970);
          for (iVar2 = iRam200eb97c; iVar2 != 0x200eb978; iVar2 = *(int *)(iVar2 + 4)) {
            FUN_0c130d20(6,0x2ccbc8d8,0x2cbf5f50,0x2cdc24a0);
            FUN_0c9f528c(0x200eb970,iVar2 + 8);
          }
          iVar2 = iRam200eb95c;
          if (*unaff_r5 != 0) {
            iVar4 = 0;
            *(undefined4 *)(unaff_r7 + 4) = 0;
            do {
              iVar3 = *(int *)(unaff_r5 + 2);
              iVar2 = *(int *)(unaff_r7 + 4);
              if (*(char *)(iVar3 + iVar2) == '\b') {
                FUN_0c130d20(6,0x2ccbc8fc,0x2cbf5f50,0x2cdc24a0);
              }
              else {
                func_0x0ca00c08(unaff_r7 + 8,0,0x220);
                FUN_0c9f5838(unaff_r7 + 8,iVar3 + iVar2);
                FUN_0c9f528c(0x200eb970,unaff_r7 + 8);
                if (*(char *)(unaff_r7 + 0x10a) == '\b') {
                  FUN_0c130d20(6,0x2ccbc938,0x2cbf5f50,0x2cdc24a0);
                  iVar2 = FUN_0c9f555c(unaff_r7 + 0x1e4);
                  if (iVar2 == 0) {
                    FUN_0c9f4d04(unaff_r7 + 8);
                  }
                }
                else {
                  FUN_0c130d20(6,0x2ccbc83c,0x2cbf5f50,0x2cdc24a0);
                }
              }
              uVar1 = *unaff_r5;
              iVar4 = iVar4 + 1;
              *(int *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 4) + 0x84;
              iVar2 = iRam200eb95c;
            } while (iVar4 < (int)(uint)uVar1);
          }
          do {
            if (iVar2 == 0x200eb958) {
              return;
            }
            while (*(code **)(iVar2 + 0x48) == (code *)0x0) {
              iVar2 = *(int *)(iVar2 + 4);
              if (iVar2 == 0x200eb958) {
                return;
              }
            }
            (**(code **)(iVar2 + 0x48))(uRam20141111,0x200eb970);
            iVar2 = *(int *)(iVar2 + 4);
          } while( true );
        }
        unaff_r8 = (uint)*unaff_r5;
        if (unaff_r8 != 0) break;
LAB_0c9f5fcc:
        iVar2 = *(int *)(unaff_r10 + 4);
        if (iVar2 != unaff_r10) {
          do {
            iVar4 = func_0x0ca00a48(iVar2 + 0x48,unaff_r9 + 8);
            if ((iVar4 == 0) && (*(code **)(iVar2 + 0x88) != (code *)0x0)) {
              (**(code **)(iVar2 + 0x88))(0,unaff_r9);
            }
            iVar2 = *(int *)(iVar2 + 4);
          } while (iVar2 != unaff_r10);
        }
      }
      unaff_r11 = 0;
      unaff_r4 = *(int *)(unaff_r5 + 2);
      param_2 = unaff_r9 + 8;
    }
    else {
      unaff_r11 = unaff_r11 + 1;
      param_2 = unaff_r6;
      if (unaff_r11 == unaff_r8) goto LAB_0c9f5fcc;
    }
    param_1 = *(undefined4 *)(unaff_r4 + 4);
    unaff_r6 = param_2;
  } while( true );
}


