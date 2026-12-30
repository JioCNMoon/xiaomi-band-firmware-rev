// FUN_0c1e6e00 @ 0xc1e6e00  (thumb)

void FUN_0c1e6e00(int param_1,int param_2,byte *param_3)

{
  int iVar1;
  undefined4 *unaff_r4;
  undefined4 *puVar2;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined1 unaff_r10;
  byte bVar3;
  int in_r12;
  int in_lr;
  
  do {
    puVar2 = unaff_r4 + 1;
    if (unaff_r6 <= param_2) {
      FUN_0c1e6ba8();
      return;
    }
    if (unaff_r8 == 0) {
      *(char *)((int)unaff_r4 + 6) = (char)*(undefined4 *)(unaff_r7 + 8);
      iVar1 = param_2;
      if (unaff_r6 != 0x100) {
        iVar1 = param_2 * 0x11;
      }
      bVar3 = (byte)iVar1;
      *(char *)((int)unaff_r4 + 5) = (char)*(undefined4 *)(unaff_r7 + 4);
      *(undefined1 *)puVar2 = unaff_r10;
LAB_0c1e6e48:
      *(byte *)((int)unaff_r4 + 7) = bVar3;
    }
    else {
      if (param_3[7] != 0) {
        iVar1 = *(int *)(unaff_r7 + 0xc);
        *(char *)((int)unaff_r4 + 6) =
             (char)(param_1 * ((uint)param_3[6] * unaff_r5 + in_r12) >> 0x17);
        *(char *)((int)unaff_r4 + 5) =
             (char)(param_1 * ((uint)param_3[5] * unaff_r5 + in_lr) >> 0x17);
        *(char *)puVar2 = (char)(param_1 * ((uint)param_3[4] * unaff_r5 + iVar1) >> 0x17);
        bVar3 = param_3[7];
        goto LAB_0c1e6e48;
      }
      *puVar2 = 0;
    }
    param_2 = param_2 + 1;
    param_3 = param_3 + 4;
    unaff_r4 = puVar2;
  } while( true );
}


