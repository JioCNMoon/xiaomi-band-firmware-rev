// FUN_0c66663c @ 0xc66663c  (thumb)

void FUN_0c66663c(char *param_1)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined1 uStack_129;
  undefined1 uStack_128;
  char cStack_127;
  byte bStack_126;
  char cStack_125;
  char cStack_124;
  
  uStack_129 = 0;
  switch(uRam20128353) {
  case 3:
    iVar7 = 0;
    uVar6 = 1;
    uRam2012839c = 1;
    break;
  case 4:
    uRam2012839c = 0;
    FUN_0c668f6c(1,2,0,0,&uStack_129);
    uRam2012806e = 0xffff;
    FUN_0c669828(1);
    return;
  default:
    uVar6 = 0;
    iVar7 = 7;
    break;
  case 0x12:
    bVar2 = param_1[3];
    uVar8 = (uint)bVar2;
    cVar1 = *param_1;
    cVar3 = param_1[1];
    cVar4 = param_1[4];
    if ((uVar8 - 4 < 2) || (uVar8 == 0x41)) {
      iVar7 = FUN_0c6692b0(uVar8,cVar4,cVar1,cVar3);
      uVar6 = 0;
    }
    else {
      iVar5 = FUN_0c668a84(uVar8);
      if (iVar5 == 0) {
        if ((0xef < uVar8) && (iVar7 = FUN_0c668c00(uVar8,0), iVar7 != 0)) {
          iVar7 = FUN_0c66936c(cVar4,uVar8,cVar1,cVar3);
          uVar6 = 0;
          break;
        }
      }
      else {
        iVar7 = FUN_0c6690ac(uVar8,cVar1,cVar3);
        if (iVar7 == 0) {
          iVar7 = FUN_0c66936c(cVar4,uVar8,cVar1,cVar3);
          if (iVar7 == 0) {
            uStack_128 = 0;
            cStack_127 = cVar4;
            bStack_126 = bVar2;
            cStack_125 = cVar1;
            cStack_124 = cVar3;
            FUN_0c6698b4(5,&uStack_128,*(undefined2 *)(iVar5 + 2));
          }
          uVar6 = 0;
          break;
        }
      }
      uVar6 = 0;
      iVar7 = 3;
    }
    break;
  case 0x15:
    cVar1 = *param_1;
    FUN_0c66948c(cVar1);
    if (cVar1 != '\0') {
      FUN_0c668f6c(1,2,0,0,&uStack_129);
      FUN_0c669a08(2,cVar1);
      FUN_0c669a6c(2,cVar1);
      if (cRam201282f9 != '\0') {
        return;
      }
      if (bRam20127fe8 < 3) {
        return;
      }
      if (cRam20127c58 != '\x01') {
        return;
      }
      uRam201282f8 = FUN_0c66200c();
      return;
    }
    uVar6 = 0;
    iVar7 = 0;
  }
  FUN_0c668f6c(1,2,iVar7,uVar6,&uStack_129);
  return;
}


