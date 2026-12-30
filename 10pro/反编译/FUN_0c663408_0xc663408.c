// FUN_0c663408 @ 0xc663408  (thumb)

void FUN_0c663408(int param_1,undefined1 *param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  undefined4 auStack_3c [10];
  
  if (param_1 == 7) {
    uRam20127c56 = uRam20127c56 & 0xffdf;
    FUN_0c66ce8c(&UNK_0c722a05);
    iVar2 = (**(code **)(iRam201287f8 + 0x34))();
    if (iVar2 != 1) {
      FUN_0c663000(0);
      return;
    }
  }
  else {
    uVar1 = uRam20127c56 & 8;
    if (param_1 == 8) {
      uRam20127c56 = uRam20127c56 & 0xffbf;
      battery_touch_palm(0x20127d34);
      uVar3 = (uint)uRam20127c56;
      if ((int)(uVar3 << 0x1a) < 0) {
        iVar2 = (**(code **)(iRam201287f8 + 0x34))();
        if (iVar2 != 1) {
          return;
        }
        uRam20127c56 = uRam20127c56 & 0xffdf;
        FUN_0c66ce8c(&UNK_0c722a05);
        uVar3 = (uint)uRam20127c56;
      }
      if (-1 < (int)(uVar3 << 0x1c)) {
        if (((uRam20127c5e < 2) &&
            (iVar2 = (uint)uRam20127c5e * 0x14, *(char *)(iVar2 + 0x20127c64) != '\0')) &&
           (pcVar4 = *(code **)(iVar2 + 0x20127c68), pcVar4 != (code *)0x0)) {
          (*pcVar4)(2,param_2);
        }
        uRam20127c59 = 0xff000000;
        uRam20127c5e = 0xffff;
        uRam20127d50 = uRam20127d50 & 0xff;
      }
      FUN_0c663000(0);
      if ((uVar1 != 0) && ((int)((uint)uRam20127c56 << 0x1c) < 0)) {
        uRam20127c56 = uRam20127c56 & 0xfff7;
        if ((char)uRam20127d50 != '\0') {
          uRam20127d50 = 0x100;
          auStack_3c[0] = uRam2cd50098;
          auStack_3c[1] = uRam2cd5009c;
          auStack_3c[2] = uRam2cd500a0;
          auStack_3c[3] = uRam2cd500a4;
          auStack_3c[4] = uRam2cd500a8;
          auStack_3c[5] = uRam2cd500ac;
          auStack_3c[6] = uRam2cd500b0;
          auStack_3c[7] = uRam2cd500b4;
          auStack_3c[8] = uRam2cd500b8;
          if (bRam20127c58 < 9) {
            (*(code *)auStack_3c[bRam20127c58])(6,0x20127d52);
          }
        }
      }
    }
    else if (param_1 == 6) {
      if (uRam20127c59._3_1_ == -0x80) {
        uRam20127d50 = CONCAT11(uRam20127d50._1_1_,1);
        uRam20127d52 = *param_2;
        FUN_0c663050();
      }
      else if ((uRam20127c56 & 8) == 0) {
        FUN_0c663050(*param_2);
      }
      else {
        uRam20127d50 = CONCAT11(uRam20127d50._1_1_,1);
        uRam20127d52 = *param_2;
      }
    }
  }
  return;
}


