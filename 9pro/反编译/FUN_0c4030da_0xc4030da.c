// FUN_0c4030da @ 0xc4030da  (thumb)

void FUN_0c4030da(uint param_1,int param_2,uint param_3,uint param_4,undefined4 param_5,int param_6)

{
  byte *pbVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  uint uVar3;
  int unaff_r7;
  int unaff_r8;
  byte *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  int in_r12;
  int in_lr;
  undefined4 in_s15;
  
  do {
    *(undefined4 *)(unaff_r4 + (param_2 + 0x2ee) * 4 + 4) = in_s15;
    *(char *)(in_r12 + unaff_r10 + 0xc9d) = *(char *)(unaff_r10 + param_3 + 0xc9d) + -0x7d;
    param_3 = param_3 + 1 & 0xff;
LAB_0c4030fa:
    if (param_6 <= (int)param_3) {
      uVar3 = param_1 - param_4 & 0xff;
      iVar2 = ((param_4 - param_1) + 0xf & 0xff) << 2;
      if (0xf < uVar3) {
        iVar2 = 0;
      }
      func_0x0c4349c0(unaff_r4 + ((unaff_r11 - unaff_r5) + 0x2ef + uVar3) * 4,0,iVar2);
      func_0x0c4349c0((unaff_r11 - unaff_r5) + 0xc9d + uVar3 + unaff_r4,0);
      iVar2 = unaff_r7;
      while( true ) {
        unaff_r5 = unaff_r5 + 1;
        *unaff_r9 = (byte)uVar3;
        unaff_r8 = unaff_r8 + 0x3c;
        unaff_r7 = iVar2 + 0xf;
        if (unaff_r5 == 3) break;
        unaff_r9 = unaff_r9 + 1;
        param_1 = (uint)*unaff_r9;
        if (param_1 == 0) break;
        unaff_r6 = 0;
        pbVar1 = (byte *)(iVar2 + 0xe);
        do {
          pbVar1 = pbVar1 + 1;
          param_3 = unaff_r6 & 0xff;
          if (0x7d < *pbVar1) {
            param_6 = param_1 + unaff_r6;
            in_lr = unaff_r5 * 0xf;
            unaff_r11 = unaff_r5 * 0x10;
            unaff_r10 = unaff_r4 + in_lr;
            param_4 = param_3;
            goto LAB_0c4030fa;
          }
          unaff_r6 = unaff_r6 + 1;
        } while (unaff_r6 != 0xf);
        func_0x0c4349c0(unaff_r8,0,0x3c);
        func_0x0c4349c0(unaff_r7,0,0xf);
        uVar3 = 0;
        iVar2 = unaff_r7;
      }
      *(undefined1 *)(unaff_r4 + 0xcd0) = 0x7d;
      return;
    }
    in_s15 = *(undefined4 *)(unaff_r4 + (in_lr + param_3 + 0x2ee) * 4 + 4);
    in_r12 = param_3 - unaff_r6;
    param_2 = in_lr + in_r12;
  } while( true );
}


