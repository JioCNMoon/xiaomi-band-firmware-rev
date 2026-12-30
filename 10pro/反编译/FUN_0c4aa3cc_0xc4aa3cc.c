// FUN_0c4aa3cc @ 0xc4aa3cc  (thumb)

void FUN_0c4aa3cc(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = func_0x0c4c8210();
  if (iVar2 == 7) {
    if (iRam20113254 != 0) {
      FUN_0c9908dc();
      iRam20113254 = 0;
    }
    func_0x0c4c8960(uRam20113234,1);
    func_0x0c4c8960(uRam2011323c,1);
    func_0x0c4c8960(uRam20113238,1);
    if (iRam2011325c == 0) {
      iRam2011325c = FUN_0c9a0594(uRam20113268);
      FUN_0c9a13dc(iRam2011325c,0);
      FUN_0c9a141c(iRam2011325c,1);
      func_0x0c4c8628(iRam2011325c,0x1cc);
    }
    func_0x0c4c8960(iRam2011325c,1);
    func_0x0c4c91b0(uRam20113250,1);
    func_0x0c4c91b0(uRam2011324c,1);
    func_0x0c4c89c0(uRam20113250,0);
    func_0x0c4c7c60(uRam20113250,0);
    uVar1 = uRam20113250;
    uVar3 = FUN_0c125c38(uRam2011321c);
    func_0x0c4c9490(uVar1,uVar3);
    if (cRam20113170 == '\0') {
      func_0x0c4c9188(uRam20113250,2,0,0x6c);
      func_0x0c4c9188(uRam2011324c,2,0,0xeb);
    }
    else {
      func_0x0c4c9188(uRam20113250,2,0,0x78);
      func_0x0c4c9188(uRam2011324c,2,0,0xd8);
    }
    func_0x0c4c91b0(uRam20113230,1);
  }
  return;
}


