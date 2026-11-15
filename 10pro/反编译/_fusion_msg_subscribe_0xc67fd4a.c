// _fusion_msg_subscribe @ 0xc67fd4a  (FUN_0c3a2658)

float _fusion_msg_subscribe(void)

{
  uint uVar1;
  float fVar2;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uVar1 = func_0x0c684020(&uStack_10);
  uVar1 = uVar1 & 3;
  if (uVar1 == 1) {
    fVar2 = (float)func_0x0c6822b0(uStack_10,uStack_c);
  }
  else if (uVar1 == 2) {
    fVar2 = (float)func_0x0c682624(uStack_10,uStack_c,1);
    fVar2 = -fVar2;
  }
  else if (uVar1 == 0) {
    fVar2 = (float)func_0x0c682624(uStack_10,uStack_c,1);
  }
  else {
    fVar2 = (float)func_0x0c6822b0(uStack_10,uStack_c);
    fVar2 = -fVar2;
  }
  return fVar2;
}


