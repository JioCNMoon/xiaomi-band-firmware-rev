// FUN_0c1c2ae4 @ 0xc1c2ae4  (thumb)

undefined4 FUN_0c1c2ae4(undefined1 *param_1,undefined4 *param_2)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  
  pcVar4 = (char *)*param_2;
  if (*pcVar4 == '-') {
    switch(pcVar4[1]) {
    case 'a':
      if (pcVar4[2] == '\0') {
        uVar5 = 2;
        pcVar2 = (char *)param_2[1];
      }
      else {
        uVar5 = 1;
        pcVar2 = pcVar4 + 2;
      }
      iVar3 = FUN_0ca48520(pcVar2,0,0x10);
      if (iVar3 - 3U < 0x75) {
        *param_1 = (char)iVar3;
        return uVar5;
      }
      break;
    case 'b':
      if (pcVar4[2] == '\0') {
        uVar5 = 2;
        pcVar2 = (char *)param_2[1];
      }
      else {
        uVar5 = 1;
        pcVar2 = pcVar4 + 2;
      }
      uVar1 = FUN_0ca48520(pcVar2,0,10);
      if (uVar1 < 4) {
        iVar3 = FUN_0c1c3544();
        if (iVar3 != 0) {
          param_1[1] = (char)uVar1;
          return uVar5;
        }
        goto LAB_0c1c2b1a;
      }
      break;
    default:
      goto LAB_0c1c2b1a;
    case 'f':
      if (pcVar4[2] == '\0') {
        uVar5 = 2;
        pcVar2 = (char *)param_2[1];
      }
      else {
        uVar5 = 1;
        pcVar2 = pcVar4 + 2;
      }
      iVar3 = FUN_0ca48520(pcVar2,0,10);
      if (iVar3 != 0) {
        *(int *)(param_1 + 8) = iVar3;
        return uVar5;
      }
      break;
    case 'i':
      param_1[6] = 1;
      return 1;
    case 'j':
      param_1[6] = 0;
      return 1;
    case 'n':
      param_1[4] = 0;
      return 1;
    case 'r':
      if (pcVar4[2] == '\0') {
        uVar5 = 2;
        pcVar2 = (char *)param_2[1];
      }
      else {
        uVar5 = 1;
        pcVar2 = pcVar4 + 2;
      }
      uVar1 = FUN_0ca48520(pcVar2,0,0x10);
      if (uVar1 < 0x100) {
        param_1[2] = (char)uVar1;
        param_1[7] = 1;
        return uVar5;
      }
      break;
    case 's':
      param_1[4] = 1;
      return 1;
    case 'w':
      if (pcVar4[2] == '\0') {
        uVar5 = 2;
        pcVar2 = (char *)param_2[1];
      }
      else {
        uVar5 = 1;
        pcVar2 = pcVar4 + 2;
      }
      iVar3 = FUN_0ca48520(pcVar2,0,10);
      if ((iVar3 == 8) || (iVar3 == 0x10)) {
        param_1[3] = (char)iVar3;
        return uVar5;
      }
      break;
    case 'z':
      param_1[5] = 1;
      return 1;
    }
    FUN_0c1c25ec(param_1,0x2cd76b3c,pcVar4);
    return 0xffffffff;
  }
LAB_0c1c2b1a:
  FUN_0c1c25ec(param_1,0x2cd76b60,pcVar4);
  return 0xffffffff;
}


