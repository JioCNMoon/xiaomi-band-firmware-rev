// FUN_0c1a64c4 @ 0xc1a64c4  (thumb)

void FUN_0c1a64c4(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  byte *pbVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  uint uVar5;
  int *piVar6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  int iVar7;
  
  pbVar4 = *(byte **)*param_2;
  *(byte **)*param_2 = pbVar4 + -1;
  if (pbVar4 == (byte *)0x0) {
    uVar5 = FUN_0c1b7c58(*param_2);
  }
  else {
    pbVar4 = *(byte **)(*param_2 + 4);
    *(byte **)(*param_2 + 4) = pbVar4 + 1;
    uVar5 = (uint)*pbVar4;
  }
  iVar7 = param_2[0xd];
  if (uVar5 == 0x1b) {
    if ((iVar7 != 0) && (iVar1 = FUN_0ca4edf8(iVar7,0x62), iVar1 == 0)) {
      uVar3 = 0x2cbbd144;
      goto LAB_0c1a655a;
    }
    iVar7 = FUN_0c1b3c68(param_1,*param_2,param_2[0xe]);
  }
  else {
    if ((iVar7 != 0) && (iVar1 = FUN_0ca4edf8(iVar7,0x74), iVar1 == 0)) {
      do {
        uVar3 = 0x2cc12864;
LAB_0c1a655a:
        FUN_0c1adc20(param_1,0x2cbbd14c,uVar3,iVar7);
        FUN_0c1a6450(param_1,3);
      } while( true );
    }
    pbVar4 = (byte *)(param_2 + 4);
    iVar7 = FUN_0c1b0b3c(param_1,*param_2,param_2 + 1,pbVar4,param_2[0xe],uVar5);
  }
  uVar5 = (uint)*(byte *)(iVar7 + 6);
  if (uVar5 != 0) {
    iVar1 = 0;
    piVar6 = (int *)(iVar7 + 0xc);
    do {
      while( true ) {
        iVar2 = FUN_0c1aa54c(param_1,9,0x20,uVar5,pbVar4,unaff_r4,unaff_r5,unaff_r6,unaff_r7,
                             unaff_r8);
        *(int *)(iVar2 + 8) = iVar2 + 0x10;
        *(undefined1 *)(iVar2 + 0x18) = 0;
        piVar6 = piVar6 + 1;
        *piVar6 = iVar2;
        if ((-1 < (int)((uint)*(byte *)(iVar7 + 5) << 0x1a)) || ((*(byte *)(iVar2 + 5) & 0x18) == 0)
           ) break;
        FUN_0c1aa380(param_1,iVar7,iVar2);
        uVar5 = (uint)*(byte *)(iVar7 + 6);
        iVar1 = iVar1 + 1;
        if ((int)uVar5 <= iVar1) {
          return;
        }
      }
      uVar5 = (uint)*(byte *)(iVar7 + 6);
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)uVar5);
  }
  return;
}


