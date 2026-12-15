// FUN_0cb63150 @ 0xcb63150  (thumb)

int FUN_0cb63150(int param_1,uint param_2)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char cVar7;
  uint uVar8;
  
  FUN_0ca4ee80(param_1,0x2cbd8db4);
  if (param_2 < 0x65) {
    if (param_2 < 0x42) {
      uVar8 = 0;
      iVar3 = 0x200fb8d8;
      do {
        uVar2 = FUN_0cb6aa18(*(undefined1 *)(iVar3 + 4));
        iVar3 = iVar3 + 0x14;
        if (uVar2 == param_2) {
          iVar3 = func_0x0cbbb1f8(param_1);
          func_0x0cbbb0c0(iVar3 + param_1,*(undefined4 *)(uVar8 * 0x14 + 0x200fb8d8));
          break;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < uRam200f7ef4);
    }
    else {
      uVar8 = 0;
      iVar3 = 0x200fb61c;
      do {
        pbVar1 = (byte *)(iVar3 + 4);
        iVar3 = iVar3 + 0x14;
        if ((uint)*pbVar1 == (param_2 - 0x41 & 0xffff)) {
          iVar3 = func_0x0cbbb1f8(param_1);
          func_0x0cbbb0c0(iVar3 + param_1,*(undefined4 *)(uVar8 * 0x14 + 0x200fb61c));
          break;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < uRam200f7ef0);
    }
  }
  else {
    switch(param_2) {
    case 0x65:
      FUN_0ca4ee80(param_1,0x2cd1d574);
      break;
    case 0x66:
      FUN_0ca4ee80(param_1,0x2cd1d57c);
      break;
    default:
      iVar3 = func_0x0cbbb1f8();
      FUN_0ca468b8(iVar3 + param_1,0x2cd1d6d0,param_2);
      break;
    case 0x68:
      FUN_0ca4ee80(param_1,0x2cd1d584);
      break;
    case 0x69:
      FUN_0ca4ee80(param_1,0x2cd1d590);
      break;
    case 0x6a:
      FUN_0ca4ee80(param_1,0x2cd1d5a0);
      break;
    case 0x6b:
      FUN_0ca4ee80(param_1,0x2cd1d5b0);
      break;
    case 0x6c:
      FUN_0ca4ee80(param_1,0x2cd1d5c0);
      break;
    case 0x6d:
      FUN_0ca4ee80(param_1,0x2cd1d5d0);
      break;
    case 0x6e:
      FUN_0ca4ee80(param_1,0x2cd1d5dc);
      break;
    case 0x6f:
      FUN_0ca4ee80(param_1,0x2cd1d5ec);
      break;
    case 0x70:
      FUN_0ca4ee80(param_1,0x2cd1d5fc);
      break;
    case 0x71:
      FUN_0ca4ee80(param_1,0x2cd1d60c);
      break;
    case 0x72:
      FUN_0ca4ee80(param_1,0x2cd1d624);
      break;
    case 0x73:
      FUN_0ca4ee80(param_1,0x2cd1d638);
      break;
    case 0x74:
      FUN_0ca4ee80(param_1,0x2cd1d64c);
      break;
    case 0x75:
      FUN_0ca4ee80(param_1,0x2cd1d65c);
      break;
    case 0x76:
      FUN_0ca4ee80(param_1,0x2cd1d66c);
      break;
    case 0x77:
      FUN_0ca4ee80(param_1,0x2cd1d678);
      break;
    case 0x78:
      FUN_0ca4ee80(param_1,0x2cd1d68c);
      break;
    case 0x79:
      FUN_0ca4ee80(param_1,0x2cd1d698);
      break;
    case 0x7a:
      FUN_0ca4ee80(param_1,0x2cd1d6a8);
      break;
    case 0x7b:
      FUN_0ca4ee80(param_1,0x2cd1d6c0);
    }
  }
  iVar3 = func_0x0cbbb1f8();
  pcVar5 = (char *)(param_1 + iVar3);
  if (cRam2cbefbd8 != '\0') {
    pcVar4 = (char *)0x2cbefbd8;
    pcVar6 = pcVar5;
    cVar7 = cRam2cbefbd8;
    do {
      pcVar5 = pcVar6 + 1;
      *pcVar6 = cVar7;
      pcVar4 = pcVar4 + 1;
      cVar7 = *pcVar4;
      pcVar6 = pcVar5;
    } while (cVar7 != '\0');
  }
  *pcVar5 = '\0';
  return param_1;
}


