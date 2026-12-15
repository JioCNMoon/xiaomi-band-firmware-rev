// FUN_0cb249ac @ 0xcb249ac  (thumb)

int FUN_0cb249ac(int *param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uStack_28;
  int iStack_24;
  int iStack_20;
  
  if (param_1 == (int *)0x0) {
    iVar2 = -0x78aff3fe;
  }
  else {
    uStack_28 = 0;
    iStack_24 = 0;
    iStack_20 = param_3;
    if ((param_2 << 0x14) >> 0x1c == 1) {
      uVar3 = (param_2 << 0x12) >> 0x1e;
      if (param_3 == 2) {
        iVar2 = FUN_0cb24954(&uStack_28,&UNK_0cb24e89,uVar3);
        uVar4 = 0x2ce933e4;
      }
      else {
        iVar2 = FUN_0cb24954(&uStack_28,&UNK_0cb24f29,uVar3);
        uVar4 = 0x2ce933d4;
      }
      uVar1 = uStack_28;
      if (iVar2 == 0) {
        if ((param_2 & 0xff) == 10) {
          iVar2 = FUN_0cb25304(&iStack_24,10,param_3);
          if (iVar2 == 0) {
            *(undefined4 *)(iStack_24 + 0xc) = uVar4;
            *(undefined4 *)(iStack_24 + 0x10) = 0;
            *(undefined4 *)(iStack_24 + 4) = 0xcb2493d;
            *(undefined4 *)(iStack_24 + 0x18) = 0;
            *(undefined4 *)(iStack_24 + 0x1c) = uVar1;
            *(int *)iStack_24 = iStack_24;
            *(undefined2 *)(iStack_24 + 0x14) = 0x10a;
            *(char *)(iStack_24 + 0x16) = (char)param_3;
            *(char *)(iStack_24 + 0x20) = (char)param_3;
            *param_1 = iStack_24;
            return 0;
          }
        }
        else {
          iVar2 = -0x715ff3fe;
        }
      }
    }
    else {
      iVar2 = -0x74cff3fe;
    }
    FUN_0cb29fa8(iStack_24);
    FUN_0cb29fa8(uStack_28);
  }
  return iVar2;
}


