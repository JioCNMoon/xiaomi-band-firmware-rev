// FUN_0c207060 @ 0xc207060  (thumb)

int FUN_0c207060(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r6;
  undefined4 *unaff_r7;
  int in_r12;
  uint in_lr;
  
  uVar3 = uRam2c69666c;
  uVar2 = uRam2c696668;
  uVar1 = uRam2c696664;
  do {
    unaff_r6 = unaff_r6 + 0x16d;
    while( true ) {
      param_4 = param_4 + 1;
      if ((int)in_lr <= (int)param_4) {
        unaff_r7[0xd] = uRam2c696660;
        unaff_r7[0xe] = uVar1;
        unaff_r7[0xf] = uVar2;
        unaff_r7[0x10] = uVar3;
        uVar3 = uRam2c69667c;
        uVar2 = uRam2c696678;
        uVar1 = uRam2c696674;
        unaff_r7[0x11] = uRam2c696670;
        unaff_r7[0x12] = uVar1;
        unaff_r7[0x13] = uVar2;
        unaff_r7[0x14] = uVar3;
        uVar3 = uRam2c69668c;
        uVar2 = uRam2c696688;
        uVar1 = uRam2c696684;
        unaff_r7[0x15] = uRam2c696680;
        unaff_r7[0x16] = uVar1;
        unaff_r7[0x17] = uVar2;
        unaff_r7[0x18] = uVar3;
        unaff_r7[0x19] = uRam2c696690;
        uVar3 = uRam2c6966a0;
        uVar2 = uRam2c69669c;
        uVar1 = uRam2c696698;
        *unaff_r7 = uRam2c696694;
        unaff_r7[1] = uVar1;
        unaff_r7[2] = uVar2;
        unaff_r7[3] = uVar3;
        uVar3 = uRam2c6966b0;
        uVar2 = uRam2c6966ac;
        uVar1 = uRam2c6966a8;
        unaff_r7[4] = uRam2c6966a4;
        unaff_r7[5] = uVar1;
        unaff_r7[6] = uVar2;
        unaff_r7[7] = uVar3;
        uVar3 = uRam2c6966c0;
        uVar2 = uRam2c6966bc;
        uVar1 = uRam2c6966b8;
        unaff_r7[8] = uRam2c6966b4;
        unaff_r7[9] = uVar1;
        unaff_r7[10] = uVar2;
        unaff_r7[0xb] = uVar3;
        unaff_r7[0xc] = uRam2c6966c4;
        if ((((in_lr & 3) == 0) && (in_lr != ((int)in_lr / 100) * 100)) ||
           (in_lr == ((int)in_lr / 400) * 400)) {
          iVar4 = unaff_r7[in_r12 + 0xc];
        }
        else {
          iVar4 = unaff_r7[in_r12 + -1];
        }
        return iVar4 + unaff_r6;
      }
      if ((((param_4 & 3) != 0) || (param_4 == param_1 * ((int)param_4 / param_1))) &&
         (param_4 != param_2 * ((int)param_4 / param_2))) break;
      unaff_r6 = unaff_r6 + 0x16e;
    }
  } while( true );
}


