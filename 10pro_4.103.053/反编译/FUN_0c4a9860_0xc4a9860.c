// FUN_0c4a9860 @ 0xc4a9860  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c435282) */

bool FUN_0c4a9860(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  code *pcVar5;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined1 *unaff_r7;
  undefined4 unaff_r8;
  int unaff_r9;
  undefined1 in_r12;
  undefined4 in_lr;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr10;
  
  if (uRam20103e58 != 0) {
    uVar3 = uRam20103e58 - 1;
    if ((uRam20103e58 & uVar3) == 0) {
      uVar1 = param_2 & uVar3;
    }
    else {
      uVar1 = param_2;
      if (uRam20103e58 <= param_2) {
        uVar1 = param_2 - uRam20103e58 * (param_2 / uRam20103e58);
      }
    }
    piVar4 = *(int **)(iRam20103e54 + uVar1 * 4);
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      if ((uRam20103e58 & uVar3) == 0) {
        do {
          if (param_2 == piVar4[1]) {
            if (piVar4[2] == param_2) {
LAB_0c4a98c4:
              iVar2 = (**(code **)(*param_1 + 0xf4))(param_1,param_2,param_3,piVar4 + 3);
              if (iVar2 == 0) {
                return false;
              }
              (*(code *)piVar4[3])(param_1,param_3);
              return false;
            }
          }
          else if (uVar1 != (uVar3 & piVar4[1])) break;
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
      else {
        uVar3 = piVar4[1];
        if (param_2 == uVar3) goto LAB_0c4a98ba;
        while( true ) {
          if (uRam20103e58 <= uVar3) {
            uVar3 = uVar3 - uRam20103e58 * (uVar3 / uRam20103e58);
          }
          if (uVar1 != uVar3) break;
          while( true ) {
            piVar4 = (int *)*piVar4;
            if (piVar4 == (int *)0x0) goto LAB_0c4a98ea;
            uVar3 = piVar4[1];
            if (param_2 != uVar3) break;
LAB_0c4a98ba:
            if (piVar4[2] == param_2) goto LAB_0c4a98c4;
          }
        }
      }
    }
  }
LAB_0c4a98ea:
  pcVar5 = *(code **)(*(int *)param_1[0x2e] + 8);
  iVar2 = (*pcVar5)((int *)param_1[0x2e],param_2,param_3,pcVar5,param_4);
  bVar6 = iVar2 == 0;
  if (bVar6) {
    return false;
  }
  if (iVar2 < 1) {
    bVar6 = unaff_r9 == (int)param_1 << 0x1a;
  }
  if (!bVar6) {
    coprocessor_moveto(6,3,4,unaff_r4,in_cr10,in_cr0);
  }
  unaff_r7[0x18] = (char)unaff_r8;
  *(undefined2 *)(unaff_r7 + 0x10) = 0x37ec;
  *unaff_r7 = in_r12;
  *(short *)(unaff_r7 + 0x1a) = (short)unaff_r5;
  iVar2 = FUN_0c9875a0(0,unaff_r7,&UNK_0c9858f1,unaff_r6,unaff_r4,unaff_r5,unaff_r6,unaff_r7,
                       unaff_r8,in_lr);
  return iVar2 < 1;
}


