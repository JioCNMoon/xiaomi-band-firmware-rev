// FUN_0c544840 @ 0xc544840  (thumb)

undefined4 FUN_0c544840(int *param_1,int *param_2)

{
  int iVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  undefined8 uVar6;
  
  iVar3 = FUN_0c543448();
  iVar1 = iRam20119f0c;
  iVar3 = *(int *)(iVar3 + 4);
  if (iVar3 == 0) {
    FUN_0c130d20(3,0x2cbcf4b4,0x2cbd229c,0x2cd3578c);
    return 0xffffffff;
  }
  if (*(short *)(iVar3 + 0x17c) == 0) {
    iVar4 = (int)*(short *)(iVar3 + 0xca);
    if (iRam20119f0c == 0) goto LAB_0c544898;
LAB_0c54486a:
    if (*(char *)(iRam20119f0c + 8) != '\0') goto LAB_0c544898;
    *param_1 = iVar4;
    if (*(short *)(iVar3 + 0x17c) == 0) {
      iVar4 = (int)*(short *)(iVar3 + 0xca);
    }
    else {
      iVar4 = (int)*(short *)(iVar3 + 0x182);
      if ((int)*(short *)(iVar3 + 0x182) < (int)*(short *)(iVar3 + 0x184)) {
        iVar4 = (int)*(short *)(iVar3 + 0x184);
      }
    }
LAB_0c54487e:
    if (*(char *)(iVar1 + 8) == '\0') goto LAB_0c54492e;
  }
  else {
    iVar4 = (int)*(short *)(iVar3 + 0x182);
    if ((int)*(short *)(iVar3 + 0x184) <= (int)*(short *)(iVar3 + 0x182)) {
      iVar4 = (int)*(short *)(iVar3 + 0x184);
    }
    if (iRam20119f0c != 0) goto LAB_0c54486a;
LAB_0c544898:
    fVar5 = ((float)(longlong)iVar4 * 9.0) / 5.0 + 32.0;
    uVar6 = FUN_0c67ddfc(fVar5);
    if (fVar5 == 0.0 || fVar5 < 0.0 != NAN(fVar5)) {
      FUN_0c67db3c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3fe00000);
      sVar2 = FUN_0c67e40c();
      *param_1 = (int)sVar2;
      if (*(short *)(iVar3 + 0x17c) != 0) goto LAB_0c544952;
LAB_0c5448e4:
      iVar4 = (int)*(short *)(iVar3 + 0xca);
    }
    else {
      fusion_center_subscribe_all();
      sVar2 = FUN_0c67e40c();
      *param_1 = (int)sVar2;
      if (*(short *)(iVar3 + 0x17c) == 0) goto LAB_0c5448e4;
LAB_0c544952:
      iVar4 = (int)*(short *)(iVar3 + 0x182);
      if ((int)*(short *)(iVar3 + 0x182) < (int)*(short *)(iVar3 + 0x184)) {
        iVar4 = (int)*(short *)(iVar3 + 0x184);
      }
    }
    if (iVar1 != 0) goto LAB_0c54487e;
  }
  fVar5 = ((float)(longlong)iVar4 * 9.0) / 5.0 + 32.0;
  uVar6 = FUN_0c67ddfc(fVar5);
  if (fVar5 == 0.0 || fVar5 < 0.0 != NAN(fVar5)) {
    FUN_0c67db3c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3fe00000);
    sVar2 = FUN_0c67e40c();
    iVar4 = (int)sVar2;
  }
  else {
    fusion_center_subscribe_all();
    sVar2 = FUN_0c67e40c();
    iVar4 = (int)sVar2;
  }
LAB_0c54492e:
  *param_2 = iVar4;
  return 0;
}


