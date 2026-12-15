// FUN_0ca430c4 @ 0xca430c4  (thumb)

int FUN_0ca430c4(int param_1,undefined1 *param_2,int param_3)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 == 0) {
    return -0x16;
  }
  if ((param_2 == (undefined1 *)0x0) || (param_3 == 0)) {
    iVar4 = -0x16;
  }
  else {
    bVar1 = true;
    uVar3 = 0;
    iVar4 = 0;
    *param_2 = 0;
LAB_0ca430f0:
    do {
      if ((*(uint *)(param_1 + (uVar3 >> 5) * 4) >> (uVar3 & 0x1f) & 1) != 0) {
        if (bVar1) {
          uVar2 = 0x2ccef414;
        }
        else {
          uVar2 = 0x2cce0c80;
        }
        if (((int)uVar3 < 0x37) && (iVar5 = *(int *)(uVar3 * 4 + 0x2ce2796c), iVar5 != 0)) {
          iVar5 = FUN_0ca46938(param_2 + iVar4,param_3 - iVar4,0x2cbf3b7c,uVar2,iVar5);
          bVar1 = false;
          if (0 < iVar5) {
            iVar4 = iVar4 + iVar5;
          }
          uVar3 = uVar3 + 1;
          goto LAB_0ca430f0;
        }
        iVar5 = FUN_0ca46938(param_2 + iVar4,param_3 - iVar4,0x2cc2fad0,uVar2,uVar3);
        bVar1 = false;
        if (0 < iVar5) {
          iVar4 = iVar4 + iVar5;
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 != 0x100);
    if (bVar1) {
      FUN_0ca4ecfc(param_2,0x2cbccee8,param_3);
      iVar4 = (*(code *)0x276bc1)(param_2);
      return iVar4;
    }
  }
  return iVar4;
}


