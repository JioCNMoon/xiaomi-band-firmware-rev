// FUN_0ca64758 @ 0xca64758  (thumb)

void FUN_0ca64758(undefined4 param_1)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined4 uStack_58;
  int iStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  code *pcStack_44;
  code *pcStack_40;
  code *pcStack_3c;
  
  if (cRam20134c90 == '\0') {
    iVar2 = FUN_0ca4efc4();
    if (iVar2 != 0) {
      FUN_0c9fbb04(1,0,0x2ccfedb4,&stack0xffffffdc);
    }
    return;
  }
  if (iRam20134c8c != 2) {
    param_1 = 0;
  }
  FUN_0ca4a120(&uStack_50,0x20134bc8);
  (*pcStack_40)(&uStack_50,pcStack_40,(undefined4)lRam20134c70,lRam20134c70._4_4_,0);
  uStack_58 = 0x434f5245;
  iStack_54 = iRam20134c68;
  iRam20134c68 = iRam20134c68 + 1;
  (*pcStack_44)(&uStack_50,&uStack_58);
  iVar2 = FUN_0ca64220(0,&uStack_50,param_1,iRam20134c8c);
  if (-1 < iVar2) {
    (*pcStack_3c)(&uStack_50);
    lVar3 = (*pcRam20134bd8)(0x20134bc8,pcRam20134bd8,0,0,2);
    lVar1 = lVar3 + CONCAT44(uStack_4c,uStack_50) + -1;
    lVar4 = lVar3;
    FUN_0ca9dcb8((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),(int)lVar3,
                 (int)((ulonglong)lVar3 >> 0x20));
    FUN_0ca9dcb8((int)(lVar1 - lVar4),(int)((ulonglong)(lVar1 - lVar4) >> 0x20));
    lRam20134c70 = lVar3;
    FUN_0ca4ef40(0,0,0x2ccfede8,0x2ce28388,uStack_50,uStack_4c,0x2cbbf078);
    return;
  }
  FUN_0ca4ef40(0,0,0x2ccfedd0,0x2ce28388,iVar2);
  return;
}


