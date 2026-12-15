// FUN_0c9e08f4 @ 0xc9e08f4  (thumb)

undefined4
FUN_0c9e08f4(char *param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  undefined4 uVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 uVar5;
  
  if ((param_1 < (char *)0x201285c8) || ((char *)0x201286e0 < param_1)) {
    return 2;
  }
  uVar5 = param_4;
  uVar1 = func_0x0cbbb2f8();
  if ((*param_1 != '\x01') && (*param_1 != '\x04')) {
    uVar5 = 3;
    goto LAB_0c9e094a;
  }
  *param_1 = '\x02';
  if (param_2 != 0) {
    *(undefined4 *)(param_1 + 0xc) = param_3;
    *(undefined4 *)(param_1 + 0x10) = param_4;
  }
  if (param_5 == 0) {
    param_5 = 1;
  }
  if (pcRam201286f8 == (char *)0x0) {
    param_1[4] = '\0';
    param_1[5] = '\0';
    param_1[6] = '\0';
    param_1[7] = '\0';
    pcRam201286f8 = param_1;
LAB_0c9e0940:
    func_0x0cbbaf30(param_5);
  }
  else {
    uVar2 = func_0x0cbbaf10();
    if (*(uint *)(pcRam201286f8 + 8) < uVar2) {
      if (uVar2 != 1) {
        func_0x0cbbadf0(0,0x2ce18eeb,uVar2,*(uint *)(pcRam201286f8 + 8),uVar5);
        FUN_0ca3dfe4(0x2ce248ec,0x172,0x2ce18f15);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
    }
    else if (param_5 < uVar2) {
      *(uint *)(pcRam201286f8 + 8) = uVar2 - param_5;
      *(char **)(param_1 + 4) = pcRam201286f8;
      pcRam201286f8 = param_1;
      func_0x0cbbb3a8();
      goto LAB_0c9e0940;
    }
    param_5 = param_5 - uVar2;
    pcVar3 = pcRam201286f8;
    for (pcVar4 = *(char **)(pcRam201286f8 + 4); pcVar4 != (char *)0x0;
        pcVar4 = *(char **)(pcVar4 + 4)) {
      uVar2 = *(uint *)(pcVar4 + 8);
      if (param_5 <= uVar2) {
        *(uint *)(pcVar4 + 8) = uVar2 - param_5;
        break;
      }
      param_5 = param_5 - uVar2;
      pcVar3 = pcVar4;
    }
    *(char **)(pcVar3 + 4) = param_1;
    *(char **)(param_1 + 4) = pcVar4;
  }
  *(uint *)(param_1 + 8) = param_5;
  uVar5 = 0;
LAB_0c9e094a:
  func_0x0cbbae18(uVar1);
  return uVar5;
}


