// FUN_0cb28aa4 @ 0xcb28aa4  (thumb)

int FUN_0cb28aa4(undefined4 param_1,int param_2,int *param_3,char *param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  int *piVar9;
  int iStack_30;
  int aiStack_2c [2];
  
  iStack_30 = 0;
  aiStack_2c[0] = 0;
  if (param_2 == 0) {
    iStack_30 = 0x2a20025b;
    goto LAB_0cb28b2a;
  }
  if ((param_4 == (char *)0x0) || (*param_4 == '\0')) {
    if (iRam2014b158 == 0) {
      iStack_30 = 0x2ac00260;
      goto LAB_0cb28b2a;
    }
    iVar1 = func_0x0cbbb1f8(param_2);
    aiStack_2c[0] = FUN_0cb29f98(1,iVar1 + 1);
    if (aiStack_2c[0] == 0) {
      iStack_30 = 0x2b600259;
      goto LAB_0cb28b2a;
    }
    func_0x0cbbb0c0(aiStack_2c[0],param_2);
    piVar2 = piRam2014b160;
    FUN_0cb25808(0x2ce1bde2,0x2ce1bcae,0x160,0x2ce93518);
  }
  else {
    piVar2 = (int *)FUN_0cb286ec(param_4,&iStack_30);
    if ((iStack_30 != 0) || (piVar2 == (int *)0x0)) {
      iStack_30 = 0x2c80025b;
      goto LAB_0cb28b2a;
    }
    iStack_30 = FUN_0cb28f30(param_2,param_4,aiStack_2c);
    if (iStack_30 != 0) goto LAB_0cb28b2a;
  }
  if (aiStack_2c[0] == 0) {
    iStack_30 = 0x2dc0025b;
    goto LAB_0cb28b2a;
  }
  uVar3 = func_0x0cbbb1f8();
  iVar1 = FUN_0cb29f90(uVar3 + 1);
  if (iVar1 == 0) {
    iStack_30 = 0x2e800259;
    goto LAB_0cb28b2a;
  }
  func_0x0cbbb388(iVar1,aiStack_2c[0],uVar3 + 1);
  pbVar7 = (byte *)(iVar1 + -1);
  for (uVar8 = 0; uVar8 != uVar3; uVar8 = uVar8 + 1) {
    pbVar7 = pbVar7 + 1;
    *pbVar7 = *(byte *)((int)piVar2 + uVar8 % 3 + 0x20) ^ *pbVar7;
  }
  switch(param_1) {
  case 0:
    iVar4 = *piVar2;
    break;
  case 1:
    iVar4 = piVar2[1];
    break;
  case 2:
    iVar4 = piVar2[2];
    break;
  case 3:
    for (iVar4 = FUN_0cb297f2(piVar2[3]); *(int *)piVar2[3] != iVar4;
        iVar4 = FUN_0cb29800(piVar2[3],iVar4)) {
      piVar5 = (int *)FUN_0cb2982a((int *)piVar2[3],iVar4);
      if ((((undefined4 *)*piVar5)[1] == uVar3) &&
         (iVar6 = FUN_0ca4ed90(*(undefined4 *)*piVar5,iVar1,uVar3), iVar6 == 0))
      goto code_r0x0cb28be2;
    }
    goto LAB_0cb28ba6;
  case 4:
    piVar2 = (int *)piVar2[4];
    if (piVar2 == (int *)0x0) {
      FUN_0cb25808(0x2ce1be2e,0x2ce1bcae,0x194,0x2ce93518);
      goto LAB_0cb28ba6;
    }
    FUN_0cb25808(0x2ce1be09,0x2ce1bcae,0x192,0x2ce93518,piVar2);
    goto code_r0x0cb28c08;
  case 5:
    piVar2 = (int *)piVar2[5];
    goto code_r0x0cb28c8a;
  case 6:
    piVar2 = (int *)piVar2[6];
    goto code_r0x0cb28c8a;
  case 7:
    piVar2 = (int *)piVar2[7];
code_r0x0cb28c8a:
    if (piVar2 != (int *)0x0) {
code_r0x0cb28c08:
      iVar4 = FUN_0cb297f2(piVar2);
      if (*piVar2 == iVar4) {
        FUN_0cb25808(0x2ce1be7e,0x2ce1bcae,0x1ad,0x2ce93518);
      }
      for (; *piVar2 != iVar4; iVar4 = FUN_0cb29800(piVar2,iVar4)) {
        piVar5 = (int *)FUN_0cb2982a(piVar2,iVar4);
        FUN_0cb25808(0x2ce1be9f,0x2ce1bcae,0x1b1,0x2ce93518,*(undefined4 *)(*piVar5 + 4));
        uVar8 = 0;
        while( true ) {
          piVar9 = (int *)*piVar5;
          if ((uint)piVar9[1] <= uVar8) break;
          FUN_0cb25808(0x2ce1bec9,0x2ce1bcae,0x1b4,0x2ce93518,*(undefined1 *)(*piVar9 + uVar8));
          FUN_0cb25808(0x2ce1bee1,0x2ce1bcae,0x1b5,0x2ce93518,*(undefined1 *)(iVar1 + uVar8));
          uVar8 = uVar8 + 1;
        }
        if ((piVar9[1] == uVar3) && (iVar6 = FUN_0ca4ed90(*piVar9,iVar1,uVar3), iVar6 == 0))
        goto code_r0x0cb28be2;
      }
    }
    goto LAB_0cb28ba6;
  default:
    FUN_0cb25808(0x2ce1be54,0x2ce1bcae,0x1a5,0x2ce93518,param_1);
    goto LAB_0cb28ba6;
  }
  *param_3 = iVar4;
LAB_0cb28ba6:
  FUN_0cb29fa8(iVar1);
LAB_0cb28b2a:
  if (aiStack_2c[0] != 0) {
    FUN_0cb29fa8();
  }
  if ((iStack_30 == 0) && (*param_3 == 0)) {
    iStack_30 = 10000;
  }
  return iStack_30;
code_r0x0cb28be2:
  *param_3 = (int)piVar5;
  goto LAB_0cb28ba6;
}


