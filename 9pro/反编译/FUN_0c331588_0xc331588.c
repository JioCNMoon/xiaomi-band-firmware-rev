// FUN_0c331588 @ 0xc331588  (thumb)

undefined4 FUN_0c331588(undefined4 param_1,int param_2,int param_3,int *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  char cVar5;
  byte bStack_28;
  char cStack_27;
  short sStack_26;
  char *pcStack_24;
  
  uVar1 = (uint)*(byte *)((int)param_4 + 0xf);
  if (uVar1 == 0xc) {
    cVar5 = '\x01';
    bStack_28 = 0x42;
    if (param_3 != 0x70) goto LAB_0c3315c4;
  }
  else {
    if (uVar1 == 0xe) {
      if (param_3 == 0x70) {
        return 0xe;
      }
      cVar5 = '\x02';
      bStack_28 = 0x81;
    }
    else if (uVar1 == 9) {
      if (param_3 == 0x70) {
        return 0xe;
      }
      cVar5 = '\x01';
      bStack_28 = 0x41;
    }
    else {
      iVar3 = *piRam200d5140 + ((uVar1 - 0x12) * 0x400000 >> 0x18) * 2;
      cVar5 = *(char *)(iVar3 + 0x41);
      bStack_28 = *(byte *)(iVar3 + 0x40);
      if (param_3 == 0x70) {
        if ((bStack_28 & 0x3f) != 2) {
          return 0xe;
        }
        goto LAB_0c3315d6;
      }
    }
LAB_0c3315c4:
    if (*(int *)(param_2 + 8) != 0) {
      return 0xe;
    }
    if (param_3 == 0xf1) {
      sStack_26 = 0;
      uVar2 = 0x10;
      pcVar4 = *(code **)*piRam200d5140;
      cStack_27 = cVar5;
      goto LAB_0c331632;
    }
  }
LAB_0c3315d6:
  sStack_26 = (short)param_4[1];
  if (cVar5 == '\0') {
    pcStack_24 = (char *)*param_4;
  }
  else {
    sStack_26 = sStack_26 + 1;
    pcStack_24 = (char *)FUN_0c071170();
    *pcStack_24 = cVar5;
    if ((short)param_4[1] != 0) {
      func_0x0c4349f0(pcStack_24 + 1,*param_4);
      FUN_0c070790(*param_4);
      *param_4 = (int)pcStack_24;
    }
  }
  pcVar4 = *(code **)*piRam200d5140;
  if (param_3 == 0x70) {
    (*pcVar4)(param_1,6,&bStack_28);
    return 0;
  }
  uVar2 = 0x11;
LAB_0c331632:
  iVar3 = (*pcVar4)(param_1,uVar2,&bStack_28);
  if (iVar3 == 2) {
    return 0x13;
  }
  if (iVar3 != 3) {
    return 0;
  }
  *(int **)(param_2 + 8) = param_4;
  return 0xc0;
}


