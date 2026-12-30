// FUN_0c9905b4 @ 0xc9905b4  (thumb)

void FUN_0c9905b4(void)

{
  undefined2 uVar1;
  undefined4 uVar2;
  uint unaff_r4;
  int iVar3;
  int unaff_r5;
  int unaff_r6;
  undefined2 unaff_r8;
  int iVar4;
  int unaff_r9;
  undefined4 unaff_r10;
  int unaff_r11;
  
  do {
    aod_alarm_cb();
    do {
      unaff_r4 = unaff_r4 + 1;
      if ((uint)*(ushort *)(unaff_r5 + 100) <= (unaff_r4 & 0xffff)) {
        func_0x0ca008d0(*(int *)(unaff_r5 + 0x68));
        *(undefined4 *)(unaff_r5 + 0x68) = unaff_r10;
        *(undefined2 *)(unaff_r5 + 100) = unaff_r8;
        func_0x0ca00ec0();
        iVar3 = 0;
        do {
          iVar4 = *(int *)(unaff_r5 + 0x68);
          if (*(int *)(unaff_r6 + iVar3) == 0) {
            *(undefined4 *)(iVar4 + iVar3) = 0;
          }
          else {
            uVar2 = FUN_0c1306b4();
            *(undefined4 *)(iVar4 + iVar3) = uVar2;
          }
          iVar3 = iVar3 + 0x2c;
        } while (unaff_r9 != iVar3);
        iVar3 = *(int *)(unaff_r5 + 0x68);
        if ((int)((uint)*(byte *)(unaff_r6 + 0x28) << 0x1f) < 0) {
          uVar1 = *(undefined2 *)(iVar3 + 10);
        }
        else {
          uVar1 = *(undefined2 *)(iVar3 + 8);
        }
        if (*(code **)(iVar3 + 0x20) == (code *)0x0) {
          FUN_0c9901f4();
          return;
        }
        iVar3 = (**(code **)(iVar3 + 0x20))(uVar1,*(undefined4 *)(iVar3 + 0x24));
        if (iVar3 == 0) {
          return;
        }
        func_0x0ca00230();
        return;
      }
    } while (*(int *)(*(int *)(unaff_r5 + 0x68) + unaff_r11 * unaff_r4) == 0);
  } while( true );
}


