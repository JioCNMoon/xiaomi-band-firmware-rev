// Adpt_Spp_DisconnectInd @ 0xc16075c  (thumb)

undefined4 Adpt_Spp_DisconnectInd(void)

{
  undefined4 uVar1;
  
  if (iRam200f75fc == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_0c16063c();
    iRam200f75fc = 0;
  }
  return uVar1;
}


