// FUN_0c9a4a88 @ 0xc9a4a88  (thumb)

void FUN_0c9a4a88(void)

{
  undefined4 uVar1;
  byte bVar2;
  uint uVar3;
  undefined1 uVar4;
  undefined1 uStack_228;
  undefined1 uStack_227;
  undefined1 uStack_226;
  undefined1 uStack_225;
  undefined1 uStack_224;
  undefined1 uStack_223;
  undefined4 uStack_220;
  undefined2 auStack_120 [134];
  
  uStack_228 = 3;
  bVar2 = bRam2011eb54 - 1;
  uVar3 = (uint)bVar2;
  if (8 < uVar3) {
    return;
  }
  if ((1 << uVar3 & 0x141U) == 0) {
    if ((1 << uVar3 & 0x82U) == 0) {
      if (uVar3 == 3) {
        bRam2011eb54 = bVar2;
        if (cRam2011ebd9 == '\0') {
          switch(uRam2011ebdf._2_1_) {
          case 1:
            uVar1 = 0x15;
            uStack_225 = 0;
            uStack_227 = (undefined1)uRam2011ebdf;
            uStack_226 = uRam2011ebdf._1_1_;
            break;
          case 2:
            uStack_226 = uRam2011ebdf._1_1_;
            uStack_227 = (undefined1)uRam2011ebdf;
            uVar1 = 0x14;
            uStack_225 = 0;
            uStack_228 = 9;
            break;
          case 3:
            uVar1 = 6;
            uStack_227 = (undefined1)uRam2011ebdf;
            break;
          case 4:
            uStack_227 = (undefined1)uRam2011ebdf;
            uVar1 = 7;
            break;
          default:
            goto FUN_0c9a4ae8;
          case 0x10:
            uVar1 = 5;
            uStack_227 = (undefined1)uRam2011ebdf;
            uStack_226 = uRam2011ebdc;
            uStack_225 = uRam2011ebde;
            uStack_224 = uRam2011ebdd;
          }
        }
        else {
          uVar1 = 0x11;
          cRam2011ebd9 = '\0';
          uStack_227 = (undefined1)uRam2011ebdf;
          uStack_226 = 0;
          uStack_224 = 0;
          uStack_223 = 0;
          uRam2011eeec = 0;
          uRam2011eef0 = 0;
          uStack_220 = 0;
        }
        FUN_0c9a5d88(uVar1,&uStack_228,uRam2011ebda);
      }
FUN_0c9a4ae8:
      return;
    }
    if (cRam2011ebb0 != '\0') {
      cRam2011ebb0 = 0;
      FUN_0c9a5d20(1,4);
      return;
    }
    FUN_0c9a7d2c(0x2011ebb4);
    if (1 < bRam2011eb54 - 7) {
      if (bRam2011eb54 == 9) {
        bRam2011eb54 = 3;
        if (uRam2011ebdf._1_2_ != 0x207) {
          uVar4 = 0;
          if (uRam2011ebdf._1_2_ != 0x201) {
            uVar4 = 3;
          }
          auStack_120[0] = CONCAT11(auStack_120[0]._1_1_,uVar4);
          FUN_0c9a5dc0(0x18,auStack_120);
          return;
        }
        auStack_120[0] = 3;
        FUN_0c9a5dc0(0x17,auStack_120);
        return;
      }
      auStack_120[0] = CONCAT11(auStack_120[0]._1_1_,3);
      FUN_0c9a5dc0(10,auStack_120);
    }
  }
  else {
    FUN_0c9a7d2c(0x2011ebb4);
    if (1 < bRam2011eb54 - 7) {
      if (bRam2011eb54 == 9) {
        bRam2011eb54 = 3;
        if (uRam2011ebdf._1_2_ != 0x207) {
          if (uRam2011ebdf._1_2_ == 0x201) {
            uVar4 = 0;
          }
          else {
            uVar4 = 0xb2;
          }
          auStack_120[0] = CONCAT11(auStack_120[0]._1_1_,uVar4);
          FUN_0c9a5dc0(0x18,auStack_120);
          return;
        }
        auStack_120[0] = 0xb2;
        FUN_0c9a5dc0(0x17,auStack_120);
        return;
      }
      auStack_120[0] = CONCAT11(auStack_120[0]._1_1_,0xb2);
      FUN_0c9a5dc0(10,auStack_120);
    }
  }
  FUN_0c9a3474(0xf9);
  bRam2011eb54 = 0;
  return;
}


