// elliptical_machine @ 0xc0d0208  (thumb)

void elliptical_machine(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  func_0x0c069dfc(0x200a0900);
  func_0x0c062c38(3);
  iVar2 = func_0x0c062cbc(3);
  func_0x0c062c80(3);
  if (iVar2 < 0) {
    func_0x0c06b0e8(1,0x2c639e79);
  }
  func_0x0c069e8c(0x200a0900);
  uVar4 = func_0x0c486004(iVar2);
  uVar4 = func_0x0c4860d8((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0xdd97f62b,0x401b8793);
  func_0x0c4860d8((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x408f4000);
  uVar3 = func_0x0c486638();
  uRam200b5bc0 = uVar3;
  cVar1 = func_0x0c045370();
  iVar2 = func_0x0c434810();
  if (iVar2 == 0) {
    if (cRam200b3985 != '\0') goto LAB_0c0d0292;
    if (param_1 == 0) {
      func_0x0c06b0e8(1,0x2c639ec0,uVar3);
      uVar3 = 0;
    }
    else {
      if ((uRam200ba134 & 3) != 0 || cVar1 != '\0') goto LAB_0c0d0292;
      func_0x0c06b0e8(1,0x2c639e98,uVar3);
      uVar3 = 1;
    }
  }
  else {
    func_0x0c06b0e8(1,0x2c639ec0,uVar3);
    uVar3 = 0;
    uRam200b6470 = 0;
  }
  func_0x0c4802f8(uVar3);
LAB_0c0d0292:
  uRam200b396c = func_0x0c045370();
  if (cRam200b5b98 != '\0') {
    func_0x0c047380(uRam200b3960,1);
  }
  return;
}


