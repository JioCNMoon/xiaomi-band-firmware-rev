// update_row_from_list @ 0xc10e09c  (thumb)

void update_row_from_list(undefined4 param_1,int param_2,uint param_3,undefined4 param_4)

{
  char cVar1;
  char cVar2;
  short sVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  
  func_0x0c116ab0(0x200bc258);
  bRam200bc1fa = 3;
  func_0x0c45cac4(0x200bc1fa,0x200bc514);
  bVar4 = bRam200bc1fa;
  iVar10 = 0x200bc1f8;
  iVar6 = 0x200bc1f8;
  bVar7 = 0;
  do {
    if (bRam200bc1fa <= bVar7) {
      bVar5 = 0;
      break;
    }
    bVar5 = *(byte *)(iVar6 + 800);
    bVar7 = bVar7 + 1;
    iVar6 = iVar6 + 0x1a;
  } while (bVar5 != 1);
  if (((param_2 == 0) || (param_3 == 0)) || (*(char *)(param_3 + 3) != '\0')) {
    uVar8 = 0;
    for (bVar7 = 0; bVar7 < bVar4; bVar7 = bVar7 + 1) {
      if ((*(char *)(iVar10 + 800) != '\x01') && (*(char *)(iVar10 + 0x31e) == '\0')) {
        sVar3 = *(short *)(iVar10 + 0x31c);
        if (sVar3 != 0x410) {
          param_3 = uVar8 + 1;
          uVar8 = uVar8 * 2 + 0x200bc1f8;
        }
        if (sVar3 != 0x410) {
          *(short *)(uVar8 + 0x30a) = sVar3;
          uVar8 = param_3 & 0xff;
        }
      }
      iVar10 = iVar10 + 0x1a;
    }
  }
  else {
    uVar8 = param_3 + 9;
    for (cVar1 = *(char *)(param_3 + 4); cVar1 != '\0'; cVar1 = cVar1 + -1) {
      if (*(char *)(uVar8 - 4) == -0x60) {
        cVar2 = *(char *)(uVar8 - 3);
        if ((((cVar2 == -0x14) || (cVar2 == -0x13)) || ((cVar2 == -0x2c || (cVar2 == -0x6b)))) &&
           (*(char *)(uVar8 - 1) != '\0')) {
          bVar5 = bVar5 + 1;
        }
      }
      uVar8 = uVar8 + 4;
    }
    if (bRam200bc1fa < bVar5) {
      func_0x0c116838(0x200bc258,0x517,uRam200bc510,0x200bc1f8,param_4);
      return;
    }
    uVar9 = 0;
    for (bVar7 = 0; bVar7 < bVar4; bVar7 = bVar7 + 1) {
      if ((*(char *)(iVar10 + 800) != '\x01') && (*(char *)(iVar10 + 0x31e) == '\0')) {
        sVar3 = *(short *)(iVar10 + 0x31c);
        if (sVar3 != 0x410) {
          uVar8 = uVar9 + 1;
          uVar9 = uVar9 * 2 + 0x200bc1f8;
        }
        if (sVar3 != 0x410) {
          *(short *)(uVar9 + 0x30a) = sVar3;
          uVar9 = uVar8 & 0xff;
        }
      }
      iVar10 = iVar10 + 0x1a;
    }
  }
  uRam200bc4fe = 0xf2;
  func_0x0c4764b0();
  return;
}


