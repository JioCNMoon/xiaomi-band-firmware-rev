// FUN_0ca286fc @ 0xca286fc  (thumb)

void FUN_0ca286fc(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  iVar6 = param_1[2];
  iVar2 = *param_1;
  if (iVar6 != 0) {
    iVar3 = 0;
    piVar5 = (int *)(param_1[1] + -4);
    do {
      piVar5 = piVar5 + 1;
      iVar4 = *piVar5;
      if (iVar4 != 0) {
        iVar1 = FUN_0ca285f4(iVar4,iVar2,0);
        FUN_0ca0f3b8(iVar4);
        *piVar5 = 0;
        if (iVar1 < 0) {
          *(uint *)(iVar2 + 8) = *(uint *)(iVar2 + 8) | 8;
        }
      }
      iVar3 = iVar3 + 1;
      *(undefined4 *)(iVar2 + 0xc) = 0;
      *(undefined4 *)(iVar2 + 0x10) = 0;
      iVar2 = iVar2 + 0x18;
    } while (iVar6 != iVar3);
  }
  return;
}


