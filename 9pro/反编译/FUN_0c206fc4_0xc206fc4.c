// FUN_0c206fc4 @ 0xc206fc4  (thumb)

int FUN_0c206fc4(uint param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int aiStack_80 [4];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int aiStack_4c [4];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  param_3 = param_3 + -1;
  for (uVar2 = 2000; (int)uVar2 < (int)param_1; uVar2 = uVar2 + 1) {
    if ((((uVar2 & 3) == 0) && (uVar2 != ((int)uVar2 / 100) * 100)) ||
       (uVar2 == ((int)uVar2 / 400) * 400)) {
      param_3 = param_3 + 0x16e;
    }
    else {
      param_3 = param_3 + 0x16d;
    }
  }
  aiStack_4c[0] = iRam2c696660;
  aiStack_4c[1] = uRam2c696664;
  aiStack_4c[2] = uRam2c696668;
  aiStack_4c[3] = uRam2c69666c;
  uStack_3c = uRam2c696670;
  uStack_38 = uRam2c696674;
  uStack_34 = uRam2c696678;
  uStack_30 = uRam2c69667c;
  uStack_2c = uRam2c696680;
  uStack_28 = uRam2c696684;
  uStack_24 = uRam2c696688;
  uStack_20 = uRam2c69668c;
  uStack_1c = uRam2c696690;
  aiStack_80[0] = iRam2c696694;
  aiStack_80[1] = uRam2c696698;
  aiStack_80[2] = uRam2c69669c;
  aiStack_80[3] = uRam2c6966a0;
  uStack_70 = uRam2c6966a4;
  uStack_6c = uRam2c6966a8;
  uStack_68 = uRam2c6966ac;
  uStack_64 = uRam2c6966b0;
  uStack_60 = uRam2c6966b4;
  uStack_5c = uRam2c6966b8;
  uStack_58 = uRam2c6966bc;
  uStack_54 = uRam2c6966c0;
  uStack_50 = uRam2c6966c4;
  if ((((param_1 & 3) == 0) && (param_1 != ((int)param_1 / 100) * 100)) ||
     (param_1 == ((int)param_1 / 400) * 400)) {
    iVar1 = aiStack_4c[param_2 + -1];
  }
  else {
    iVar1 = aiStack_80[param_2 + -1];
  }
  return iVar1 + param_3;
}


