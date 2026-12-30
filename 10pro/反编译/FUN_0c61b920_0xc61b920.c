// FUN_0c61b920 @ 0xc61b920  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c61b920(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  uint unaff_r5;
  undefined4 uVar4;
  int unaff_r7;
  undefined1 *unaff_r8;
  int unaff_r10;
  undefined1 in_ZR;
  undefined1 in_CY;
  undefined8 uVar5;
  
  do {
    if (!(bool)in_CY || (bool)in_ZR) {
      if ((int)((unaff_r5 >> (param_4 & 0xff)) << 0x1f) < 0) goto LAB_0c61b92a;
      if (param_3 == 0x112) {
        FUN_0c61a524();
LAB_0c61b92a:
        iVar3 = *(int *)(unaff_r4 + 4);
        *(int *)(*(int *)(unaff_r7 + 0x18) + 0x2c) = iVar3;
        if (*(int *)(unaff_r4 + 0x10) != 0x106) {
          if (iVar3 == unaff_r10) {
            uVar1 = FUN_0c619dec();
            FUN_0c61865c(uVar1,0x2cc05334);
            FUN_0c619dec();
            uVar5 = FUN_0c619dec();
            *(undefined2 *)((int)uVar5 + (int)((ulonglong)uVar5 >> 0x20)) = 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          uVar4 = *(undefined4 *)(unaff_r4 + 0x34);
          uVar1 = FUN_0c616d18();
          uVar2 = FUN_0c616d18();
          FUN_0c619a44(uVar4,0x2cc05278,uVar1,uVar2);
          FUN_0c61865c();
        }
        FUN_0c618728();
        iVar3 = *(int *)(*(int *)(unaff_r4 + 0x30) + 4);
        uVar1 = FUN_0c60dc14(iVar3,0x4f,0,*(int *)(iVar3 + 0x20) + -1);
        *(undefined4 *)(unaff_r8 + 0x10) = 0xffffffff;
        *(undefined4 *)(unaff_r8 + 0x14) = 0xffffffff;
        *(undefined4 *)(unaff_r8 + 8) = uVar1;
        *unaff_r8 = 0x11;
        FUN_0c60e6d4(iVar3);
        FUN_0c61a420();
        return;
      }
    }
    FUN_0c61a524();
    param_3 = *(int *)(unaff_r4 + 0x10);
    param_4 = param_3 - 0x104;
    in_CY = 0x1c < param_4;
    in_ZR = param_4 == 0x1d;
  } while( true );
}


