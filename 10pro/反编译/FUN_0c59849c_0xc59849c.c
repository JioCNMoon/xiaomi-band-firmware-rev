// FUN_0c59849c @ 0xc59849c  (thumb)

int FUN_0c59849c(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  uint unaff_r4;
  undefined4 *unaff_r7;
  int unaff_r11;
  
  *unaff_r7 = param_4;
  unaff_r7[1] = unaff_r4;
  unaff_r7[2] = unaff_r7;
  iVar3 = (unaff_r11 - (param_2 >> 8)) - (uint)(unaff_r4 < 0xbe);
  iRam2011eb8c = iRam2011eb8c + -1;
  if (iRam2011eb8c < 1) {
    if (iRam2011eb94 != 0) {
      func_0x0c4c8c08();
      iRam2011eb94 = 0;
    }
    iVar3 = FUN_0c597f88();
    return iVar3;
  }
  if (iRam2011eb7c != 0) {
    cVar2 = func_0x0c4c9448(uRam2011eb88,0,0x27);
    uVar1 = uRam2cd1a744;
    uVar4 = uRam2cd1a740;
    if (cVar2 == '\x01') {
      func_0x0c4c9160(iRam2011eb7c,0);
      FUN_0c99fd80(iRam2011eb7c,0,0x2cb417c4,0x2cb31d9c);
      iVar3 = iRam2011eb7c;
      uVar4 = FUN_0c125c54(uVar4,uVar1,iRam2011eb8c);
      FUN_0c99fd80(iVar3,1,0x2cb417c4,uVar4);
      iVar3 = FUN_0c99fd80(iRam2011eb7c,2,0x2cbbd668,iRam2011eb8c);
      return iVar3;
    }
    FUN_0c99fd80(iRam2011eb7c,0,0x2cbbd668,iRam2011eb8c);
    iVar3 = iRam2011eb7c;
    uVar4 = FUN_0c125c54(uVar4,uVar1,iRam2011eb8c);
    iVar3 = FUN_0c99fd80(iVar3,1,0x2cb417c4,uVar4);
  }
  return iVar3;
}


