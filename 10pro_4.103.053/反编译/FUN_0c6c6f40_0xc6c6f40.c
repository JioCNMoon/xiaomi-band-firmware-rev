// FUN_0c6c6f40 @ 0xc6c6f40  (thumb)

int * FUN_0c6c6f40(int *param_1)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 unaff_r4;
  uint uVar6;
  undefined4 unaff_r5;
  int iVar7;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  uint uVar8;
  undefined4 in_lr;
  
  if ((int *)param_1[3] == (int *)0x0) {
    return param_1;
  }
  iVar7 = *(int *)param_1[3];
  if (iVar7 != 0) {
    uVar6 = param_1[2];
    uVar8 = uVar6 & 0xffff;
    if (*param_1 == 0x1a) {
      FUN_0ca4ef40(6,0,0x2cc6c634,0x2cc6cf4c,0x2cdd1c4c,uVar6 & 0xffff);
      FUN_0ca4ef40(6,0,0x2cc6c578,0x2cc6cf4c,0x2cdd1c30,uVar6 & 0xffff,0x2cbf9550);
      iVar2 = (**(code **)(iRam200eb21c + 0xa4))(uVar8);
      if (iVar2 != 0) {
        for (iVar3 = func_0x0c597308(iVar7 + 0x10); iVar3 != 0;
            iVar3 = func_0x0c597628(iVar7 + 0x10,iVar3)) {
          iVar4 = func_0x0c597140(iVar3,iVar2);
          if (iVar4 == 0) {
            *(byte *)(iVar3 + 0x80) = *(byte *)(iVar3 + 0x80) | 1;
            break;
          }
        }
      }
      iVar2 = iVar7 + 4;
      FUN_0ca4ef40(6,0,0x2cc6c5e0,0x2cc6cf4c,0x2cdd1b7c,uVar8,unaff_r4,unaff_r5,unaff_r6,unaff_r7,
                   unaff_r8,in_lr);
      puVar1 = (ushort *)func_0x0c597308(iVar2);
      while( true ) {
        if (puVar1 == (ushort *)0x0) {
          FUN_0c6c6bd0(iVar7);
          return (int *)0x0;
        }
        if (*puVar1 == uVar8) break;
        puVar1 = (ushort *)func_0x0c597628(iVar2,puVar1);
      }
      FUN_0c6c882c(iVar7,3,puVar1);
      iVar3 = iVar7 + 0x10;
      func_0x0c597188(iVar2,puVar1);
      iVar2 = func_0x0c597308(iVar3);
      do {
        if (iVar2 == 0) {
LAB_0c6c6df6:
          if (*(int *)(puVar1 + 8) != 0) {
            FUN_0c6c7e80(iVar7);
            puVar1[8] = 0;
            puVar1[9] = 0;
          }
          if (*(int *)(puVar1 + 2) != 0) {
            func_0x0c596b38();
            puVar1[2] = 0;
            puVar1[3] = 0;
          }
          func_0x0c596b38(puVar1);
          FUN_0c6c6bd0(iVar7);
          return (int *)0x1;
        }
        iVar4 = func_0x0c597140(iVar2,*(undefined4 *)(puVar1 + 4));
        if (iVar4 == 0) {
          func_0x0c597188(iVar3);
          func_0x0c596b38(iVar2);
          goto LAB_0c6c6df6;
        }
        iVar2 = func_0x0c597628(iVar3,iVar2);
      } while( true );
    }
    if (*param_1 == 0x1b) {
      FUN_0ca4ef40(6,0,0x2cc6c650,0x2cc6cf4c,0x2cdd1c4c,uVar6 & 0xffff);
      FUN_0ca4ef40(6,0,0x2cc6c578,0x2cc6cf4c,0x2cdd1c30,uVar6 & 0xffff,0x2cc0915c);
      iVar2 = (**(code **)(iRam200eb21c + 0xa4))(uVar8);
      if (iVar2 != 0) {
        for (iVar3 = func_0x0c597308(iVar7 + 0x10); iVar3 != 0;
            iVar3 = func_0x0c597628(iVar7 + 0x10,iVar3)) {
          iVar4 = func_0x0c597140(iVar3,iVar2);
          if (iVar4 == 0) {
            *(byte *)(iVar3 + 0x80) = *(byte *)(iVar3 + 0x80) & 0xfe;
            break;
          }
        }
      }
      piVar5 = (int *)(**(code **)(iRam200eb21c + 4))(uVar8);
      param_1 = piVar5;
      if ((piVar5 != (int *)0x0) &&
         (param_1 = (int *)FUN_0c6c65d4(iVar7,piVar5), param_1 != (int *)0x0)) {
        FUN_0c6c882c(iVar7,2,param_1);
        FUN_0c6c6370(iVar7,param_1);
        FUN_0c6c6bd0(iVar7);
        param_1 = (int *)FUN_0ca4ef40(6,0,0x2cc6c5c8,0x2cc6cf4c,0x2cdd1b98,piVar5[4]);
      }
    }
  }
  return param_1;
}


