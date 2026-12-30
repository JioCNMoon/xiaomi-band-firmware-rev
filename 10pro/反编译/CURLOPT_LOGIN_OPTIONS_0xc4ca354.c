// CURLOPT_LOGIN_OPTIONS @ 0xc4ca354  (thumb)

uint CURLOPT_LOGIN_OPTIONS(uint param_1)

{
  undefined1 uVar1;
  uint uVar2;
  float fVar4;
  uint uVar3;
  
  uVar2 = FUN_0c4ba58c(7);
  if (uVar2 != 0) {
    if (param_1 < 0x35) {
      uVar1 = *(undefined1 *)(param_1 + 0x2cd277c0);
    }
    else {
      uVar1 = 1;
    }
    uVar3 = CURLOPT_APPEND(uVar1,0);
    fVar4 = ((float)uVar3 / (float)uVar2) * 100.0;
    uVar2 = (uint)(0.0 < fVar4) * (int)fVar4;
  }
  return uVar2;
}


