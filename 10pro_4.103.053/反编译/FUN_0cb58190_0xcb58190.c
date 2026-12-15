// FUN_0cb58190 @ 0xcb58190  (thumb)

int FUN_0cb58190(int param_1,int param_2)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_14;
  
  iVar5 = param_1;
  if (param_1 < -0x7fff) {
    iVar5 = -0x7fff;
  }
  iVar4 = param_1;
  uStack_14 = param_2;
  if (param_2 == -0x8000) {
    param_2 = -0x7fff;
LAB_0cb581fc:
    if (-1 < param_1) {
      if (param_2 == 0) {
        iVar3 = -1;
        goto LAB_0cb58250;
      }
      if (param_1 != 0) {
        iVar3 = -1;
        goto LAB_0cb58254;
      }
      goto LAB_0cb582a2;
    }
LAB_0cb581ca:
    iVar3 = -iVar5;
    sVar2 = (short)iVar3;
    if (-param_2 == iVar5 || iVar3 < param_2) {
      iVar5 = FUN_0cb58048((int)sVar2,param_2,(int)&uStack_14 + 2,iVar3,iVar4);
      sVar2 = FUN_0cb58080((int)(short)(iVar5 >> ((int)uStack_14._2_2_ & 0xffU)));
      sVar2 = sVar2 + 0x1680;
    }
    else {
      if (param_2 < 0) {
        if (param_2 < iVar5) goto LAB_0cb582a2;
        iVar3 = FUN_0cb58048((int)(short)-(short)param_2,(int)sVar2,(int)&uStack_14 + 2,iVar3,iVar4)
        ;
        sVar2 = FUN_0cb58080((int)(short)(iVar3 >> ((int)uStack_14._2_2_ & 0xffU)));
      }
      else {
        iVar3 = FUN_0cb58048(param_2,(int)sVar2,(int)&uStack_14 + 2,iVar3,iVar4);
        sVar2 = FUN_0cb58080((int)(short)(iVar3 >> ((int)uStack_14._2_2_ & 0xffU)));
        sVar2 = -sVar2;
      }
      iVar3 = (int)(short)(sVar2 + 0x2d00);
LAB_0cb58250:
      bVar1 = param_1 < 1;
      param_1 = iVar4;
      if (bVar1) goto LAB_0cb5829e;
LAB_0cb58254:
      iVar4 = -iVar5;
      if (iVar4 < param_2) {
        if (0 < param_2) goto LAB_0cb581ee;
        iVar5 = FUN_0cb58048((int)(short)-(short)param_2,iVar5,(int)&uStack_14 + 2,iVar4,param_1);
        sVar2 = FUN_0cb58080((int)(short)(iVar5 >> ((int)uStack_14._2_2_ & 0xffU)));
        sVar2 = 0x5a00 - sVar2;
      }
      else {
        iVar5 = FUN_0cb58048(iVar5,(int)(short)-(short)param_2,(int)&uStack_14 + 2,iVar4,param_1);
        sVar2 = FUN_0cb58080((int)(short)(iVar5 >> ((int)uStack_14._2_2_ & 0xffU)));
        sVar2 = sVar2 + 0x4380;
      }
    }
  }
  else {
    if (param_2 < 1) goto LAB_0cb581fc;
    if (param_2 <= iVar5) {
      iVar3 = FUN_0cb58048(param_2,iVar5,(int)&uStack_14 + 2,0xffff8001,param_1);
      iVar3 = FUN_0cb58080((int)(short)(iVar3 >> ((int)uStack_14._2_2_ & 0xffU)));
      if (-1 < param_1) goto LAB_0cb58250;
      goto LAB_0cb581ca;
    }
    if (param_1 < 0) goto LAB_0cb581ca;
    iVar4 = FUN_0cb58048(iVar5,param_2,(int)&uStack_14 + 2,0xffff8001,param_1);
    sVar2 = FUN_0cb58080((int)(short)(iVar4 >> ((int)uStack_14._2_2_ & 0xffU)));
    iVar3 = (int)(short)(0x1680 - sVar2);
    if (param_1 != 0) goto LAB_0cb581ee;
LAB_0cb5829e:
    if (iVar5 <= param_2) goto LAB_0cb581ee;
LAB_0cb582a2:
    iVar5 = FUN_0cb58048((int)(short)-(short)iVar5,(int)(short)-(short)param_2,(int)&uStack_14 + 2);
    sVar2 = FUN_0cb58080((int)(short)(iVar5 >> ((int)uStack_14._2_2_ & 0xffU)));
    sVar2 = 0x4380 - sVar2;
  }
  iVar3 = (int)sVar2;
LAB_0cb581ee:
  if (iVar3 == 0x5a00) {
    iVar3 = 0;
  }
  return iVar3;
}


