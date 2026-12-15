// FUN_0cb58192 @ 0xcb58192  (thumb)

int FUN_0cb58192(int param_1,int param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_14;
  
  iVar4 = param_1;
  if (param_1 < param_4) {
    iVar4 = param_4;
  }
  iVar6 = param_4;
  iVar5 = param_1;
  uStack_14 = param_2;
  if ((param_2 == -0x8000) || (iVar6 = param_2, param_2 < 1)) {
    if (param_1 < 0) goto LAB_0cb581ca;
    if (iVar6 == 0) {
      iVar3 = -1;
      goto LAB_0cb58250;
    }
    if (param_1 != 0) {
      iVar3 = -1;
      goto LAB_0cb58254;
    }
LAB_0cb582a2:
    iVar4 = FUN_0cb58048((int)(short)-(short)iVar4,(int)(short)-(short)iVar6,(int)&uStack_14 + 2);
    sVar2 = FUN_0cb58080((int)(short)(iVar4 >> ((int)uStack_14._2_2_ & 0xffU)));
    sVar2 = 0x4380 - sVar2;
  }
  else if (iVar4 < param_2) {
    if (-1 < param_1) {
      iVar5 = FUN_0cb58048(iVar4,param_2,(int)&uStack_14 + 2,param_4,param_1);
      sVar2 = FUN_0cb58080((int)(short)(iVar5 >> ((int)uStack_14._2_2_ & 0xffU)));
      iVar3 = (int)(short)(0x1680 - sVar2);
      if (param_1 != 0) goto LAB_0cb581ee;
      goto LAB_0cb5829e;
    }
LAB_0cb581ca:
    iVar3 = -iVar4;
    sVar2 = (short)iVar3;
    if (-iVar6 != iVar4 && iVar6 <= iVar3) {
      if (iVar6 < 0) {
        if (iVar6 < iVar4) goto LAB_0cb582a2;
        iVar3 = FUN_0cb58048((int)(short)-(short)iVar6,(int)sVar2,(int)&uStack_14 + 2,iVar3,iVar5);
        sVar2 = FUN_0cb58080((int)(short)(iVar3 >> ((int)uStack_14._2_2_ & 0xffU)));
      }
      else {
        iVar3 = FUN_0cb58048(iVar6,(int)sVar2,(int)&uStack_14 + 2,iVar3,iVar5);
        sVar2 = FUN_0cb58080((int)(short)(iVar3 >> ((int)uStack_14._2_2_ & 0xffU)));
        sVar2 = -sVar2;
      }
      iVar3 = (int)(short)(sVar2 + 0x2d00);
      goto LAB_0cb58250;
    }
    iVar4 = FUN_0cb58048((int)sVar2,iVar6,(int)&uStack_14 + 2,iVar3,iVar5);
    sVar2 = FUN_0cb58080((int)(short)(iVar4 >> ((int)uStack_14._2_2_ & 0xffU)));
    sVar2 = sVar2 + 0x1680;
  }
  else {
    iVar3 = FUN_0cb58048(param_2,iVar4,(int)&uStack_14 + 2,param_4,param_1);
    iVar3 = FUN_0cb58080((int)(short)(iVar3 >> ((int)uStack_14._2_2_ & 0xffU)));
    if (param_1 < 0) goto LAB_0cb581ca;
LAB_0cb58250:
    bVar1 = param_1 < 1;
    param_1 = iVar5;
    if (bVar1) {
LAB_0cb5829e:
      if (iVar4 <= iVar6) goto LAB_0cb581ee;
      goto LAB_0cb582a2;
    }
LAB_0cb58254:
    iVar5 = -iVar4;
    if (iVar5 < iVar6) {
      if (0 < iVar6) goto LAB_0cb581ee;
      iVar4 = FUN_0cb58048((int)(short)-(short)iVar6,iVar4,(int)&uStack_14 + 2,iVar5,param_1);
      sVar2 = FUN_0cb58080((int)(short)(iVar4 >> ((int)uStack_14._2_2_ & 0xffU)));
      sVar2 = 0x5a00 - sVar2;
    }
    else {
      iVar4 = FUN_0cb58048(iVar4,(int)(short)-(short)iVar6,(int)&uStack_14 + 2,iVar5,param_1);
      sVar2 = FUN_0cb58080((int)(short)(iVar4 >> ((int)uStack_14._2_2_ & 0xffU)));
      sVar2 = sVar2 + 0x4380;
    }
  }
  iVar3 = (int)sVar2;
LAB_0cb581ee:
  if (iVar3 == 0x5a00) {
    iVar3 = 0;
  }
  return iVar3;
}


