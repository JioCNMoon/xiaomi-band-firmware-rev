// FUN_0c0edad8 @ 0xc0edad8  (thumb)

void FUN_0c0edad8(int param_1,int param_2,undefined1 param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  undefined1 *unaff_r9;
  undefined2 unaff_r10;
  int unaff_r11;
  int in_lr;
  
  do {
    *(undefined1 *)(param_1 + param_2 * 4) = param_3;
    *(short *)(param_4 + param_2 * 4) = (short)*(undefined4 *)(in_lr + 0x14);
    param_2 = param_2 + 1;
    while ((int)(uint)(byte)unaff_r9[4] <= param_2) {
      *(int *)(unaff_r9 + 8) = param_1;
      unaff_r5 = unaff_r5 + 1;
      if ((int)(uint)*(byte *)(unaff_r4 + 0x58) <= unaff_r5) {
        *(undefined1 *)(unaff_r7 + 3) = 0;
        *(undefined2 *)((int)unaff_r7 + 0xe) = unaff_r10;
        *(char *)(unaff_r7 + 4) = (char)unaff_r5;
        unaff_r7[5] = unaff_r6;
        FUN_0c4cd6c8(1,unaff_r7 + 3);
LAB_0c0edaae:
        for (; unaff_r11 != unaff_r5 * 0xc + unaff_r6; unaff_r11 = unaff_r11 + 0xc) {
          if (*(int *)(unaff_r11 + 8) != 0) {
            FUN_0c070790();
          }
        }
        FUN_0c070790();
        iVar2 = FUN_0c0e8792();
        if (iVar2 == 0) {
          FUN_0c06b0e8(6,0x2c642c13,0x2c7439c5,0x2c64602c);
          notification_switch_load();
        }
        else {
          FUN_0c06b0e8(6,0x2c643855,0x2c7439c5,0x2c64602c);
          miwear_unlock_add_cancel_by_hdl();
        }
        return;
      }
      unaff_r9[0xc] = 0;
      *(undefined2 *)(unaff_r9 + 0xe) = 0;
      iVar2 = *(int *)(unaff_r4 + 0x5c);
      unaff_r7[1] = unaff_r5 * 0x18;
      bVar1 = *(byte *)(iVar2 + unaff_r5 * 0x18 + 0x10);
      unaff_r9[0x10] = bVar1;
      param_1 = FUN_0c07112c((uint)bVar1 << 2);
      if (param_1 == 0) {
        FUN_0c06b0e8(3,0x2c643833,0x2c7439c5,0x2c645f50);
        goto LAB_0c0edaae;
      }
      *unaff_r7 = param_1 + 2;
      unaff_r9 = unaff_r9 + 0xc;
      param_2 = 0;
    }
    iVar2 = *(int *)(*(int *)(unaff_r4 + 0x5c) + unaff_r7[1] + 0x14);
    param_4 = *unaff_r7;
    in_lr = iVar2 + param_2 * 0x44;
    param_3 = *(undefined1 *)(iVar2 + param_2 * 0x44);
  } while( true );
}


