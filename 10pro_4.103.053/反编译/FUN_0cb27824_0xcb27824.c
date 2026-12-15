// FUN_0cb27824 @ 0xcb27824  (thumb)

uint FUN_0cb27824(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_410 [1008];
  undefined4 uStack_20;
  
  uVar4 = *(int *)(param_1 + 0x74) + 1;
  *(uint *)(param_1 + 0x74) = uVar4;
  if (uVar4 < *(uint *)(param_1 + 100)) {
    return param_1;
  }
  uStack_20 = param_4;
  if (*(char *)(param_1 + 0x9a) != '\0') {
    *(undefined4 *)(param_1 + 0x74) = 0;
    func_0x0cbbb510(*(undefined4 *)(param_1 + 0x7c),0,*(int *)(param_1 + 0x6c) + 1);
    uVar4 = (uint)(byte)(*(char *)(param_1 + 0x9b) + 1);
    while( true ) {
      if (6 < (uVar4 & 0xff)) break;
      uVar5 = (uint)*(byte *)(uVar4 + 0x2ce93464);
      uVar3 = (*(int *)(param_1 + 0x5c) + -1 + uVar5) - (uint)*(byte *)(uVar4 + 0x2ce9345d);
      *(uint *)(param_1 + 0x70) = uVar3 / uVar5;
      if (*(int *)(param_1 + 0x1c) << 0x1e < 0) {
LAB_0cb278b2:
        *(char *)(param_1 + 0x9b) = (char)uVar4;
        return uVar4 & 0xff;
      }
      uVar6 = (uint)*(byte *)(uVar4 + 0x2ce93456);
      uVar2 = (*(int *)(param_1 + 0x60) + -1 + uVar6) - (uint)*(byte *)(uVar4 + 0x2ce9344f);
      *(uint *)(param_1 + 100) = uVar2 / uVar6;
      if ((uVar6 <= uVar2) && (uVar5 <= uVar3)) goto LAB_0cb278b2;
      uVar4 = uVar4 + 1;
    }
    *(char *)(param_1 + 0x9b) = (char)uVar4;
  }
  uVar4 = param_1;
  if ((*(uint *)(param_1 + 0x18) & 8) == 0) {
    uVar4 = FUN_0cb276bc(param_1,0,0);
    *(undefined4 *)(param_1 + 0x30) = 0;
    if (-1 < (int)(*(uint *)(param_1 + 0x18) << 0x1c)) {
      *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 8;
      *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 8;
    }
  }
  if (*(int *)(param_1 + 0x20) == 0x49444154) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    uVar4 = *(uint *)(param_1 + 0x88);
    *(undefined4 *)(param_1 + 0x20) = 0;
    do {
      if (uVar4 == 0) {
        iVar1 = FUN_0cb27180(param_1);
        if (iVar1 == 0) {
          return 0;
        }
        if (*(int *)(param_1 + 0x78) << 2 < 0) {
          if (-1 < *(int *)(param_1 + 0x18) << 0x16) {
            return 1;
          }
        }
        else if (*(int *)(param_1 + 0x18) << 0x15 < 0) {
          return 1;
        }
        FUN_0cb26bec(param_1);
      }
      uVar3 = uVar4;
      if (0x3ff < uVar4) {
        uVar3 = 0x400;
      }
      uVar4 = uVar4 - uVar3;
      FUN_0cb27162(param_1,auStack_410);
    } while( true );
  }
  return uVar4;
}


