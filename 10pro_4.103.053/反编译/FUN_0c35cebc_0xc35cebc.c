// FUN_0c35cebc @ 0xc35cebc  (thumb)

void FUN_0c35cebc(int param_1,byte *param_2,uint param_3)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  
  if (param_2 == (byte *)0x0) {
    return;
  }
  if (1 < param_3) {
    uVar1 = 0;
    do {
      while( true ) {
        uVar3 = (uint)*param_2;
        iVar4 = uVar3 + 1;
        uVar1 = uVar1 + iVar4 & 0xffff;
        if (uVar3 == 0) {
          return;
        }
        if (param_3 < uVar1) {
          return;
        }
        uVar2 = (ushort)param_2[1];
        if (uVar2 < 4) break;
        if (uVar2 == 0x16) {
LAB_0c35ced2:
          if (1 < uVar3 - 1) {
            uVar2 = *(ushort *)(param_2 + 2);
          }
          if (1 < uVar3 - 1) {
            *(ushort *)(param_1 + 2) = uVar2;
          }
          goto LAB_0c35cedc;
        }
        param_2 = param_2 + iVar4;
        if ((int)(param_3 - 1) <= (int)uVar1) {
          return;
        }
      }
      if (1 < uVar2) goto LAB_0c35ced2;
LAB_0c35cedc:
      param_2 = param_2 + iVar4;
    } while ((int)uVar1 < (int)(param_3 - 1));
  }
  return;
}


