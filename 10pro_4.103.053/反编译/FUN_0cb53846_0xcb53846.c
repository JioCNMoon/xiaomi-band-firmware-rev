// FUN_0cb53846 @ 0xcb53846  (thumb)

undefined4 FUN_0cb53846(int param_1,int param_2,int param_3,uint param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_24;
  
  if ((int)param_4 < 1) {
LAB_0cb538b6:
    uVar1 = 0;
  }
  else {
    iVar5 = 0;
    uVar4 = param_4;
    iVar6 = param_1;
    uStack_24 = param_2;
    do {
      iVar2 = (int)*(short *)(param_3 + iVar5 * 2);
      if (iVar2 < 1) goto LAB_0cb538b6;
      iVar2 = FUN_0cb58048(param_4,iVar2,(int)&uStack_24 + 2,uVar4,iVar6);
      iVar3 = (int)uStack_24._2_2_;
      iVar2 = iVar2 * ((int)*(short *)(param_1 + iVar5 * 2) - (int)*(short *)(param_2 + iVar5 * 2));
      if (iVar3 + 0xe < 0 == SCARRY4(iVar3,0xe)) {
        iVar2 = (iVar2 >> (iVar3 + 0xfU & 0xff)) + (iVar2 >> (iVar3 + 0xeU & 0xff) & 1U);
      }
      uVar4 = iVar2 + 0x8000;
      if (0xffff < uVar4) goto LAB_0cb538b6;
      *(short *)(param_5 + iVar5 * 2) = (short)iVar2;
      iVar5 = iVar5 + 1;
    } while (iVar5 != 3);
    uVar1 = 1;
  }
  return uVar1;
}


