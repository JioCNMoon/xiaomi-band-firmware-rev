// FUN_0c1d1f7c @ 0xc1d1f7c  (thumb)

void FUN_0c1d1f7c(int *param_1)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  short sStack_1c;
  short sStack_1a;
  
  iVar5 = *param_1;
  if (iVar5 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = *(int *)(iVar5 + 4);
  }
  if ((*(byte *)(param_1 + 2) & 0x7f) == 0x2d) {
    FUN_0c1d1ebc(iVar7,*(undefined2 *)(iVar7 + 0x2a),0);
  }
  else if (((*(byte *)(param_1 + 2) & 0x7f) == 10) &&
          ((iRam200bf388 == 0 || (*(char *)(iRam200bf388 + 4) != '\x01')))) {
    FUN_0c1c245c(iVar5,&sStack_1c);
    if ((*(byte *)(iVar7 + 0x2c) & 0xc) == 0) {
      iVar5 = FUN_0c1bb024(iVar5);
      sVar2 = (short)(((int)sStack_1a + ((iVar5 - (iVar5 >> 0x1f)) * 0x8000 >> 0x10)) / iVar5);
    }
    else {
      iVar3 = watch_sleep();
      iVar4 = watch_stress(iVar7,0);
      iVar5 = (int)sStack_1c;
      if (iVar4 == 1) {
        iVar5 = -iVar5;
      }
      sVar2 = (short)((((iVar3 - (iVar3 >> 0x1f)) * 0x8000 >> 0x10) + iVar5) / iVar3);
    }
    uVar1 = *(ushort *)(iVar7 + 0x2a);
    uVar6 = (int)sVar2 & ~((int)sVar2 >> 0x1f);
    FUN_0c1d1ebc(iVar7,uVar6,1);
    if (uVar6 != uVar1) {
      FUN_0c1c0ad4(iVar7,0x1d,0);
    }
  }
  return;
}


