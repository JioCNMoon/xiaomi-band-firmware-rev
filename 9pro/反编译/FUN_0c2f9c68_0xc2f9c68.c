//  @ 0xc2f9c68  (thumb)

undefined4 FUN_0c2f9c68(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if (*(byte *)(param_1 + 0x10) < param_2) {
    if (0x100 < param_2 * 8) {
      return 0xffffffe8;
    }
    iVar1 = func_0x0c0710d4(*(undefined4 *)(param_1 + 0x14),param_2 << 2);
    if (iVar1 != 0) goto LAB_0c2f9c96;
    uVar3 = 0x46;
    while( true ) {
      func_0x0c064b8a(0x2c5d9bb1,uVar3,0);
LAB_0c2f9c96:
      uVar4 = (uint)*(byte *)(param_1 + 0x10);
      do {
        iVar2 = func_0x0c071140(0xc0);
        *(int *)(iVar1 + uVar4 * 4) = iVar2;
        if (iVar2 == 0) {
          while (uVar4 = uVar4 - 1, (int)(uint)*(byte *)(param_1 + 0x10) <= (int)uVar4) {
            func_0x0c0707a4(*(undefined4 *)(iVar1 + uVar4 * 4));
          }
          func_0x0c0707a4(iVar1);
          return 0xffffffe9;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < param_2);
      *(int *)(param_1 + 0x14) = iVar1;
      *(char *)(param_1 + 0x10) = (char)param_2;
      if ((param_2 & 0xffffff00) == 0) break;
      uVar3 = 0x65;
    }
  }
  return 0;
}


