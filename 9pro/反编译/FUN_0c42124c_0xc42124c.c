//  @ 0xc42124c  (thumb)

bool FUN_0c42124c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,uint param_6,uint param_7,uint param_8,char param_9,undefined4 param_10
                 ,undefined4 param_11,int param_12,int param_13,int param_14)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  bool bVar5;
  bool bVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  
  if ((((int)((uint)*(byte *)(param_5 + 4) << 0x1d) < 0) && (*(int *)(param_5 + 300) != param_14))
     || (*(byte *)(param_5 + 0x130) != param_6)) {
    bVar5 = true;
    *(undefined4 *)(param_5 + 0x134) = 0;
    *(undefined4 *)(param_5 + 0x1e0) = 0xbf800000;
    *(undefined4 *)(param_5 + 0x1e4) = 0xbf800000;
    *(undefined2 *)(param_5 + 0x1e8) = 0;
    *(undefined4 *)(param_5 + 0x1ec) = 0xbf800000;
    *(undefined4 *)(param_5 + 0x1f0) = 0xbf800000;
  }
  else {
    bVar5 = false;
  }
  if (*(int *)(param_5 + 8) == 0) {
    if (param_9 == '\0') {
      iVar1 = param_5;
      for (uVar2 = 0; uVar2 < *(uint *)(param_5 + 0x134); uVar2 = uVar2 + 1) {
        iVar3 = func_0x0c3ef2ac(*(undefined4 *)(iVar1 + 0x138),param_1);
        if (((iVar3 != 0) &&
            (iVar3 = func_0x0c3ef2ac(*(undefined4 *)(iVar1 + 0x13c),param_2), iVar3 != 0)) &&
           ((*(byte *)(iVar1 + 0x140) == param_7 && (*(byte *)(iVar1 + 0x141) == param_8))))
        goto LAB_0c4213f4;
        iVar1 = iVar1 + 0x14;
      }
    }
    else {
      iVar1 = func_0x0c3ef2ac(*(undefined4 *)(param_5 + 0x1e0),param_1);
      if (((iVar1 != 0) &&
          (iVar1 = func_0x0c3ef2ac(*(undefined4 *)(param_5 + 0x1e4),param_2), iVar1 != 0)) &&
         ((*(byte *)(param_5 + 0x1e8) == param_7 && (*(byte *)(param_5 + 0x1e9) == param_8))))
      goto LAB_0c421342;
    }
  }
  else {
    uVar7 = func_0x0c3ef694(param_3,param_5,2);
    uVar8 = func_0x0c3ef694(param_3,param_5,0);
    fVar10 = *(float *)(param_5 + 0x1f0);
    fVar9 = *(float *)(param_5 + 0x1ec);
    if ((((NAN(fVar10)) || (-1 < (int)((uint)(fVar10 < 0.0) << 0x1f))) &&
        ((NAN(fVar9) || (-1 < (int)((uint)(fVar9 < 0.0) << 0x1f))))) &&
       (iVar1 = func_0x0c3f0720(param_1,param_2,*(undefined4 *)(param_5 + 0x1e0),
                                *(undefined4 *)(param_5 + 0x1e4),fVar9,fVar10,uVar7,uVar8,param_7,
                                param_8,*(undefined1 *)(param_5 + 0x1e8),
                                *(undefined1 *)(param_5 + 0x1e9),param_11), iVar1 != 0)) {
LAB_0c421342:
      iVar1 = param_5 + 0x1e0;
      goto LAB_0c421346;
    }
    iVar1 = param_5;
    for (uVar2 = 0; uVar2 < *(uint *)(param_5 + 0x134); uVar2 = uVar2 + 1) {
      fVar10 = *(float *)(iVar1 + 0x148);
      fVar9 = *(float *)(iVar1 + 0x144);
      if (((NAN(fVar10)) || (-1 < (int)((uint)(fVar10 < 0.0) << 0x1f))) &&
         (((NAN(fVar9) || (-1 < (int)((uint)(fVar9 < 0.0) << 0x1f))) &&
          (iVar3 = func_0x0c3f0720(param_1,param_2,*(undefined4 *)(iVar1 + 0x138),
                                   *(undefined4 *)(iVar1 + 0x13c),fVar9,fVar10,uVar7,uVar8,param_7,
                                   param_8,*(undefined1 *)(iVar1 + 0x140),
                                   *(undefined1 *)(iVar1 + 0x141),param_11), iVar3 != 0))))
      goto LAB_0c4213f4;
      iVar1 = iVar1 + 0x14;
    }
  }
  iVar1 = 0;
LAB_0c421414:
  FUN_0c41f040(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_11,
               param_12,param_13 + 1,param_14,param_10);
  *(char *)(param_5 + 0x130) = (char)param_6;
  if (iVar1 == 0) {
    uVar2 = *(int *)(param_5 + 0x134) + 1;
    if (*(uint *)(param_12 + 8) < uVar2) {
      *(uint *)(param_12 + 8) = uVar2;
    }
    iVar3 = *(int *)(param_5 + 0x134);
    bVar6 = iVar3 == 8;
    if (bVar6) {
      iVar3 = 0;
    }
    if (bVar6) {
      *(int *)(param_5 + 0x134) = iVar3;
    }
    if (param_9 == '\0') {
      puVar4 = (undefined4 *)(*(int *)(param_5 + 0x134) * 0x14 + param_5 + 0x138);
      *(int *)(param_5 + 0x134) = *(int *)(param_5 + 0x134) + 1;
    }
    else {
      puVar4 = (undefined4 *)(param_5 + 0x1e0);
    }
    *puVar4 = param_1;
    puVar4[1] = param_2;
    *(char *)(puVar4 + 2) = (char)param_7;
    *(char *)((int)puVar4 + 9) = (char)param_8;
    puVar4[3] = *(undefined4 *)(param_5 + 0x1d8);
    puVar4[4] = *(undefined4 *)(param_5 + 0x1dc);
  }
  if (param_9 == '\0') goto LAB_0c42152c;
LAB_0c42136e:
  *(undefined4 *)(param_5 + 0xe8) = *(undefined4 *)(param_5 + 0x1d8);
  *(undefined4 *)(param_5 + 0xec) = *(undefined4 *)(param_5 + 0x1dc);
  *(byte *)(param_5 + 4) = *(byte *)(param_5 + 4) | 1;
  func_0x0c3ef6c4(param_5,0);
LAB_0c42152c:
  *(int *)(param_5 + 300) = param_14;
  if (bVar5 == false) {
    bVar5 = iVar1 == 0;
  }
  return bVar5;
LAB_0c4213f4:
  iVar1 = uVar2 * 0x14 + param_5 + 0x138;
LAB_0c421346:
  if (bVar5 != false) goto LAB_0c421414;
  *(undefined4 *)(param_5 + 0x1d8) = *(undefined4 *)(iVar1 + 0xc);
  *(undefined4 *)(param_5 + 0x1dc) = *(undefined4 *)(iVar1 + 0x10);
  if (param_9 == '\0') {
    *(int *)(param_12 + 0x10) = *(int *)(param_12 + 0x10) + 1;
    goto LAB_0c42152c;
  }
  *(int *)(param_12 + 0xc) = *(int *)(param_12 + 0xc) + 1;
  goto LAB_0c42136e;
}


