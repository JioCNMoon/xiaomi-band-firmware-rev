// FUN_0c2ae87c @ 0xc2ae87c  (thumb)

uint FUN_0c2ae87c(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  if ((param_5 != 0) || (param_3 != 0 || param_4 != 0)) {
    return 2;
  }
  if (*(char *)(param_1 + 0x40) != '\0') {
    iVar4 = *(int *)(param_1 + 4);
    if (iVar4 != 0) {
      uVar5 = 0;
      do {
        while( true ) {
          iVar3 = *(int *)(iVar4 + 0xc) << 0x1e;
          *(undefined4 *)(iVar4 + 0x5c) = 0;
          *(undefined4 *)(iVar4 + 0x60) = 0;
          *(undefined4 *)(iVar4 + 100) = 0;
          if ((uint)((iVar3 >> 0x1f) * -4) < (uint)*(byte *)(iVar4 + 0x48)) break;
LAB_0c2ae8ec:
          *(undefined4 *)(iVar4 + 0x50) = 0;
          *(undefined4 *)(iVar4 + 0x54) = 0;
          *(char *)(iVar4 + 0x48) = (char)(iVar3 >> 0x1f) * -4;
          *(undefined4 *)(iVar4 + 0x4c) = 0;
          *(undefined4 *)(iVar4 + 0x168) = 1;
          iVar4 = *(int *)(iVar4 + 4);
          uVar1 = uVar5;
          if (iVar4 == 0) goto LAB_0c2ae902;
        }
        pcVar2 = *(code **)(iVar4 + 0x18);
        if ((pcVar2 == (code *)0x0) ||
           (uVar1 = (*pcVar2)(*(undefined4 *)(iVar4 + 0x20),pcVar2,0,0,0), uVar1 == 0xffffffff)) {
          uVar1 = 2;
        }
        else if (uVar1 < 3) {
          if (uVar1 == 0) goto LAB_0c2ae8ec;
        }
        else {
          uVar1 = 1;
        }
        *(undefined4 *)(iVar4 + 0x168) = 1;
        iVar4 = *(int *)(iVar4 + 4);
        uVar5 = uVar1;
      } while (iVar4 != 0);
LAB_0c2ae902:
      if (uVar1 != 0) {
        return uVar1;
      }
    }
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined1 *)(param_1 + 0x40) = 0;
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  return 0;
}


