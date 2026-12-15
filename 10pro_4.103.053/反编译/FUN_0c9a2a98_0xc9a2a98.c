// FUN_0c9a2a98 @ 0xc9a2a98  (thumb)

void FUN_0c9a2a98(char *param_1)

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
  switch(uRam2011eebf) {
  case 3:
    iVar7 = 0;
    uVar6 = 1;
    uRam2011ef08 = 1;
    break;
  case 4:
    uRam2011ef08 = 0;
    FUN_0c9a543c(1,2,0,0,&uStack_129);
    uRam2011ebda = 0xffff;
    FUN_0c9a5cfc(1);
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
      iVar7 = FUN_0c9a5784(uVar8,cVar4,cVar1,cVar3);
      uVar6 = 0;
    }
    else {
      iVar5 = FUN_0c9a4f54(uVar8);
      if (iVar5 == 0) {
        if ((0xef < uVar8) && (iVar7 = FUN_0c9a50d0(uVar8,0), iVar7 != 0)) {
          iVar7 = FUN_0c9a5840(cVar4,uVar8,cVar1,cVar3);
          uVar6 = 0;
          break;
        }
      }
      else {
        iVar7 = FUN_0c9a5580(uVar8,cVar1,cVar3);
        if (iVar7 == 0) {
          iVar7 = FUN_0c9a5840(cVar4,uVar8,cVar1,cVar3);
          if (iVar7 == 0) {
            uStack_128 = 0;
            cStack_127 = cVar4;
            bStack_126 = bVar2;
            cStack_125 = cVar1;
            cStack_124 = cVar3;
            FUN_0c9a5d88(5,&uStack_128,*(undefined2 *)(iVar5 + 2));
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
    FUN_0c9a5960(cVar1);
    if (cVar1 != '\0') {
      FUN_0c9a543c(1,2,0,0,&uStack_129);
      FUN_0c9a5ef0(2,cVar1);
      FUN_0c9a5f54(2,cVar1);
      if (cRam2011ee65 != '\0') {
        return;
      }
      if (bRam2011eb54 < 3) {
        return;
      }
      if (cRam2011e7c4 != '\x01') {
        return;
      }
      uRam2011ee64 = FUN_0c99e428();
      return;
    }
    uVar6 = 0;
    iVar7 = 0;
  }
  FUN_0c9a543c(1,2,iVar7,uVar6,&uStack_129);
  return;
}


